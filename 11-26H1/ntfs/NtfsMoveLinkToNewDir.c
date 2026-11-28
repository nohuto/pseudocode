/*
 * XREFs of NtfsMoveLinkToNewDir @ 0x140183058
 * Callers:
 *     NtfsRenameToPrivateDir @ 0x140183C9C (NtfsRenameToPrivateDir.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsFullDeleteLcb @ 0x14017FDB0 (NtfsFullDeleteLcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsMoveLcb @ 0x1401837B0 (NtfsMoveLcb.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     NtfsLookupLcbByFlags @ 0x1401B6AE0 (NtfsLookupLcbByFlags.c)
 *     NtfsCombineLcbs @ 0x140200B08 (NtfsCombineLcbs.c)
 *     NtfsAddScbToFspClose @ 0x140202250 (NtfsAddScbToFspClose.c)
 *     NtfsRenameLcb @ 0x140223DA0 (NtfsRenameLcb.c)
 */

void __fastcall NtfsMoveLinkToNewDir(
        __int64 a1,
        __m128i *a2,
        _WORD *a3,
        char a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v16; // r13
  __int64 v17; // r14
  unsigned int v18; // r10d
  __int16 v19; // ax
  char v20; // cl
  char v21; // dl
  __int64 v22; // rsi
  _QWORD *i; // rcx
  unsigned int v24; // r15d
  char v25; // di
  __int64 v27; // rcx
  int v28; // r8d
  __int64 v29; // r9
  char v30; // al
  __int64 v31; // rdi
  __int64 v32; // rdx
  signed int v33; // edx
  __int64 v34; // rdx
  __int64 v35; // rax
  char j; // cl
  int v37; // r9d
  __int64 v38; // rdi
  char v39; // al
  int v40; // r9d
  __int64 Lcb; // rax
  __int64 v42; // rdx
  char v43; // cl
  bool v44; // zf
  size_t v45; // [rsp+38h] [rbp-F0h]
  char v46; // [rsp+50h] [rbp-D8h]
  char v47; // [rsp+51h] [rbp-D7h]
  char v48; // [rsp+52h] [rbp-D6h]
  __int64 v49; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v50; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v51; // [rsp+68h] [rbp-C0h]
  __int128 v52; // [rsp+70h] [rbp-B8h] BYREF
  __m128i v53; // [rsp+80h] [rbp-A8h] BYREF
  int v54; // [rsp+90h] [rbp-98h]
  __int64 v55; // [rsp+98h] [rbp-90h]
  _QWORD v56[12]; // [rsp+A0h] [rbp-88h] BYREF

  v16 = 0LL;
  v50 = 0LL;
  v17 = 0LL;
  v49 = 0LL;
  v47 = 0;
  v52 = 0LL;
  v46 = a4;
  memset(v56, 0, 0x58uLL);
  v18 = 0;
  v48 = 0;
  v53 = *a2;
  v19 = _mm_cvtsi128_si32(v53) - *a3;
  v53.m128i_i16[0] = v19;
  if ( (unsigned __int16)v19 > 2u )
    v53.m128i_i16[0] = v19 - 2;
  v20 = *(_BYTE *)(*(_QWORD *)(a8 + 192) + 65LL) & 3;
  if ( v20 == 1 || v20 == 2 )
  {
    v21 = (v20 == 1) + 1;
    v54 = (v20 == 1) + 1;
    v17 = 0LL;
    v22 = a6;
    for ( i = *(_QWORD **)(a6 + 48); i != (_QWORD *)(a6 + 48); i = (_QWORD *)*i )
    {
      if ( (*((_DWORD *)i - 13) & 2) == 0 && *(_BYTE *)(i[17] + 65LL) == v21 )
      {
        v17 = (__int64)(i - 7);
        break;
      }
    }
    v49 = v17;
    v47 = 1;
    if ( v17 && (*(_BYTE *)(*(_QWORD *)(v17 + 192) + 65LL) & 3) == 2 && a4 == 1 )
    {
      memset(v56, 0, 0x58uLL);
      v48 = 1;
      for ( j = NtfsLookupInFileRecord(a1, a6, (_DWORD *)(a6 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v56); ; j = v39 )
      {
        v18 = 0;
        if ( !j )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1002513, v37, (_DWORD *)(a6 + 8), a6, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x81000F4C11LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF4C11u);
          NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a6 + 8), a6, 1002513LL);
        }
        v38 = v56[0] + *(unsigned __int16 *)(v56[0] + 20LL);
        v55 = v38;
        if ( (*(_BYTE *)(v38 + 65) & 3) == 2 )
          break;
        if ( v56[5] )
        {
          LODWORD(v45) = 0;
          v39 = NtfsLookupExternalAttribute(a1, a6, 0x30u, 0LL, 0LL, 0, 0LL, v45, (__int64)v56);
        }
        else
        {
          v39 = NtfsLookupInFileRecord(a1, a6, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v56);
        }
      }
      *((_QWORD *)&v52 + 1) = v38 + 66;
      LOWORD(v52) = 2 * *(unsigned __int8 *)(v38 + 64);
      WORD1(v52) = v52;
      v46 = 2;
    }
    else
    {
      v52 = *(_OWORD *)a3;
    }
  }
  else
  {
    v22 = a6;
  }
  if ( (a9 & 0x8000) == 0 && (a9 & 0x10000) == 0 )
    goto LABEL_14;
  v40 = (int)a3;
  if ( (a9 & 0x400) == 0 )
    v40 = a10;
  Lcb = NtfsCreateLcb(a1, a5, v22, v40, a11, 0LL);
  v50 = Lcb;
  v16 = Lcb;
  v18 = 0;
  if ( (a9 & 0x8000) == 0 )
    goto LABEL_14;
  v43 = *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3;
  v44 = v43 == 1;
  if ( v43 == 1 )
    goto LABEL_68;
  if ( v43 == 2 )
  {
    v44 = 0;
LABEL_68:
    LOBYTE(v42) = v44 + 1;
    v17 = NtfsLookupLcbByFlags(v22, v42);
    v49 = v17;
  }
LABEL_14:
  v24 = v18;
  v51 = v18;
  v25 = 1;
  do
  {
    NtfsMoveLcb(a1, a8, a5, v22, (__int64)&v53, (__int64)a3, a4, v25);
    if ( !v17 || !v47 )
      goto LABEL_16;
    NtfsMoveLcb(a1, v17, a5, v22, (__int64)&v53, (__int64)&v52, v46, v25);
    v30 = a4;
    if ( v46 == a4 && !v25 )
    {
      NtfsCombineLcbs(a1, a8, v17, 0LL);
      NtfsFullDeleteLcb(0LL, *(_QWORD *)(v17 + 24), &v49);
      v17 = v49;
LABEL_16:
      v30 = a4;
    }
    if ( !v16 )
      goto LABEL_18;
    if ( (a9 & 0x10000) == 0 )
    {
      LOBYTE(v29) = v30;
      NtfsRenameLcb(a1, v16, (_DWORD)a3, v29, v25);
      if ( v17 )
      {
        if ( !v47 )
        {
          LOBYTE(v29) = a4;
          NtfsRenameLcb(a1, v17, (_DWORD)a3, v29, v25);
          if ( v25 )
            goto LABEL_18;
          NtfsCombineLcbs(a1, a8, v17, 0LL);
          NtfsFullDeleteLcb(0LL, *(_QWORD *)(v17 + 24), &v49);
          v17 = v49;
        }
      }
    }
    if ( v25 )
    {
LABEL_18:
      v31 = a8;
      goto LABEL_19;
    }
    LOBYTE(v29) = 1;
    v31 = a8;
    NtfsCombineLcbs(a1, a8, v16, v29);
    NtfsFullDeleteLcb(0LL, *(_QWORD *)(v16 + 24), &v50);
    v16 = v50;
LABEL_19:
    if ( v24 )
    {
      v25 = 0;
    }
    else
    {
      if ( *(_DWORD *)(v22 + 268) )
      {
        v34 = *(_QWORD *)(v31 + 24);
        v35 = *(_QWORD *)(v34 + 184);
        if ( !*(_DWORD *)(v35 + 20) && !*(_DWORD *)(v35 + 268) )
        {
          LOBYTE(v29) = 1;
          LOBYTE(v28) = 1;
          if ( !(unsigned __int8)NtfsAddScbToFspClose(a1, v34, v28, v29, 0LL) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF4CE4u);
            NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 1002724LL);
          }
        }
      }
      if ( !a12 )
        a12 = *(_QWORD *)(v31 + 192);
      v25 = 0;
      NtfsPostUsnChangeWithOverrideOption(a1, v22, a7 | 0x1000, 0, 0LL, 0LL, a12);
      if ( *(_QWORD *)(a1 + 240) )
        NtfsWriteUsnJournalChanges(a1);
      NtfsPostUsnChangeWithOverrideOption(a1, v22, 0x2000u, 0, 0LL, 0LL, a13);
      if ( *(_QWORD *)(a1 + 240) )
        NtfsWriteUsnJournalChanges(a1);
      v32 = *(unsigned int *)(a1 + 24);
      if ( (int)v32 < 0 )
        NtfsRaiseStatusInternal(a1, v32, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
      v33 = *(_DWORD *)(a1 + 24);
      if ( v33 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v33 < 0xFFFFFFED
          && v33 != -1073741802
          && v33 != -1073741807
          && (unsigned int)(v33 + 2147483643) > 1
          && v33 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v33, 0xF4B55u);
        }
        NtfsRaiseStatusInternal(a1, *(unsigned int *)(a1 + 24), 0LL, 0LL, 1002325LL);
      }
    }
    v51 = ++v24;
  }
  while ( v24 < 2 );
  if ( v48 )
    NtfsCleanupAttributeContext(v27, v56);
}
