/*
 * XREFs of NtfsBuildNormalizedName2 @ 0x140276CC8
 * Callers:
 *     NtfsBuildPathNameForEventLog @ 0x140276C20 (NtfsBuildPathNameForEventLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x140123130 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsQueryMftRecord @ 0x14014E150 (NtfsQueryMftRecord.c)
 *     NtfsPinMftRecord @ 0x1401555E4 (NtfsPinMftRecord.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsBuildNormalizedName2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _UNICODE_STRING *a5,
        _BYTE *a6)
{
  _UNKNOWN **v6; // rax
  __int64 v9; // r12
  __int64 v10; // r13
  unsigned int v11; // edi
  unsigned int v12; // r8d
  signed __int64 v13; // rbx
  __int64 v14; // r9
  unsigned int v15; // r8d
  int v16; // eax
  LARGE_INTEGER *v17; // r9
  __int16 v18; // dx
  unsigned int v19; // r8d
  char v20; // bl
  PVOID *v22; // [rsp+20h] [rbp-98h]
  _WORD v23[5]; // [rsp+41h] [rbp-77h] BYREF
  int v24; // [rsp+4Ch] [rbp-6Ch] BYREF
  unsigned int v25; // [rsp+50h] [rbp-68h]
  int v26; // [rsp+54h] [rbp-64h] BYREF
  int v27; // [rsp+58h] [rbp-60h]
  PVOID Bcb; // [rsp+60h] [rbp-58h] BYREF
  __int64 v29; // [rsp+68h] [rbp-50h]
  __int64 v30; // [rsp+70h] [rbp-48h]
  PVOID v31; // [rsp+78h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+0h] BYREF
  __int64 v33; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v34; // [rsp+D0h] [rbp+18h]

  v6 = &retaddr;
  v34 = a3;
  v33 = a2;
  v29 = *(_QWORD *)(a1 + 104);
  v9 = v29;
  v23[1] = 0;
  v10 = 0LL;
  v30 = 0LL;
  Bcb = 0LL;
  LOBYTE(v6) = 0;
  v27 = (int)v6;
  HIBYTE(v23[0]) = 0;
  v24 = 0;
  v31 = 0LL;
  *(_WORD *)((char *)&v23[3] + 1) = 0;
  v26 = 0;
  *a6 = 0;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v9 + 2160)) )
  {
    NtfsAcquireSharedVcb(a1, v9, 1);
    HIBYTE(v23[1]) = 1;
  }
  if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    if ( !a4 && (v33 & 0xFFFFFFFFFFFFuLL) < 0x10 && (v33 & 0xFFFFFFFFFFFFLL) != 5 )
    {
      v11 = -1073741275;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_46;
      v12 = 4334916;
      goto LABEL_6;
    }
    v13 = (unsigned __int64)(unsigned int)v33 << *(_BYTE *)(v9 + 492);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 184LL), 0LL, 0);
    LOBYTE(v23[1]) = 1;
    if ( v13 >= *(_QWORD *)(*(_QWORD *)(v9 + 48) + 32LL) || WORD2(v33) )
    {
      v11 = -1073741809;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 0x422558u);
      goto LABEL_46;
    }
    NtfsQueryMftRecord(a1, v9, (__int64)&v33, v14, (_WORD *)((char *)&v23[3] + 1), 0LL, &v26);
    if ( (v26 & 3) != 3 || HIWORD(v33) && *(_WORD *)((char *)&v23[3] + 1) != HIWORD(v33) )
    {
      v11 = -1073741533;
      if ( NtfsStatusDebugFlags )
      {
        v15 = 4334955;
        goto LABEL_42;
      }
LABEL_43:
      v25 = v11;
      goto LABEL_46;
    }
    if ( !a4 && (v26 & 4) != 0 )
    {
      v11 = -1073741275;
      if ( NtfsStatusDebugFlags )
      {
        v15 = 4334961;
LABEL_42:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v15);
        goto LABEL_43;
      }
      goto LABEL_43;
    }
    HIWORD(v33) = *(_WORD *)((char *)&v23[3] + 1);
    LODWORD(v22) = 38;
    v10 = NtfsCreateFcb(a1, v9, 0LL, v33, v22, &v24);
    v30 = v10;
    if ( (v24 & 2) != 0 )
    {
      *(_QWORD *)(a1 + 16) |= 0x8000000uLL;
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 4334997LL);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 184LL), 0);
    NtfsAcquireExclusiveFcb(a1, v10, 0LL, 4);
    LOBYTE(v16) = 1;
    v27 = v16;
    *(_WORD *)((char *)v23 + 1) = 1;
    ExAcquirePushLockSharedEx(v9 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
    ExReleasePushLockEx(v9 + 656, 0LL);
    LOBYTE(v17) = 1;
    NtfsPinMftRecord(a1, v9, &v33, v17, &Bcb, &v31, 0LL);
    if ( (v24 & 2) != 0
      || (*(_DWORD *)(v10 + 4) & 1) != 0
      || (v18 = *((_WORD *)v31 + 11), (v18 & 1) == 0)
      || *((_QWORD *)v31 + 4)
      || HIWORD(v33) && *((_WORD *)v31 + 8) != HIWORD(v33) )
    {
      v11 = -1073741533;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 4335038;
        goto LABEL_38;
      }
    }
    else
    {
      if ( a4 || (v18 & 4) == 0 )
      {
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v11 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, v10, a5, a6, 1u, v34);
        v25 = v11;
        goto LABEL_46;
      }
      v11 = -1073741275;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 4335044;
LABEL_38:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v19);
      }
    }
    v25 = v11;
    goto LABEL_46;
  }
  v11 = -1073741202;
  if ( NtfsStatusDebugFlags )
  {
    v12 = 4334908;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
  }
LABEL_46:
  if ( v10 )
  {
    v20 = v27;
    if ( (_BYTE)v27 )
    {
      if ( ((*(_DWORD *)(v10 + 4) & 1) != 0 || (v24 & 1) == 0) && !*(_DWORD *)(v10 + 24) )
      {
        LOBYTE(v23[0]) = 0;
        NtfsTeardownStructures(a1, v10, 0LL, 1, v23);
        if ( LOBYTE(v23[0]) )
          v20 = 0;
      }
      if ( v20 )
        NtfsReleaseFcbEx(a1, v10, 0);
    }
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( LOBYTE(v23[1]) )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 48) + 184LL), 0);
  if ( HIBYTE(v23[1]) )
    NtfsReleaseVcb(a1, v9);
  return v11;
}
