/*
 * XREFs of ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 * Callers:
 *     ?CloseLocalMutex@DXGDXGIKEYEDMUTEX@@QEAAXW4_OUTPUTDUPL_MUTEX_TYPE@@H@Z
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DestroyLocal@DXGKEYEDMUTEX@@SAJI@Z
 *     DxgkCreateKeyedMutex
 *     DxgkCreateKeyedMutex2
 *     DxgkOpenKeyedMutex
 *     DxgkOpenKeyedMutex2
 *     DxgkOpenKeyedMutexFromNtHandle
 *     DxgkOpenResourceFromNtHandleInternal
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?FreeHandleUnsafe@DXGPROCESS@@QEAAXI@Z
 *     ?FreeHostHandle@DXGKEYEDMUTEX@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostHandle@DXGKEYEDMUTEX@@QEAAII@Z
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?VmBusSendDestroyKeyedMutex@DXG_GUEST_GLOBAL_VMBUS@@QEAAXII@Z
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXGKEYEDMUTEX::DestroyHandle(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  struct DXGPROCESS *Current; // rbx
  unsigned int v4; // eax
  __int64 v5; // r8
  unsigned int v6; // edx
  DXGKEYEDMUTEX *v7; // rdi
  int HostHandle; // ebp
  int v10; // ebx
  struct DXGGLOBAL *Global; // rax
  _BYTE v12[72]; // [rsp+50h] [rbp-48h] BYREF

  v2 = a1;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  if ( !Current )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4537;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 4537LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
    (DXGHANDLETABLELOCKEXCLUSIVE *)v12,
    (struct _KTHREAD **)Current);
  v4 = (v2 >> 6) & 0xFFFFFF;
  if ( v4 < *((_DWORD *)Current + 74)
    && (v5 = *((_QWORD *)Current + 35), v6 = *(_DWORD *)(v5 + 16LL * v4 + 8), v2 >> 30 == ((v6 >> 5) & 3))
    && (v6 & 0x1F) == 9
    && (v7 = *(DXGKEYEDMUTEX **)(v5 + 16LL * v4)) != 0LL )
  {
    DXGPROCESS::FreeHandleUnsafe(Current, v2);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    if ( *((_BYTE *)v7 + 176) )
    {
      HostHandle = DXGKEYEDMUTEX::GetHostHandle(v7, v2);
      if ( HostHandle )
      {
        v10 = *((_DWORD *)Current + 122);
        Global = DXGGLOBAL::GetGlobal();
        DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroyKeyedMutex(*((DXG_GUEST_GLOBAL_VMBUS **)Global + 212), v10, HostHandle);
        DXGKEYEDMUTEX::FreeHostHandle(v7, v2);
      }
    }
    DXGKEYEDMUTEX::ReleaseReference(v7);
    return 1;
  }
  else
  {
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    return 0;
  }
}
