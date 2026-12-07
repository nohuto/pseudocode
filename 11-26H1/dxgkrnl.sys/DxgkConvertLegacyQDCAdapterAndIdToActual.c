/*
 * XREFs of DxgkConvertLegacyQDCAdapterAndIdToActual
 * Callers:
 *     ?DxgkGetMonitorDescriptor@@YAJU_LUID@@IEIPEAIPEAE@Z
 *     ?DxgkGetMonitorDeviceObject@@YAJPEBU_LUID@@IPEAPEAU_FILE_OBJECT@@PEAPEAU_DEVICE_OBJECT@@@Z
 *     DxgkGetMonitorInternalInfo
 * Callees:
 *     ?FindAdapterAndSourceForHash@DXGADAPTERSOURCEHASH@@QEAAJIPEAU_LUID@@PEAI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHashBitMask@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     ?GetHashBitShift@DXGADAPTERSOURCEHASH@@QEAAIXZ
 *     DxgkIsAdapterVirtualTopologyEnabled
 *     DxgkIsVirtualizationDisabledForTarget
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkConvertLegacyQDCAdapterAndIdToActual(
        struct _LUID *a1,
        unsigned int a2,
        struct _LUID *a3,
        unsigned int *a4)
{
  struct DXGGLOBAL *Global; // rbp
  DXGADAPTERSOURCEHASH *v9; // r14
  struct _KTHREAD **v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // r9d
  unsigned int v14; // edi
  __int64 result; // rax
  struct _LUID v17; // rcx
  __int64 v18; // rdi
  unsigned int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  struct _LUID v23; // rbx
  int HashBitMask; // eax
  __int64 v25; // rax
  bool v26; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v27; // [rsp+A8h] [rbp+10h] BYREF
  struct _LUID v28; // [rsp+B0h] [rbp+18h] BYREF

  *a3 = *a1;
  *a4 = a2;
  Global = DXGGLOBAL::GetGlobal();
  v9 = (struct DXGGLOBAL *)((char *)Global + 1400);
  v10 = (struct _KTHREAD **)((char *)Global + 1400);
  if ( Global == (struct DXGGLOBAL *)-1400LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
    v10 = (struct _KTHREAD **)((char *)Global + 1400);
  }
  if ( v10[3] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 629;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
  }
  KeEnterCriticalRegion();
  if ( *((struct _KTHREAD **)Global + 178) == KeGetCurrentThread() )
  {
    if ( *((int *)Global + 358) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 504;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 504LL, 0LL, 0LL, 0LL, 0LL);
    }
    ++*((_DWORD *)Global + 358);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)Global + 176, 0) )
    {
      if ( bTracingEnabled )
      {
        v13 = *((_DWORD *)Global + 359);
        if ( v13 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v11, (const EVENT_DESCRIPTOR *)"g", v12, v13);
        }
      }
      _InterlockedIncrement64((volatile signed __int64 *)Global + 177);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)Global + 176, 0);
    }
    if ( *((_QWORD *)Global + 178) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 530;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 530LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *((_DWORD *)Global + 358) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 531;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 == m_OwnerAcquireCount", 531LL, 0LL, 0LL, 0LL, 0LL);
    }
    *((_QWORD *)Global + 178) = KeGetCurrentThread();
    *((_DWORD *)Global + 358) = 1;
  }
  v14 = 0xFFFFFFFF >> (32 - *((_BYTE *)Global + 1468)) << (32 - *((_BYTE *)Global + 1468));
  if ( *((struct _KTHREAD **)Global + 178) != KeGetCurrentThread() )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)Global + 1400, 0LL, 0LL);
    WdLogGlobalForLineNumber = 553;
  }
  if ( *((int *)Global + 358) <= 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 556;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 556LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( (*((_DWORD *)Global + 358))-- == 1 )
  {
    *((_QWORD *)Global + 178) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)Global + 176, 0);
  }
  KeLeaveCriticalRegion();
  if ( (a2 & v14) == 0 )
  {
    return 0LL;
  }
  v17 = *a1;
  v27 = 0;
  LODWORD(result) = DxgkIsAdapterVirtualTopologyEnabled(v17, &v27);
  v18 = (int)result;
  if ( (int)result < 0 )
  {
    return (unsigned int)result;
  }
  if ( !v27 )
  {
    return 0LL;
  }
  v28 = 0LL;
  v19 = a2 >> DXGADAPTERSOURCEHASH::GetHashBitShift(v9);
  if ( (int)DXGADAPTERSOURCEHASH::FindAdapterAndSourceForHash(v9, v19, &v28, &v27) < 0 )
  {
    v25 = WdLogNewEntry5_WdTrace(v21, v20, v22);
    *(_QWORD *)(v25 + 24) = v19;
    *(_QWORD *)(v25 + 32) = v18;
    WdLogGlobalForLineNumber = 9358;
    return 0LL;
  }
  v23 = v28;
  v26 = 0;
  LOBYTE(v27) = 0;
  HashBitMask = DXGADAPTERSOURCEHASH::GetHashBitMask(v9);
  result = DxgkIsVirtualizationDisabledForTarget(v23, a2 & ~HashBitMask, &v26, (bool *)&v27, 0LL, 0LL, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    if ( !(_BYTE)v27 )
    {
      *a3 = v23;
      *a4 = a2 & ~(unsigned int)DXGADAPTERSOURCEHASH::GetHashBitMask(v9);
    }
    return 0LL;
  }
  return result;
}
