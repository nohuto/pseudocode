/*
 * XREFs of DxgkLock2Internal
 * Callers:
 *     ?ProcessActiveInstancePairs@DXGTRACKEDWORKLOAD@@QEAAJPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@_KPEA_K@Z
 *     DxgkLock2
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VmBusSendLock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_LOCK2@@EII@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkLock2Internal(struct DXGDEVICE *a1, __int64 a2, __int64 a3, struct _D3DKMT_LOCK2 *a4)
{
  D3DKMT_HANDLE hAllocation; // esi
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // r9d
  unsigned int v12; // eax
  __int64 v13; // r8
  unsigned int v14; // ecx
  int v15; // ecx
  _EX_RUNDOWN_REF *v16; // rdx
  _EX_RUNDOWN_REF *v17; // rax
  __int64 v18; // r8
  char v19; // dl
  ULONG_PTR Count; // rcx
  struct DXGDEVICE *v21; // r9
  unsigned int v22; // eax
  unsigned int v23; // ebx
  struct DXGTHREAD *DxgThread; // rax
  __int64 v26; // rdx
  int v27; // ecx
  _EX_RUNDOWN_REF *v28; // [rsp+90h] [rbp+18h] BYREF
  struct DXGTHREAD *v29; // [rsp+98h] [rbp+20h] BYREF

  hAllocation = a4->hAllocation;
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)(a3 + 248), 0) )
  {
    if ( bTracingEnabled )
    {
      v11 = *(_DWORD *)(a3 + 272);
      if ( v11 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, (const EVENT_DESCRIPTOR *)"g", v10, v11);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)(a3 + 248), 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 264));
  v12 = (hAllocation >> 6) & 0xFFFFFF;
  if ( v12 < *(_DWORD *)(a3 + 296) )
  {
    v13 = *(_QWORD *)(a3 + 280);
    v14 = *(_DWORD *)(v13 + 16LL * v12 + 8);
    if ( hAllocation >> 30 == ((v14 >> 5) & 3) && (v14 & 0x2000) == 0 )
    {
      v15 = v14 & 0x1F;
      if ( v15 )
      {
        if ( v15 == 5 )
        {
          v16 = *(_EX_RUNDOWN_REF **)(v13 + 16LL * v12);
          goto LABEL_13;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v16 = 0LL;
LABEL_13:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v28, v16);
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(a3 + 248), 0);
  KeLeaveCriticalRegion();
  v17 = v28;
  if ( !v28 )
  {
    v23 = -1073741811;
    WdLogSingleEntry2(3LL, a4->hAllocation, -1073741811LL);
    WdLogGlobalForLineNumber = 919;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v28);
    return v23;
  }
  v18 = *((_QWORD *)a1 + 2);
  if ( *(_QWORD *)(*(_QWORD *)(v28[1].Count + 16) + 16LL) != *(_QWORD *)(v18 + 16) )
  {
    v23 = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)a1, (__int64)v28, -1073741811LL);
    WdLogGlobalForLineNumber = 928;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v28);
    return v23;
  }
  if ( *(_BYTE *)(a2 + 209) )
  {
    v19 = 1;
  }
  else
  {
    if ( !v28[3].Count )
    {
      v23 = -1073741811;
      WdLogSingleEntry3(3LL, a4->hAllocation, (__int64)v28, -1073741811LL);
      WdLogGlobalForLineNumber = 938;
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v28);
      return v23;
    }
    v19 = (*(__int64 (**)(void))(*(_QWORD *)(*(_QWORD *)(v18 + 760) + 8LL) + 1296LL))();
    v17 = v28;
  }
  Count = v17[5].Count;
  if ( Count )
  {
    if ( (*(_DWORD *)(Count + 4) & 3) == 1 && !v19 )
    {
      v26 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 16LL);
      v27 = *(_DWORD *)(v26 + 444);
      if ( (v27 & 0x10) == 0 && (v27 & 8) == 0 && (*(_DWORD *)(v26 + 2580) & 0x80u) == 0 )
      {
        v23 = -1073741811;
        WdLogSingleEntry3(3LL, (__int64)a1, (__int64)v17, -1073741811LL);
        WdLogGlobalForLineNumber = 973;
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v28);
        return v23;
      }
    }
  }
  if ( *(_BYTE *)(a2 + 209) )
  {
    v22 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendLock2(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(a2 + 4776),
            (struct DXGPROCESS *)a3,
            a1,
            a4,
            0);
  }
  else
  {
    v21 = (struct DXGDEVICE *)v17[1].Count;
    if ( v21 != a1 )
    {
      v23 = -1073741811;
      WdLogSingleEntry4(3LL, (__int64)v17, (__int64)a1, (__int64)v21, -1073741811LL);
      WdLogGlobalForLineNumber = 1134;
      goto LABEL_23;
    }
    v22 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR, _QWORD, PVOID *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2)
                                                                                                + 760LL)
                                                                                    + 8LL)
                                                                        + 768LL))(
            *(_QWORD *)(*((_QWORD *)a1 + 2) + 768LL),
            v17[3].Count,
            0LL,
            &a4->pData);
  }
  v23 = v22;
LABEL_23:
  if ( v28 )
  {
    ExReleaseRundownProtection(v28 + 11);
  }
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 344) )
  {
    v29 = 0LL;
    if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v29) >= 0 )
    {
      DxgThread = v29;
      if ( v29 || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v29 = DxgThread) != 0LL) )
      {
        if ( *((_DWORD *)DxgThread + 12) )
        {
          WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)DxgThread + 12), 0LL, 0LL);
          WdLogGlobalForLineNumber = 73;
        }
      }
    }
  }
  return v23;
}
