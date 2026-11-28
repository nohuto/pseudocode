/*
 * XREFs of NtfsMoveLinkToNewDir @ 0x1C00D9600
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsAddScbToFspClose @ 0x1C0003AA0 (NtfsAddScbToFspClose.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateLcb @ 0x1C00A48A0 (NtfsCreateLcb.c)
 *     NtfsFullDeleteLcb @ 0x1C00A65A0 (NtfsFullDeleteLcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsMoveLcb @ 0x1C00D9BE8 (NtfsMoveLcb.c)
 *     NtfsLookupLcbByFlags @ 0x1C00DA02C (NtfsLookupLcbByFlags.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00DA188 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsRenameLcb @ 0x1C00DB1B4 (NtfsRenameLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsCombineLcbs @ 0x1C01A7D38 (NtfsCombineLcbs.c)
 */

char __fastcall NtfsMoveLinkToNewDir(
        __int64 a1,
        __m128i *a2,
        const void **a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        const void **a9,
        char a10,
        __int64 a11,
        __int64 a12)
{
  unsigned int v13; // r15d
  _QWORD *v14; // r13
  __int64 *v15; // r14
  __int64 *v16; // rax
  char v17; // r11
  char v18; // si
  __int64 v20; // rcx
  int v21; // r9d
  char v22; // al
  __int64 v23; // rsi
  _QWORD *v24; // rdx
  __int64 v25; // rax
  char v26; // cl
  char i; // cl
  int v28; // r9d
  __int64 v29; // rsi
  char v30; // al
  const void **v31; // r9
  _QWORD *Lcb; // rax
  char v33; // cl
  int v34; // r9d
  char result; // al
  size_t Size; // [rsp+38h] [rbp-F0h]
  char v37; // [rsp+50h] [rbp-D8h]
  char v38; // [rsp+51h] [rbp-D7h]
  char v39; // [rsp+52h] [rbp-D6h]
  __int64 *v40; // [rsp+58h] [rbp-D0h] BYREF
  _QWORD *v41; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v42; // [rsp+68h] [rbp-C0h]
  __m128i v43; // [rsp+70h] [rbp-B8h] BYREF
  __int128 v44; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+90h] [rbp-98h]
  __int64 v46[12]; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v47; // [rsp+140h] [rbp+18h]

  v47 = (__int64)a3;
  v13 = 0;
  v14 = 0LL;
  v41 = 0LL;
  v15 = 0LL;
  v40 = 0LL;
  v37 = 0;
  v39 = a4;
  v38 = 0;
  v43 = *a2;
  v43.m128i_i16[0] = _mm_cvtsi128_si32(v43) - *(_WORD *)a3;
  if ( v43.m128i_i16[0] > 2u )
    v43.m128i_i16[0] -= 2;
  v26 = *(_BYTE *)(*(_QWORD *)(a7 + 208) + 65LL) & 3;
  if ( (unsigned __int8)(v26 - 1) <= 1u )
  {
    v16 = (__int64 *)NtfsLookupLcbByFlags(a6, (unsigned int)(v26 == 1) + 1);
    v15 = v16;
    v40 = v16;
    v37 = 1;
    if ( v16 && (*(_BYTE *)(v16[26] + 65) & 3) == 2 && v17 == 1 )
    {
      memset(v46, 0, 0x58uLL);
      v38 = 1;
      for ( i = NtfsLookupInFileRecord(a1, a6, (_DWORD *)(a6 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v46); ; i = v30 )
      {
        if ( !i )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 997685, v28, a6 + 8, a6);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x81000F3935LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 997685);
          NtfsRaiseStatusInternal(a1, -1073741566, a6 + 8, a6, 997685LL);
        }
        v29 = v46[0] + *(unsigned __int16 *)(v46[0] + 20);
        v45 = v29;
        if ( (*(_BYTE *)(v29 + 65) & 3) == 2 )
          break;
        if ( v46[5] )
        {
          LODWORD(Size) = 0;
          v30 = NtfsLookupExternalAttribute(a1, a6, 48, 0LL, 0, 0LL, Size, (__int64)v46);
        }
        else
        {
          v30 = NtfsLookupInFileRecord(a1, a6, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v46);
        }
      }
      *((_QWORD *)&v44 + 1) = v29 + 66;
      LOWORD(v44) = 2 * *(unsigned __int8 *)(v29 + 64);
      WORD1(v44) = v44;
      v39 = 2;
      a3 = (const void **)v47;
    }
    else
    {
      v44 = *(_OWORD *)a3;
    }
  }
  if ( (a8 & 0x8000) != 0 || (a8 & 0x10000) != 0 )
  {
    v31 = a3;
    if ( (a8 & 0x400) == 0 )
      v31 = a9;
    Lcb = (_QWORD *)NtfsCreateLcb(a1, a5, a6, v31, a10, 0LL);
    v41 = Lcb;
    v14 = Lcb;
    if ( (a8 & 0x8000) != 0 )
    {
      v33 = *(_BYTE *)(Lcb[26] + 65LL) & 3;
      if ( (unsigned __int8)(v33 - 1) <= 1u )
      {
        v15 = (__int64 *)NtfsLookupLcbByFlags(a6, (unsigned int)(v33 == 1) + 1);
        v40 = v15;
      }
    }
  }
  v42 = 0;
  v18 = 1;
  do
  {
    NtfsMoveLcb(a1, a7, a5, a6, (__int64)&v43, v47, a4, v18);
    if ( !v15 || !v37 )
      goto LABEL_9;
    NtfsMoveLcb(a1, (_DWORD)v15, a5, a6, (__int64)&v43, (__int64)&v44, v39, v18);
    v22 = a4;
    if ( v39 == a4 && !v18 )
    {
      NtfsCombineLcbs(a7, v15);
      NtfsFullDeleteLcb(v15[3], (PVOID *)&v40);
      v15 = v40;
LABEL_9:
      v22 = a4;
    }
    if ( !v14 )
      goto LABEL_11;
    if ( (a8 & 0x10000) == 0 )
    {
      LOBYTE(v21) = v22;
      NtfsRenameLcb(a1, (_DWORD)v14, v47, v21, v18);
      if ( v15 )
      {
        if ( !v37 )
        {
          LOBYTE(v34) = a4;
          NtfsRenameLcb(a1, (_DWORD)v15, v47, v34, v18);
          if ( v18 )
            goto LABEL_11;
          NtfsCombineLcbs(a7, v15);
          NtfsFullDeleteLcb(v15[3], (PVOID *)&v40);
          v15 = v40;
        }
      }
    }
    if ( v18 )
    {
LABEL_11:
      v23 = a7;
      goto LABEL_12;
    }
    v23 = a7;
    NtfsCombineLcbs(a7, v14);
    NtfsFullDeleteLcb(v14[3], (PVOID *)&v41);
    v14 = v41;
LABEL_12:
    if ( !v13 )
    {
      if ( *(_DWORD *)(a6 + 244) )
      {
        v24 = *(_QWORD **)(v23 + 24);
        v25 = v24[21];
        if ( !*(_DWORD *)(v25 + 20) && !*(_DWORD *)(v25 + 244) && !NtfsAddScbToFspClose(a1, v24, 1, 1) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741670, 997872);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 997872LL);
        }
      }
      if ( !a11 )
        a11 = *(_QWORD *)(v23 + 208);
      NtfsWriteUsnForRenameAndCommit(a1, a6, a11, a12);
    }
    v42 = ++v13;
    v18 = 0;
  }
  while ( v13 < 2 );
  result = v38;
  if ( v38 )
    return NtfsCleanupAttributeContext(v20, v46);
  return result;
}
