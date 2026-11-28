/*
 * XREFs of NtfsUpdateRepairConfigurationFlags @ 0x14004F700
 * Callers:
 *     NtfsSetRepairState @ 0x14003A970 (NtfsSetRepairState.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     Feature_455573816__private_IsEnabledDeviceUsageNoInline @ 0x140044470 (Feature_455573816__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsRestartChangeValue @ 0x140209DC0 (NtfsRestartChangeValue.c)
 */

void __fastcall NtfsUpdateRepairConfigurationFlags(__int64 a1, int a2, char a3)
{
  __int64 v5; // r15
  char v6; // r12
  __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int *v11; // r14
  __int64 v12; // r13
  __int64 v13; // r8
  __int16 v14; // r10
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  int v18; // [rsp+28h] [rbp-110h]
  unsigned int v19; // [rsp+74h] [rbp-C4h]
  unsigned int v20; // [rsp+78h] [rbp-C0h]
  __int64 v21; // [rsp+88h] [rbp-B0h]
  _QWORD v22[19]; // [rsp+A0h] [rbp-98h] BYREF
  int v24; // [rsp+158h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a1 + 104);
  v24 = 0;
  v6 = 0;
  v7 = 0LL;
  memset(v22, 0, 0x58uLL);
  LOBYTE(v8) = 1;
  NtfsAcquireSharedVcb(a1, v5, v8);
  v10 = *(_QWORD *)(v5 + 168);
  if ( v10 )
  {
    v7 = *(_QWORD *)(v10 + 184);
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
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E378Fu);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v7 + 8), v7, 3028879LL);
    }
    if ( (unsigned int)Feature_455573816__private_IsEnabledDeviceUsageNoInline()
      && (*(_BYTE *)(v22[0] + 8LL) || *(_DWORD *)(v22[0] + 16LL) < 8u) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E373Cu);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v7 + 8), v7, 3028796LL);
    }
    v12 = v22[0] + *(unsigned __int16 *)(v22[0] + 20LL);
    if ( v22[6] )
      v13 = *(unsigned int *)(v22[4] + 16LL);
    else
      v13 = *v11;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v7 + 96) + 48LL),
      v13 << *(_BYTE *)(*(_QWORD *)(v7 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v7 + 96) + 360LL),
      &v22[2]);
    v21 = v22[1];
    v20 = LODWORD(v22[0]) - LODWORD(v22[1]);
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
      *(_QWORD *)(v21 + 8) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(v5 + 48),
                               v22[2],
                               7,
                               (__int64)&v24,
                               4,
                               7,
                               v22[0] + 4LL + *(unsigned __int16 *)(v22[0] + 20LL),
                               4,
                               v17 << *(_BYTE *)(*(_QWORD *)(v7 + 96) + 492LL),
                               LOWORD(v22[0]) - LOWORD(v22[1]),
                               v14,
                               *(_DWORD *)(v5 + 360));
      LOBYTE(v18) = 0;
      NtfsRestartChangeValue(v21, v20, v19, &v24, 4, v18);
    }
  }
  NtfsCleanupAttributeContext(v9, v22);
  if ( v6 )
    NtfsReleaseFcbEx(a1, v7, 0);
  NtfsReleaseVcb(a1, v5);
}
