/*
 * XREFs of NtfsCheckFileRecord @ 0x140151BF0
 * Callers:
 *     NtfsNonCachedUsaWrite @ 0x14001C830 (NtfsNonCachedUsaWrite.c)
 *     NtfsReadMftRecord @ 0x14014EF40 (NtfsReadMftRecord.c)
 *     NtfsRetrieveOtherFileName @ 0x140150490 (NtfsRetrieveOtherFileName.c)
 *     NtfsInitializeExtendDirectory @ 0x1401B1010 (NtfsInitializeExtendDirectory.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsPerformVerifyOperation @ 0x140261568 (NtfsPerformVerifyOperation.c)
 *     DoAction @ 0x14029BE64 (DoAction.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCheckAttributeRecord @ 0x140151F20 (NtfsCheckAttributeRecord.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x14026E128 (NtfsAttachCorruption_IndexOffset.c)
 *     NtfsAttachCorruption_Connect @ 0x14028DACC (NtfsAttachCorruption_Connect.c)
 */

char __fastcall NtfsCheckFileRecord(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, char a5, _DWORD *a6)
{
  _DWORD *v6; // rdi
  __int64 *v7; // r15
  unsigned int v11; // edx
  unsigned int v12; // eax
  unsigned int v13; // r8d
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 i; // rsi
  int v18; // edx
  __int64 v19; // [rsp+28h] [rbp-70h]
  __int64 v20; // [rsp+50h] [rbp-48h]
  __int64 v21; // [rsp+A0h] [rbp+8h] BYREF

  v6 = a6;
  v7 = a4;
  LODWORD(v21) = 0;
  *a6 = 0;
  if ( *(_DWORD *)a2 != FileSignature
    || (LODWORD(a4) = *(unsigned __int16 *)(a2 + 4), (unsigned __int16)((_WORD)a4 - 42) > 0x1C4u)
    || (v11 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 360LL), (*(unsigned __int16 *)(a2 + 6) << 9) - 512 != v11)
    || (*(_BYTE *)(a2 + 22) & 1) == 0 )
  {
    *v6 = 1;
    if ( a5 )
    {
      if ( *(_DWORD *)a2 == BaadSignature )
      {
        if ( !v7 )
          v7 = (__int64 *)a3;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393407, (_DWORD)a4, v7, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x249000600BFLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x600BFu);
        NtfsRaiseStatusInternal(a1, 3221225730LL, v7, 0LL, 393407LL);
      }
      if ( !v7 )
        v7 = (__int64 *)a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393416, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x151000600C8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x600C8u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, v7, 0LL, 393416LL);
    }
    return 0;
  }
  v12 = *(_DWORD *)(a2 + 24);
  v13 = (2 * (v11 >> 9) + 51) & 0xFFFFFFF8;
  if ( v12 > v11
    || v12 < v13
    || *(_DWORD *)(a2 + 28) != v11
    || (v14 = *(unsigned __int16 *)(a2 + 20), (unsigned int)v14 < v13)
    || (unsigned int)v14 > v11 - 24
    || (unsigned __int16)v14 <= (unsigned __int16)a4
    || v14 != ((v14 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
  {
    *v6 = 2;
    if ( a5 )
    {
      if ( !v7 )
        v7 = (__int64 *)a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393452, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x152000600ECLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x600ECu);
      NtfsRaiseStatusInternal(a1, 3221225730LL, v7, 0LL, 393452LL);
    }
    return 0;
  }
  if ( !a3 )
    goto LABEL_18;
  if ( (unsigned int)v14 > v13 && (*(_WORD *)(a2 + 42) != *(_WORD *)(a3 + 4) || *(_DWORD *)(a2 + 44) != *(_DWORD *)a3) )
  {
    *v6 = 3;
    if ( a5 )
    {
      if ( !v7 )
        v7 = (__int64 *)a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393478, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x15300060106LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x60106u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, v7, 0LL, 393478LL);
    }
    return 0;
  }
  if ( v7
    && (v15 = *v7, ((*(_QWORD *)a3 ^ *v7) & 0xFFFFFFFFFFFFLL) != 0)
    && (*(_WORD *)(a2 + 36) != WORD2(v15) || *(_DWORD *)(a2 + 32) != (_DWORD)v15) )
  {
    *v6 = 4;
    if ( a5 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393504, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x16500060120LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x60120u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, v7, 0LL, 393504LL);
    }
  }
  else
  {
LABEL_18:
    for ( i = *(unsigned __int16 *)(a2 + 20) + a2; ; i += *(unsigned int *)(i + 4) )
    {
      if ( *(_DWORD *)i == -1 )
        return 1;
      if ( !(unsigned __int8)NtfsCheckAttributeRecord(
                               *(_QWORD *)(a1 + 104),
                               a2,
                               i,
                               (_DWORD)a4,
                               (__int64)v6,
                               (__int64)&v21) )
        break;
    }
    if ( a5 )
    {
      if ( *v6 == 48 )
      {
        if ( !(_DWORD)v21 )
        {
          if ( !v7 )
            v7 = (__int64 *)a3;
          NtfsAttachCorruption_Connect(
            a1,
            v18,
            393581,
            (int)a4,
            (__int64)&LogFileReference,
            v19,
            160,
            4,
            L"$I30",
            0LL,
            v20,
            (__int64)v7);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x16C0006016DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x6016Du);
          NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)&LogFileReference, 0LL, 393581LL);
        }
      }
      else if ( *v6 == 144 )
      {
        if ( (unsigned int)v21 >= 0x20 && (unsigned int)v21 > *(_DWORD *)(*(unsigned __int16 *)(i + 20) + i + 16) + 16 )
        {
          if ( !v7 )
            v7 = (__int64 *)a3;
          NtfsAttachCorruption_IndexOffset(
            a1,
            v21,
            393626,
            0,
            (__int64)v7,
            0LL,
            *(_DWORD *)i,
            *(_BYTE *)(i + 9),
            (void *)(i + *(unsigned __int16 *)(i + 10)),
            -1LL,
            v20,
            0,
            v21 - 16);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1560006019ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x6019Au);
          NtfsRaiseStatusInternal(a1, 3221225730LL, v7, 0LL, 393626LL);
        }
        if ( !v7 )
          v7 = (__int64 *)a3;
        NtfsAttachCorruption_IndexAttribute(
          a1,
          (unsigned int)v21,
          393610,
          0,
          v7,
          0LL,
          *(_DWORD *)i,
          *(_BYTE *)(i + 9),
          (void *)(i + *(unsigned __int16 *)(i + 10)));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1550006018ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x6018Au);
        NtfsRaiseStatusInternal(a1, 3221225730LL, v7, 0LL, 393610LL);
      }
      if ( !v7 )
        v7 = (__int64 *)a3;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 393636, (_DWORD)a4, v7, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x154000601A4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x601A4u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, v7, 0LL, 393636LL);
    }
  }
  return 0;
}
