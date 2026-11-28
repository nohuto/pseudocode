/*
 * XREFs of NtfsVolumeDasdIo @ 0x1C0037338
 * Callers:
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsLockUserBuffer @ 0x1C000B008 (NtfsLockUserBuffer.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsSingleAsync @ 0x1C001DB58 (NtfsSingleAsync.c)
 *     NtfsWaitOnIo @ 0x1C001EE44 (NtfsWaitOnIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsVolumeDasdIo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ULONG a6)
{
  __int64 v7; // rdi
  __int64 v8; // r14
  __int64 v10; // r13
  __int64 v11; // r8
  __int64 v12; // rax
  bool v13; // si
  int v14; // ecx
  int v15; // eax
  unsigned int v16; // esi
  int v17; // ecx
  char v18; // bl
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  struct _ERESOURCE *v22; // rcx
  ULONG v23; // ebx
  struct _KTHREAD *CurrentThread; // rcx
  int v25; // r14d
  PEPROCESS ThreadProcess; // rax
  unsigned int v27; // ebx
  char v29; // [rsp+40h] [rbp-68h]
  char v30; // [rsp+50h] [rbp-58h]
  __int64 v31; // [rsp+58h] [rbp-50h]
  NTSTATUS v32; // [rsp+58h] [rbp-50h]
  char v35; // [rsp+C8h] [rbp+20h]

  v7 = a3;
  v8 = a2;
  v31 = *(_QWORD *)(a2 + 184);
  v10 = *(_QWORD *)(a3 + 176);
  v11 = 0LL;
  v35 = 0;
  v30 = 0;
  v13 = 0;
  if ( *(_BYTE *)(a1 + 24) == 3 )
  {
    v12 = *(unsigned int *)(v10 + 348);
    if ( a6 == (_DWORD)v12 && (!a5 || a5 >= v12 * *(_QWORD *)(v10 + 408)) )
      v13 = 1;
  }
  if ( (*(_DWORD *)(a4 + 4) & 0x200) == 0 || v13 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7 + 168), v7, 0);
    v14 = *(_DWORD *)(v7 + 496) & 0x10000;
    v30 = 1;
  }
  else
  {
    LOBYTE(v11) = 1;
    NtfsAcquireExclusiveVcb(a1, v10, v11);
    v14 = (*(_BYTE *)(v10 + 4) & 1) == 0;
    v35 = 1;
  }
  if ( v14 && (*(_QWORD *)(v10 + 1480) & 0xFFFFFFFFFFFFFFFEuLL) != *(_QWORD *)(v31 + 48) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 788055);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 788057);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 788057LL);
  }
  if ( (*(_DWORD *)(a4 + 4) & 0x200) == 0 || v13 )
  {
    v16 = 0;
  }
  else
  {
    v15 = NtfsFlushVolume(a1, v10, 5LL);
    v32 = v15;
    v16 = 0;
    if ( v15 < 0 && v15 != -1073741566 && v15 != -1073741774 && v15 != -1073741741 )
    {
      if ( v15 == -1073741797 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741757, 788096);
        v32 = -1073741757;
      }
      if ( (_BYTE)NtfsStatusDebugFlags && v32 )
        NtfsStatusTraceAndDebugInternal(a1, v32, 788099);
      NtfsRaiseStatusInternal(a1, v32, 0, 0, 788099LL);
    }
    *(_DWORD *)(a4 + 4) &= ~0x200u;
  }
  NtfsLockUserBuffer(a1, v8, (LOCK_OPERATION)(*(_BYTE *)(a1 + 24) == 3), a6);
  v17 = *(_DWORD *)(a1 + 8);
  v18 = 0;
  if ( (v17 & 0x1000008) != 0 )
    v18 = 4;
  if ( (v17 & 1) == 0 )
  {
    v19 = *(_QWORD *)(a1 + 168);
    v20 = *(_QWORD *)(v19 + 48);
    if ( (v20 & 3) == 0 )
    {
      *(_QWORD *)(v19 + 48) = v20 | 3;
      v21 = *(_QWORD *)(a1 + 168);
      v22 = *(struct _ERESOURCE **)(v21 + 40);
      if ( v22 )
        ExSetResourceOwnerPointerEx(v22, *(PVOID *)(v21 + 48), 1u);
    }
  }
  v29 = v18;
  v23 = a6;
  NtfsSingleAsync(a1, *(_QWORD *)(v10 + 208), 0LL, 0LL, a5, a6, v8, *(_BYTE *)(a1 + 24), v29);
  if ( NtfsDiskAccountingEnabled )
  {
    CurrentThread = KeGetCurrentThread();
    v25 = *(_BYTE *)(a1 + 24) == 4;
    LOBYTE(v16) = *(_BYTE *)(a1 + 24) != 4;
    if ( *(_BYTE *)(a1 + 24) == 4 )
      v23 = 0;
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v23, a6 & -v25, v16, v25, 0);
    v7 = a3;
    v8 = a2;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
  {
    NtfsWaitOnIo(a1);
    v27 = *(_DWORD *)(v8 + 48);
  }
  else
  {
    *(_QWORD *)(a1 + 168) = 0LL;
    NtfsCleanupIrpContext(a1, 1LL);
    v27 = 259;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259, 788200);
  }
  if ( v35 )
    ExReleaseResourceLite((PERESOURCE)(v10 + 2176));
  if ( v30 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v7 + 168));
  return v27;
}
