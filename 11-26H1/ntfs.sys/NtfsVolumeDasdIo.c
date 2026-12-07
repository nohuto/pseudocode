/*
 * XREFs of NtfsVolumeDasdIo
 * Callers:
 *     NtfsCommonRead
 *     NtfsCommonWrite
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedFcb
 *     NtfsCleanupIrpContext
 *     NtfsFlushVolume
 *     NtfsFspCloseInternal
 *     NtfsLockUserBuffer
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsSingleAsync
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWaitOnIo
 */

__int64 __fastcall NtfsVolumeDasdIo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5, ULONG64 BytesRead)
{
  unsigned __int64 v6; // rdi
  _IRP *v7; // rsi
  __int64 v9; // r13
  bool v10; // bl
  unsigned int *v11; // r14
  int v12; // eax
  int v13; // eax
  unsigned int v14; // ebx
  ULONG v15; // r14d
  char v16; // bl
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  _ERESOURCE *v20; // rcx
  _KTHREAD *CurrentThread; // rcx
  char v22; // dl
  ULONG v23; // esi
  unsigned int v24; // edi
  unsigned int v25; // eax
  unsigned int v26; // ebx
  _KPROCESS *ThreadProcess; // rax
  unsigned int Status; // ebx
  __int64 v30; // rdx
  unsigned int v31; // eax
  ULONG WriteOperationCount[2]; // [rsp+20h] [rbp-B8h]
  ULONG64 v33; // [rsp+30h] [rbp-A8h]
  char v34; // [rsp+60h] [rbp-78h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+70h] [rbp-68h]
  unsigned __int64 v37; // [rsp+F0h] [rbp+18h]
  char v38; // [rsp+F8h] [rbp+20h]

  v37 = a3;
  v6 = a3;
  v7 = a2;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v9 = *(_QWORD *)(a3 + 192);
  v38 = 0;
  v34 = 0;
  v10 = *(_BYTE *)(a1 + 32) == 3
     && (a5 + (unsigned int)BytesRead <= 0x2000 || a5 >= *(_QWORD *)(v9 + 424) * *(unsigned int *)(v9 + 364));
  v11 = (unsigned int *)(a4 + 4);
  if ( (*(_DWORD *)(a4 + 4) & 0x200) == 0 || v10 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 184), a3, 0);
    v12 = *(_DWORD *)(v6 + 512) & 0x10000;
    v34 = 1;
  }
  else
  {
    LOBYTE(a3) = 1;
    NtfsFspCloseInternal(0, v9, a3, 0, 0);
    NtfsAcquireExclusiveVcb(a1, v9, 1);
    v38 = 1;
    v12 = (*(_DWORD *)(v9 + 4) & 1) == 0;
  }
  if ( v12 && (PFILE_OBJECT)(*(_QWORD *)(v9 + 1472) & 0xFFFFFFFFFFFFFFFEuLL) != CurrentStackLocation->FileObject )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xC06C9u);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0xC06CBu);
    }
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 788171LL);
  }
  if ( (*v11 & 0x200) != 0 && !v10 && (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    v13 = NtfsFlushVolume(a1);
    v14 = v13;
    if ( v13 < 0 && v13 != -1073741566 && v13 != -1073741774 && v13 != -1073741741 )
    {
      if ( v13 == -1073741797 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
        {
          v30 = *(_QWORD *)(v9 + 248);
          v31 = *(unsigned __int16 *)(v30 + 6);
          if ( v31 > 0x40 || (v31 & 1) != 0 )
          {
            LOWORD(v31) = 0;
          }
          WriteOperationCount[0] = *(unsigned __int16 *)(v9 + 7872) >> 1;
          McTemplateU0ppwwd_EtwWriteTransfer(
            WriteOperationCount[0],
            &deviosup_c1780,
            KeGetCurrentThread(),
            v9,
            *(_QWORD *)WriteOperationCount,
            *(_QWORD *)(v9 + 7880),
            (unsigned __int16)v31 >> 1,
            v30 + 32,
            -1073741797);
        }
        v14 = -1073741757;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0xC06FFu);
        }
      }
      if ( NtfsStatusDebugFlags
        && v14 < 0xFFFFFFED
        && v14 != -1073741802
        && v14 + 2147483643 > 1
        && v14 != -1073741807
        && v14 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v14, 0xC0702u);
      }
      NtfsRaiseStatusInternal(a1, v14, 0, 0, 788226LL);
    }
    ClearFlagInterlocked(v11, 512);
  }
  v15 = 0;
  NtfsLockUserBuffer(a1, v7, (LOCK_OPERATION)(*(_BYTE *)(a1 + 32) == 3), BytesRead);
  v16 = (*(_DWORD *)(a1 + 12) & 0x1000008) != 0 ? 4 : 0;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    v17 = *(_QWORD *)(a1 + 208);
    v18 = *(_QWORD *)(v17 + 48);
    if ( (v18 & 3) == 0 )
    {
      *(_QWORD *)(v17 + 48) = v18 | 3;
      v19 = *(_QWORD *)(a1 + 208);
      v20 = *(_ERESOURCE **)(v19 + 40);
      if ( v20 )
      {
        ExSetResourceOwnerPointerEx(v20, *(PVOID *)(v19 + 48), 1u);
      }
    }
  }
  LODWORD(v33) = BytesRead;
  NtfsSingleAsync(a1, *(_DEVICE_OBJECT **)(v9 + 224), v9, v6, 0LL, a5, v33, v7, *(_BYTE *)(a1 + 32), v16, 4);
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v22 = *(_BYTE *)(a1 + 32);
    LOBYTE(v15) = v22 == 4;
    v23 = v22 != 4;
    v24 = BytesRead;
    if ( v22 != 4 )
    {
      v24 = 0;
    }
    v25 = 0;
    if ( v22 != 4 )
    {
      v25 = BytesRead;
    }
    v26 = v25;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v26, v24, v23, v15, 0);
    v6 = v37;
    v7 = a2;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
  {
    NtfsWaitOnIo(a1, v7, v6);
    Status = v7->IoStatus.Status;
  }
  else
  {
    *(_QWORD *)(a1 + 208) = 0LL;
    NtfsCleanupIrpContext(a1, 1);
    Status = 259;
  }
  if ( v38 )
  {
    NtfsReleaseVcb(a1, v9);
  }
  if ( v34 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 184), 0);
  }
  return Status;
}
