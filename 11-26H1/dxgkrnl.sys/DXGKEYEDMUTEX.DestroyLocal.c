/*
 * XREFs of ?DestroyLocal@DXGKEYEDMUTEX@@SAJI@Z
 * Callers:
 *     ?CloseLocalMutex@DXGDXGIKEYEDMUTEX@@QEAAXW4_OUTPUTDUPL_MUTEX_TYPE@@H@Z
 *     ?VmBusDestroyKeyedMutex@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkDestroyKeyedMutex
 *     DxgkOpenResourceFromNtHandleInternal
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?SignalAbandonedInternal@DXGKEYEDMUTEX@@QEAAXIH@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGKEYEDMUTEX::DestroyLocal(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  struct _KTHREAD **Current; // rax
  struct _KTHREAD **v4; // rbx
  unsigned int v5; // eax
  unsigned int v6; // r8d
  struct _KTHREAD *v7; // rcx
  DXGKEYEDMUTEX *v8; // rbx
  __int64 v9; // rdx
  _BYTE v11[32]; // [rsp+50h] [rbp-28h] BYREF

  v2 = (unsigned int)a1;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(a1, a2);
  v4 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4347;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v11, Current);
  v5 = ((unsigned int)v2 >> 6) & 0xFFFFFF;
  if ( v5 >= *((_DWORD *)v4 + 74) )
  {
    goto LABEL_14;
  }
  v6 = *((_DWORD *)v4[35] + 4 * v5 + 2);
  if ( (unsigned int)v2 >> 30 != ((v6 >> 5) & 3) || (v6 & 0x2000) != 0 || (v6 & 0x1F) == 0 )
  {
    goto LABEL_14;
  }
  v7 = v4[35];
  if ( (*((_BYTE *)v7 + 16 * v5 + 8) & 0x1F) != 9 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_14;
  }
  v8 = (DXGKEYEDMUTEX *)*((_QWORD *)v7 + 2 * v5);
  if ( !v8 )
  {
LABEL_14:
    WdLogSingleEntry2(3LL, v2, -1073741811LL);
    WdLogGlobalForLineNumber = 4362;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
    return 3221225485LL;
  }
  *((_DWORD *)v7 + 4 * v5 + 2) |= 0x2000u;
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v11);
  DXGKEYEDMUTEX::SignalAbandonedInternal(v8, v2, 0);
  if ( !DXGKEYEDMUTEX::DestroyHandle((unsigned int)v2, v9) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4375;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bStatus", 4375LL, 0LL, 0LL, 0LL, 0LL);
  }
  return 0LL;
}
