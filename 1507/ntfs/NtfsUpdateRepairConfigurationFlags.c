/*
 * XREFs of NtfsUpdateRepairConfigurationFlags @ 0x1C003EE34
 * Callers:
 *     NtfsSetRepairState @ 0x1C003E08C (NtfsSetRepairState.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsRestartChangeValue @ 0x1C00E0C98 (NtfsRestartChangeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsUpdateRepairConfigurationFlags(__int64 a1, int a2, char a3)
{
  __int64 v5; // r14
  char v6; // r13
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int *v11; // r12
  __int64 v12; // rsi
  __int64 v13; // r8
  __int16 v14; // r10
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  int v18; // [rsp+28h] [rbp-110h]
  unsigned int v19; // [rsp+80h] [rbp-B8h]
  __int64 v20; // [rsp+88h] [rbp-B0h]
  unsigned int v21; // [rsp+90h] [rbp-A8h]
  _QWORD v22[19]; // [rsp+A0h] [rbp-98h] BYREF
  int v24; // [rsp+158h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a1 + 64);
  v6 = 0;
  v7 = 0LL;
  memset(v22, 0, 0x58uLL);
  LOBYTE(v8) = 1;
  NtfsAcquireSharedVcb(a1, v5, v8);
  v10 = *(_QWORD *)(v5 + 5704);
  if ( v10 )
  {
    v7 = *(_QWORD *)(v10 + 168);
    NtfsAcquireExclusiveFcb(a1, v7, 0LL, 0);
    v6 = 1;
    v11 = (unsigned int *)(v7 + 8);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             v7,
                             (PCUNICODE_STRING)&NtfsRepairConfigName,
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v22) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3028681);
      NtfsRaiseStatusInternal(a1, -1073741566, v7 + 8, v7, 3028681LL);
    }
    v12 = v22[0] + *(unsigned __int16 *)(v22[0] + 20LL);
    if ( v22[6] )
      v13 = *(unsigned int *)(v22[4] + 16LL);
    else
      v13 = *v11;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v7 + 88) + 48LL),
      v13 << *(_BYTE *)(*(_QWORD *)(v7 + 88) + 476LL),
      *(unsigned int *)(*(_QWORD *)(v7 + 88) + 344LL),
      &v22[2]);
    v20 = v22[1];
    v21 = LODWORD(v22[0]) - LODWORD(v22[1]);
    v14 = *(_WORD *)(v22[0] + 20LL) + 4;
    v19 = *(unsigned __int16 *)(v22[0] + 20LL) + 4;
    v15 = *(_DWORD *)(v12 + 4);
    v24 = v15;
    if ( a3 )
      v16 = a2 | v15;
    else
      v16 = ~a2 & v15;
    v24 = v16;
    if ( *(_DWORD *)(v12 + 4) != v16 )
    {
      if ( v22[6] )
        v17 = *(unsigned int *)(v22[4] + 16LL);
      else
        v17 = *v11;
      *(_QWORD *)(v20 + 8) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(v5 + 48),
                               v22[2],
                               7,
                               (__int64)&v24,
                               4,
                               7,
                               v22[0] + (unsigned int)*(unsigned __int16 *)(v22[0] + 20LL) + 4,
                               4,
                               v17 << *(_BYTE *)(*(_QWORD *)(v7 + 88) + 476LL),
                               LOWORD(v22[0]) - LOWORD(v22[1]),
                               v14,
                               *(_DWORD *)(v5 + 344));
      LOBYTE(v18) = 0;
      NtfsRestartChangeValue(v20, v21, v19, &v24, 4, v18);
    }
  }
  NtfsCleanupAttributeContext(v9, v22);
  if ( v6 )
    NtfsReleaseFcb(a1, v7);
  ExReleaseResourceLite((PERESOURCE)(v5 + 2176));
}
