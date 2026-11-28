/*
 * XREFs of NtfsCheckFileRecord @ 0x1C00C5790
 * Callers:
 *     DoAction @ 0x1C0092FF0 (DoAction.c)
 *     NtfsReadMftRecord @ 0x1C00C53B0 (NtfsReadMftRecord.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00C6030 (NtfsRetrieveOtherFileName.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0109ADC (NtfsInitializeExtendDirectory.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsPerformVerifyOperation @ 0x1C01E2B10 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckAttributeRecord @ 0x1C00C5940 (NtfsCheckAttributeRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C0169698 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0169938 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C016A124 (NtfsAttachCorruption_IndexOffset.c)
 */

char __fastcall NtfsCheckFileRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _DWORD *a6)
{
  _DWORD *v6; // r14
  unsigned int v11; // r10d
  unsigned __int16 v12; // r8
  unsigned int v13; // eax
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbx
  int v18; // edx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // [rsp+28h] [rbp-60h]
  __int64 v27; // [rsp+50h] [rbp-38h]

  v6 = a6;
  *a6 = 0;
  v11 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 344LL);
  if ( *(_DWORD *)a2 != FileSignature
    || (v12 = *(_WORD *)(a2 + 4), (unsigned __int16)(v12 - 42) > 0x1C4u)
    || (*(unsigned __int16 *)(a2 + 6) - 1) << 9 != v11
    || (*(_BYTE *)(a2 + 22) & 1) == 0 )
  {
    *v6 = 1;
    if ( a5 )
    {
      v25 = a3;
      if ( a4 )
        v25 = a4;
      NtfsAttachCorruption_BadFRS(a1, 2, 393370, a4, v25, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1510006009ALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 393370);
      if ( a4 )
        LODWORD(a3) = a4;
      NtfsRaiseStatusInternal(a1, -1073741566, a3, 0, 393370LL);
    }
    return 0;
  }
  v13 = *(_DWORD *)(a2 + 24);
  v14 = (2 * (v11 >> 9) + 51) & 0xFFFFFFF8;
  if ( v13 > v11
    || v13 < v14
    || *(_DWORD *)(a2 + 28) != v11
    || (v15 = *(unsigned __int16 *)(a2 + 20), (unsigned int)v15 < v14)
    || (unsigned int)v15 > v11 - 24
    || (unsigned __int16)v15 <= v12
    || (v16 = *(unsigned __int16 *)(a2 + 20), v15 != ((v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL)) )
  {
    *v6 = 2;
    if ( a5 )
    {
      v24 = a3;
      if ( a4 )
        v24 = a4;
      NtfsAttachCorruption_BadFRS(a1, 2, 393405, a4, v24, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x152000600BDLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 393405);
      if ( a4 )
        LODWORD(a3) = a4;
      NtfsRaiseStatusInternal(a1, -1073741566, a3, 0, 393405LL);
    }
    return 0;
  }
  if ( !a3 )
    goto LABEL_18;
  if ( (unsigned int)v15 > v14 && (*(_WORD *)(a2 + 42) != *(_WORD *)(a3 + 4) || *(_DWORD *)(a2 + 44) != *(_DWORD *)a3) )
  {
    *v6 = 3;
    if ( a5 )
    {
      v20 = a3;
      if ( a4 )
        v20 = a4;
      NtfsAttachCorruption_BadFRS(a1, 2, 393431, a4, v20, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x153000600D7LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 393431);
      if ( a4 )
        LODWORD(a3) = a4;
      NtfsRaiseStatusInternal(a1, -1073741566, a3, 0, 393431LL);
    }
    return 0;
  }
  if ( a4
    && ((*(_QWORD *)a4 ^ *(_QWORD *)a3) & 0xFFFFFFFFFFFFLL) != 0
    && (*(_WORD *)(a2 + 36) != *(_WORD *)(a4 + 4) || *(_DWORD *)(a2 + 32) != *(_DWORD *)a4) )
  {
    *v6 = 4;
    if ( a5 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 393457, a4, a4, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x165000600F1LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 393457);
      NtfsRaiseStatusInternal(a1, -1073741566, a4, 0, 393457LL);
    }
  }
  else
  {
LABEL_18:
    v17 = v16 + a2;
    if ( *(_DWORD *)(v16 + a2) == -1 )
      return 1;
    while ( (unsigned __int8)NtfsCheckAttributeRecord(*(_QWORD *)(a1 + 64), a2, v17, a4, (__int64)v6, (__int64)&a6) )
    {
      v17 += *(unsigned int *)(v17 + 4);
      if ( *(_DWORD *)v17 == -1 )
        return 1;
    }
    if ( a5 )
    {
      if ( *v6 == 48 )
      {
        if ( !(_DWORD)a6 )
        {
          if ( a4 )
            a3 = a4;
          NtfsAttachCorruption_Connect(
            a1,
            v18,
            393534,
            a4,
            (__int64)&LogFileReference,
            v26,
            160,
            4,
            L"$I30",
            0LL,
            v27,
            a3);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x16C0006013ELL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 393534);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)&LogFileReference, 0, 393534LL);
        }
      }
      else if ( *v6 == 144 )
      {
        if ( (unsigned int)a6 >= 0x20 && (unsigned int)a6 > *(_DWORD *)(*(unsigned __int16 *)(v17 + 20) + v17 + 16) + 16 )
        {
          v21 = a3;
          if ( a4 )
            v21 = a4;
          NtfsAttachCorruption_IndexOffset(
            a1,
            2,
            393579,
            0,
            v21,
            0LL,
            *(_DWORD *)v17,
            *(_BYTE *)(v17 + 9),
            (void *)(v17 + *(unsigned __int16 *)(v17 + 10)),
            -1LL,
            v27,
            0,
            (_DWORD)a6 - 16);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1560006016BLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 393579);
          if ( a4 )
            LODWORD(a3) = a4;
          NtfsRaiseStatusInternal(a1, -1073741566, a3, 0, 393579LL);
        }
        v22 = a3;
        if ( a4 )
          v22 = a4;
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          393563,
          0,
          v22,
          0LL,
          *(_DWORD *)v17,
          *(_BYTE *)(v17 + 9),
          (void *)(v17 + *(unsigned __int16 *)(v17 + 10)));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1550006015BLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 393563);
        if ( a4 )
          LODWORD(a3) = a4;
        NtfsRaiseStatusInternal(a1, -1073741566, a3, 0, 393563LL);
      }
      v23 = a3;
      if ( a4 )
        v23 = a4;
      NtfsAttachCorruption_BadFRS(a1, 2, 393589, a4, v23, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x15400060175LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 393589);
      if ( a4 )
        LODWORD(a3) = a4;
      NtfsRaiseStatusInternal(a1, -1073741566, a3, 0, 393589LL);
    }
  }
  return 0;
}
