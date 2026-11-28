/*
 * XREFs of NtfsInitiateRepair @ 0x14003A0B4
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x14003E7E0 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsInitializeCorruptionReference @ 0x1400B95F0 (NtfsInitializeCorruptionReference.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400BAB94 (NtfsUninitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1400CA1C0 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsSpotFixCorruption @ 0x1400CB0E0 (NtfsSpotFixCorruption.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsTestCorruptionLru @ 0x1402628B8 (NtfsTestCorruptionLru.c)
 */

__int64 __fastcall NtfsInitiateRepair(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // r12d
  __int64 v5; // r15
  unsigned int v6; // r9d
  unsigned int v7; // r8d
  unsigned int fixed; // ebx
  unsigned int v9; // r8d
  __int64 v11; // r8
  __int64 v12; // r15
  __int64 v13; // r13
  int v14; // eax
  unsigned int v15; // r8d
  KIRQL v16; // cl
  __int16 v17; // ax
  _OWORD *v18; // r15
  __int16 v19; // r12
  __int64 v20; // r15
  __int64 v21; // rbx
  unsigned __int16 v22; // r8
  char v23; // [rsp+70h] [rbp-98h]
  __int64 v24; // [rsp+78h] [rbp-90h] BYREF
  __int64 v25; // [rsp+80h] [rbp-88h] BYREF
  __int64 v26; // [rsp+88h] [rbp-80h] BYREF
  __int64 v27; // [rsp+90h] [rbp-78h] BYREF
  __int64 v28; // [rsp+98h] [rbp-70h] BYREF
  __int128 v29; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-58h]
  _OWORD v31[2]; // [rsp+B8h] [rbp-50h] BYREF

  v30 = a1;
  v25 = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  v24 = 0LL;
  v29 = 0LL;
  v23 = 0;
  v4 = 0;
  v5 = a2[23];
  v6 = *(_DWORD *)(v5 + 16);
  if ( v6 < 8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0FF1u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 3018738;
LABEL_60:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v7);
    return 3221225485LL;
  }
  if ( v6 == 8 && *(_DWORD *)(v5 + 8) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0FFCu);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 3018749;
    goto LABEL_60;
  }
  if ( v6 - 9 <= 0x16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E1009u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 3018762;
    goto LABEL_60;
  }
  if ( v6 != 8 )
  {
    LODWORD(v26) = 0;
    v4 = *(_DWORD *)(v5 + 8);
    if ( v4 && v4 < 0x20 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E1038u);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 3018809;
      goto LABEL_60;
    }
    fixed = NtfsInitializeCorruptionReference(&v29, a2[3], 0LL);
    if ( (fixed & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags
        && fixed < 0xFFFFFFED
        && fixed != -1073741802
        && fixed + 2147483643 > 1
        && fixed != -1073741807
        && fixed != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, fixed, 0x2E1048u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, fixed, a2 != 0LL, (fixed & 0x80000000) == 0);
      if ( !NtfsStatusDebugFlags
        || fixed >= 0xFFFFFFED
        || fixed == -1073741802
        || fixed + 2147483643 <= 1
        || fixed == -1073741807
        || fixed == -1073741608 )
      {
        return fixed;
      }
      v9 = 3018825;
      goto LABEL_119;
    }
    if ( !(unsigned __int8)NtfsIsCorruptionRecordWellFormed(v29, (char *)&v29 + 12, &v26) )
    {
      NtfsUninitializeCorruptionReference(&v29);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E1052u);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 3018835;
      goto LABEL_60;
    }
    *(_OWORD *)(a1 + 368) = v29;
LABEL_63:
    NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), &v25, &v28, &v27, &v24, 0);
    v12 = v24;
    if ( !v24 || !_bittest16((const signed __int16 *)(v24 + 104), 9u) )
    {
      NtfsUninitializeCorruptionReference(a1 + 368);
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        if ( v12 )
          v19 = *(_WORD *)(v12 + 104);
        else
          LOBYTE(v19) = 0;
        if ( v12 )
          v20 = v12 + 16;
        else
          v20 = 0LL;
        v21 = *(_QWORD *)(v25 + 248);
        v22 = *(_WORD *)(v21 + 6);
        if ( v22 > 0x40u || (v22 & 1) != 0 )
          v22 = 0;
        McTemplateU0ppwwpiwd_EtwWriteTransfer(
          *(_QWORD *)(v27 + 184),
          (unsigned int)&selfheal_c4196,
          (unsigned int)KeGetCurrentThread(),
          v25,
          *(_WORD *)(v25 + 7872) >> 1,
          *(_QWORD *)(v25 + 7880),
          v22 >> 1,
          v21 + 32,
          v28,
          *(_QWORD *)(*(_QWORD *)(v27 + 184) + 8LL),
          *(_WORD *)v20 >> 1,
          *(_QWORD *)(v20 + 8),
          v19);
      }
      fixed = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2E1073u);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return fixed;
      v9 = 3018868;
      goto LABEL_119;
    }
    LOBYTE(v11) = 1;
    v13 = v25;
    NtfsAcquireSharedVcb(a1, v25, v11);
    v14 = *(_DWORD *)(v13 + 4);
    if ( (v14 & 1) == 0 )
    {
      fixed = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_90;
      v15 = 3018881;
      goto LABEL_68;
    }
    if ( (v14 & 0x2000000) != 0 )
    {
      fixed = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        v15 = 3018889;
LABEL_68:
        NtfsStatusTraceAndDebugInternal(0LL, fixed, v15);
      }
    }
    else
    {
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 5536));
      if ( !v23 || ((*(_DWORD *)(v13 + 5564) & 3) != 0 || *(_DWORD *)(v13 + 5560)) && (dword_1400998B8 & 0x4000) == 0 )
      {
        v24 = *(_QWORD *)(a1 + 368);
        KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5536), v16);
        if ( (*(_BYTE *)(v24 + 2) & 4) != 0 )
        {
          v17 = *(_WORD *)(v24 + 24);
          if ( v17 )
          {
            if ( (unsigned __int16)(v17 - 1) > 1u )
              NtfsTestCorruptionLru(*(_QWORD *)(a1 + 104), a1 + 368);
          }
        }
        NtfsAttachRepairInfoPriv(a1, 2048LL, 0LL, 0x25002E10C2LL);
        if ( *(_QWORD *)(a1 + 384) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E10EDu);
          NtfsRaiseStatusInternal(a1, 3221225730LL, 0LL, 0LL, 3018989LL);
        }
        memset(v31, 0, sizeof(v31));
        if ( v4 )
          v18 = (_OWORD *)a2[3];
        else
          v18 = v31;
        *v18 = 0LL;
        v18[1] = 0LL;
        if ( (*(_BYTE *)(v24 + 2) & 4) != 0 )
        {
          fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 104), a1 + 368, v18 + 1);
          *((_DWORD *)v18 + 6) = 1073743879;
        }
        else
        {
          *((_DWORD *)v18 + 6) = -1073739768;
        }
        *(_QWORD *)v18 |= 0x40uLL;
        a2[7] = v4 != 0 ? 0x20 : 0;
        goto LABEL_90;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 5536), v16);
      fixed = -1073739776;
      if ( NtfsStatusDebugFlags )
      {
        v15 = 3018901;
        goto LABEL_68;
      }
    }
LABEL_90:
    NtfsReleaseVcb(a1, v13);
    NtfsUninitializeCorruptionReference(a1 + 368);
    if ( NtfsStatusDebugFlags
      && fixed
      && fixed != 294
      && fixed - 298 > 1
      && fixed < 0xFFFFFFED
      && fixed != -1073741802
      && fixed + 2147483643 > 1
      && fixed != -1073741807
      && fixed != 259
      && fixed != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, fixed, 0x2E10FAu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, fixed, a2 != 0LL, (fixed & 0x80000000) == 0);
    return fixed;
  }
  v26 = *(_QWORD *)a2[3];
  fixed = NtfsAttachCorruption_BadOrOrphanFRS(a1, 0, 3018781, 8, (__int64)&v26, 0LL, 0);
  if ( (fixed & 0x80000000) == 0 )
  {
    v23 = 1;
    goto LABEL_63;
  }
  if ( NtfsStatusDebugFlags
    && fixed < 0xFFFFFFED
    && fixed != -1073741802
    && fixed + 2147483643 > 1
    && fixed != -1073741807
    && fixed != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, fixed, 0x2E1025u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, fixed, a2 != 0LL, (fixed & 0x80000000) == 0);
  if ( !NtfsStatusDebugFlags
    || fixed >= 0xFFFFFFED
    || fixed == -1073741802
    || fixed + 2147483643 <= 1
    || fixed == -1073741807
    || fixed == -1073741608 )
  {
    return fixed;
  }
  v9 = 3018790;
LABEL_119:
  NtfsStatusTraceAndDebugInternal(0LL, fixed, v9);
  return fixed;
}
