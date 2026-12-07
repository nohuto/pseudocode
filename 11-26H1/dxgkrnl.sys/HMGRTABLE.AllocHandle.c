/*
 * XREFs of ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 * Callers:
 *     ?AllocateHandle@DXGCHANNELENDPOINTPROXY@@UEAAIPEAXW4_HMGRENTRY_TYPE@@@Z
 *     ?AllocHandle@DXGGLOBAL@@QEAAIPEAXW4_HMGRENTRY_TYPE@@I@Z
 *     ?AllocHandleSafe@DXGPROCESS@@QEAAIPEAXW4_HMGRENTRY_TYPE@@@Z
 *     ?CreateAllocationHandleSafe@DXGPROCESS@@QEAAXPEAVDXGALLOCATION@@@Z
 *     ?CreateHandle@DXGADAPTER@@QEAAJPEAVDXGPROCESS@@PEAI@Z
 *     ?CreateResourceHandleSafe@DXGPROCESS@@QEAAXPEAVDXGRESOURCE@@@Z
 *     ?DxgkpCreateSharedVmObjectsForExistingResource@@YAJPEAVDXGPROCESSVMWP@@PEAXPEAU_DXGSHAREDALLOCOBJECT@@PEAPEAVDXGSHAREDVMOBJECT@@PEAI@Z
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 *     ?Initialize@DXGDEVICE@@QEAAJEE@Z
 *     ?Initialize@DXGDEVICESYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@U_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@IPEAE@Z
 *     ?InitializeForUserModeSubmission@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@@Z
 *     ?InitializeOnHost@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 *     ?Open@DXGKEYEDMUTEX@@QEAAJPEAIPEAXI_N@Z
 *     ?Open@DXGPROTECTEDSESSION@@QEAAJPEAI@Z
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77I@Z
 *     ?VmBusCreateNtSharedObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusCreateProcess@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?ExpandTable@HMGRTABLE@@QEAAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall HMGRTABLE::AllocHandle(unsigned int *a1, __int64 a2, int a3, __int16 a4, int a5)
{
  __int64 v9; // rax
  const wchar_t *v10; // r9
  __int64 v12; // rsi
  __int64 v13; // r14
  __int64 v14; // rdx
  unsigned int v15; // ecx
  __int64 v16; // rax
  unsigned int v17; // r8d
  unsigned int v18; // r8d

  if ( a3 > 31 )
  {
    WdLogSingleEntry0(1LL);
    v9 = 150LL;
    v10 = L"Type <= HMGRENTRY_TYPE_LIMIT";
LABEL_5:
    WdLogGlobalForLineNumber = v9;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v10, v9, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_6;
  }
  if ( a3 <= 0 )
  {
    WdLogSingleEntry0(1LL);
    v9 = 151LL;
    v10 = L"Type > HMGRENTRY_TYPE_FREE";
    goto LABEL_5;
  }
LABEL_6:
  if ( a1[5] <= 0x80 && !HMGRTABLE::ExpandTable((HMGRTABLE *)a1) )
  {
    return 0LL;
  }
  v12 = a1[2];
  if ( (unsigned int)v12 >= a1[4] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 169;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Index < m_TableSize", 169LL, 0LL, 0LL, 0LL, 0LL);
  }
  v13 = 16 * v12;
  if ( (*(_DWORD *)(16 * v12 + *(_QWORD *)a1 + 8) & 0x1F) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 170;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_pEntryTable[Index].Type == HMGRENTRY_TYPE_FREE",
      170LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v14 = *(_QWORD *)a1;
  v15 = *(_DWORD *)(*(_QWORD *)a1 + 16LL * a1[2]);
  v16 = 2LL * a1[3];
  a1[2] = v15;
  a1[3] = *(_DWORD *)(v14 + 8 * v16);
  if ( v15 >= a1[4] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 177;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_FreeHandleListHead < m_TableSize",
      177LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( a1[3] >= a1[4] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 178;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_FreeHandleListTail < m_TableSize",
      178LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v17 = *(_DWORD *)(v13 + *(_QWORD *)a1 + 8);
  *(_QWORD *)(v13 + *(_QWORD *)a1) = a2;
  v18 = v17 >> 5;
  *(_DWORD *)(v13 + *(_QWORD *)a1 + 8) ^= ((unsigned __int8)a3 ^ (unsigned __int8)*(_DWORD *)(v13 + *(_QWORD *)a1 + 8)) & 0x1F;
  *(_DWORD *)(v13 + *(_QWORD *)a1 + 8) ^= ((unsigned __int16)*(_DWORD *)(v13 + *(_QWORD *)a1 + 8) ^ (unsigned __int16)(a4 << 7)) & 0x1F80;
  *(_DWORD *)(v13 + *(_QWORD *)a1 + 8) = (a5 != 0 ? 0x2000 : 0) | *(_DWORD *)(v13 + *(_QWORD *)a1 + 8) & 0xFFFFDFFF;
  *(_DWORD *)(v13 + *(_QWORD *)a1 + 8) &= ~0x4000u;
  if ( (unsigned int)(a3 - 4) <= 1 )
  {
    *(_DWORD *)(v13 + *(_QWORD *)a1 + 8) |= 0x4000u;
  }
  --a1[5];
  return (((v18 << 24) | v12 & 0xFFFFFF) << 6) | (*(_DWORD *)(v13 + *(_QWORD *)a1 + 8) >> 7) & 0x3F;
}
