/*
 * XREFs of NtfsCreateUsnJournal @ 0x1C0179024
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsReleaseAllResources @ 0x1C00039E8 (NtfsReleaseAllResources.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsInitializeUsnJournal @ 0x1C0108054 (NtfsInitializeUsnJournal.c)
 */

__int64 __fastcall NtfsCreateUsnJournal(_DWORD *a1, __int64 a2)
{
  unsigned __int32 v4; // esi
  __int64 v5; // r14
  __int64 v6; // r15
  int v7; // r8d
  int v8; // eax
  volatile void *v9; // rcx
  char v10; // r14
  __int64 v12; // [rsp+48h] [rbp-60h] BYREF
  __int64 v13; // [rsp+50h] [rbp-58h] BYREF
  __int64 v14[10]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v15; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v16; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 0;
  v14[0] = 0LL;
  v14[1] = 0LL;
  a1[2] |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject((int)a1, *(_QWORD *)(v5 + 48), (__int64)&v15, &v13, (__int64)&v12, (__int64)&v16, 1);
  if ( v16 && (*(_WORD *)(v16 + 104) & 0x200) != 0 )
  {
    v6 = v15;
    if ( (*(_DWORD *)(v15 + 4) & 0x2000000) != 0 )
    {
      v4 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741662, 1199382);
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741662, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v4;
      v7 = 1199383;
      goto LABEL_57;
    }
    if ( !*(_QWORD *)(v15 + 96) )
    {
      v4 = -1073741156;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741156, 1199388);
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741156, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v4;
      v7 = 1199389;
      goto LABEL_57;
    }
    if ( *(_DWORD *)(v5 + 16) < 0x10u )
    {
      v4 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1199397);
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v4;
      v7 = 1199398;
LABEL_57:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v7);
      return v4;
    }
    NtfsAcquireExclusiveVcb((__int64)a1, v15, 1);
    v8 = *(_DWORD *)(v6 + 4);
    if ( (v8 & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741202, 1199414);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 1199414LL);
    }
    if ( (v8 & 0x100000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741129, 1199423);
      NtfsRaiseStatusInternal((__int64)a1, -1073741129, 0, 0, 1199423LL);
    }
    v9 = *(volatile void **)(v5 + 32);
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v9, *(unsigned int *)(v5 + 16), 4u);
    }
    else if ( v9 != (volatile void *)(((unsigned __int64)v9 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      v4 = -1073741592;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741592, 1199441);
      v6 = v15;
      goto LABEL_33;
    }
    *(_OWORD *)v14 = *(_OWORD *)*(_QWORD *)(v5 + 32);
LABEL_33:
    NtfsInitializeUsnJournal((__int64)a1, v6, 1, 0, v14);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsReleaseAllResources((__int64)a1);
    ExReleaseResourceLite((PERESOURCE)(v6 + 2176));
    v10 = 0;
    a1[2] |= 0x10000u;
    while ( 1 )
    {
      if ( (v4 == -1073741432 || v4 == -1073741608) && v10 )
      {
        ExReleaseResourceLite((PERESOURCE)(v6 + 2176));
        v10 = 0;
      }
      if ( v4 == -1073741432 )
        break;
      if ( v4 == -1073741608 )
        goto LABEL_41;
LABEL_43:
      if ( !v10 )
      {
        NtfsAcquireExclusiveVcb((__int64)a1, v6, 1);
        v10 = 1;
      }
      v4 = NtfsFlushVolume(a1, v6, 32LL);
      if ( v4 != -1073741432 && v4 != -1073741608 )
      {
        a1[2] &= ~0x10000u;
        ExReleaseResourceLite((PERESOURCE)(v6 + 2176));
        if ( (_BYTE)NtfsStatusDebugFlags && v4 )
          NtfsStatusTraceAndDebugInternal((__int64)a1, v4, 1199570);
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v4, a2 != 0, (v4 & 0x80000000) == 0);
        return v4;
      }
    }
    NtfsCheckpointForLogFileFull((__int64)a1);
LABEL_41:
    if ( a1 )
      NtfsPreRequestProcessingExtend((__int64)a1, v4);
    goto LABEL_43;
  }
  v4 = -1073741790;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741790, 1199376);
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v7 = 1199377;
    goto LABEL_57;
  }
  return v4;
}
