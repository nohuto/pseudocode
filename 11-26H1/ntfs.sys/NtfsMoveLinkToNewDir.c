/*
 * XREFs of NtfsMoveLinkToNewDir
 * Callers:
 *     NtfsRenameToPrivateDir
 *     NtfsSetRenameInfo
 * Callees:
 *     memset
 *     NtfsAddScbToFspClose
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCombineLcbs
 *     NtfsCreateLcb
 *     NtfsFullDeleteLcb
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupLcbByFlags
 *     NtfsMoveLcb
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsRenameLcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteUsnJournalChanges
 */

void __fastcall NtfsMoveLinkToNewDir(
        __int64 a1,
        __m128i *a2,
        const void **a3,
        char a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        const void **a10,
        char a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v16; // r13
  _QWORD *v17; // r14
  unsigned int v18; // r10d
  __int16 v19; // ax
  char v20; // cl
  char v21; // dl
  __int64 v22; // rsi
  _QWORD *i; // rcx
  unsigned int v24; // r15d
  char v25; // di
  __int64 v27; // rcx
  char v28; // al
  __int64 v29; // rdi
  int v30; // edx
  signed int v31; // edx
  _QWORD *v32; // rdx
  __int64 v33; // rax
  char j; // cl
  __int64 v35; // r9
  __int64 v36; // rdi
  char v37; // al
  const void **v38; // r9
  _QWORD *Lcb; // rax
  char v40; // cl
  bool v41; // zf
  size_t v42; // [rsp+38h] [rbp-F0h]
  char v43; // [rsp+50h] [rbp-D8h]
  char v44; // [rsp+51h] [rbp-D7h]
  char v45; // [rsp+52h] [rbp-D6h]
  _QWORD *v46; // [rsp+58h] [rbp-D0h] BYREF
  _QWORD *v47; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v48; // [rsp+68h] [rbp-C0h]
  __int128 v49; // [rsp+70h] [rbp-B8h] BYREF
  __m128i v50; // [rsp+80h] [rbp-A8h] BYREF
  int v51; // [rsp+90h] [rbp-98h]
  __int64 v52; // [rsp+98h] [rbp-90h]
  _QWORD v53[12]; // [rsp+A0h] [rbp-88h] BYREF

  v16 = 0LL;
  v47 = 0LL;
  v17 = 0LL;
  v46 = 0LL;
  v44 = 0;
  v49 = 0LL;
  v43 = a4;
  memset(v53, 0, 0x58uLL);
  v18 = 0;
  v45 = 0;
  v50 = *a2;
  v19 = _mm_cvtsi128_si32(v50) - *(_WORD *)a3;
  v50.m128i_i16[0] = v19;
  if ( (unsigned __int16)v19 > 2u )
  {
    v50.m128i_i16[0] = v19 - 2;
  }
  v20 = *(_BYTE *)(*(_QWORD *)(a8 + 192) + 65LL) & 3;
  if ( v20 == 1 || v20 == 2 )
  {
    v21 = (v20 == 1) + 1;
    v51 = (v20 == 1) + 1;
    v17 = 0LL;
    v22 = a6;
    for ( i = *(_QWORD **)(a6 + 48); i != (_QWORD *)(a6 + 48); i = (_QWORD *)*i )
    {
      if ( (*((_DWORD *)i - 13) & 2) == 0 && *(_BYTE *)(i[17] + 65LL) == v21 )
      {
        v17 = i - 7;
        break;
      }
    }
    v46 = v17;
    v44 = 1;
    if ( v17 && (*(_BYTE *)(v17[24] + 65LL) & 3) == 2 && a4 == 1 )
    {
      memset(v53, 0, 0x58uLL);
      v45 = 1;
      for ( j = NtfsLookupInFileRecord(a1, a6, (_DWORD *)(a6 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v53); ; j = v37 )
      {
        v18 = 0;
        if ( !j )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x81000F4C11LL, v35, (_DWORD *)(a6 + 8), a6, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x81000F4C11LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF4C11u);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, a6 + 8, a6, 1002513LL);
        }
        v36 = v53[0] + *(unsigned __int16 *)(v53[0] + 20LL);
        v52 = v36;
        if ( (*(_BYTE *)(v36 + 65) & 3) == 2 )
        {
          break;
        }
        if ( v53[5] )
        {
          LODWORD(v42) = 0;
          v37 = NtfsLookupExternalAttribute(a1, a6, 0x30u, 0LL, 0LL, 0, 0LL, v42, (__int64)v53);
        }
        else
        {
          v37 = NtfsLookupInFileRecord(a1, a6, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v53);
        }
      }
      *((_QWORD *)&v49 + 1) = v36 + 66;
      LOWORD(v49) = 2 * *(unsigned __int8 *)(v36 + 64);
      WORD1(v49) = v49;
      v43 = 2;
    }
    else
    {
      v49 = *(_OWORD *)a3;
    }
  }
  else
  {
    v22 = a6;
  }
  if ( (a9 & 0x8000) == 0 && (a9 & 0x10000) == 0 )
  {
    goto LABEL_14;
  }
  v38 = a3;
  if ( (a9 & 0x400) == 0 )
  {
    v38 = a10;
  }
  Lcb = NtfsCreateLcb(a1, a5, v22, v38, a11, 0LL);
  v47 = Lcb;
  v16 = (__int64)Lcb;
  v18 = 0;
  if ( (a9 & 0x8000) == 0 )
  {
    goto LABEL_14;
  }
  v40 = *(_BYTE *)(Lcb[24] + 65LL) & 3;
  v41 = v40 == 1;
  if ( v40 == 1 )
  {
    goto LABEL_68;
  }
  if ( v40 == 2 )
  {
    v41 = 0;
LABEL_68:
    v17 = NtfsLookupLcbByFlags(v22, v41 + 1);
    v46 = v17;
  }
LABEL_14:
  v24 = v18;
  v48 = v18;
  v25 = 1;
  do
  {
    NtfsMoveLcb(a1, a8, a5, v22, (const void **)&v50, a3, a4, v25);
    if ( !v17 || !v44 )
    {
      goto LABEL_16;
    }
    NtfsMoveLcb(a1, (__int64)v17, a5, v22, (const void **)&v50, (const void **)&v49, v43, v25);
    v28 = a4;
    if ( v43 == a4 && !v25 )
    {
      NtfsCombineLcbs(a1, a8, (__int64)v17, 0);
      NtfsFullDeleteLcb(0LL, v17[3], (__int64 *)&v46);
      v17 = v46;
LABEL_16:
      v28 = a4;
    }
    if ( !v16 )
    {
      goto LABEL_18;
    }
    if ( (a9 & 0x10000) == 0 )
    {
      NtfsRenameLcb(a1, v16, a3, v28, v25);
      if ( v17 )
      {
        if ( !v44 )
        {
          NtfsRenameLcb(a1, (__int64)v17, a3, a4, v25);
          if ( v25 )
          {
            goto LABEL_18;
          }
          NtfsCombineLcbs(a1, a8, (__int64)v17, 0);
          NtfsFullDeleteLcb(0LL, v17[3], (__int64 *)&v46);
          v17 = v46;
        }
      }
    }
    if ( v25 )
    {
LABEL_18:
      v29 = a8;
      goto LABEL_19;
    }
    v29 = a8;
    NtfsCombineLcbs(a1, a8, v16, 1);
    NtfsFullDeleteLcb(0LL, *(_QWORD *)(v16 + 24), (__int64 *)&v47);
    v16 = (__int64)v47;
LABEL_19:
    if ( v24 )
    {
      v25 = 0;
    }
    else
    {
      if ( *(_DWORD *)(v22 + 268) )
      {
        v32 = *(_QWORD **)(v29 + 24);
        v33 = v32[23];
        if ( !*(_DWORD *)(v33 + 20) && !*(_DWORD *)(v33 + 268) && !NtfsAddScbToFspClose(a1, v32, 1, 1, 0LL) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF4CE4u);
          }
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1002724LL);
        }
      }
      if ( !a12 )
      {
        a12 = *(_QWORD *)(v29 + 192);
      }
      v25 = 0;
      NtfsPostUsnChangeWithOverrideOption(a1, v22, a7 | 0x1000, 0, 0LL, 0LL, a12);
      if ( *(_QWORD *)(a1 + 240) )
      {
        NtfsWriteUsnJournalChanges(a1);
      }
      NtfsPostUsnChangeWithOverrideOption(a1, v22, 0x2000, 0, 0LL, 0LL, a13);
      if ( *(_QWORD *)(a1 + 240) )
      {
        NtfsWriteUsnJournalChanges(a1);
      }
      v30 = *(_DWORD *)(a1 + 24);
      if ( v30 < 0 )
      {
        NtfsRaiseStatusInternal(a1, v30, 0, 0, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      v31 = *(_DWORD *)(a1 + 24);
      if ( v31 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v31 < 0xFFFFFFED
          && v31 != -1073741802
          && v31 != -1073741807
          && (unsigned int)(v31 + 2147483643) > 1
          && v31 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v31, 0xF4B55u);
        }
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(a1 + 24), 0, 0, 1002325LL);
      }
    }
    v48 = ++v24;
  }
  while ( v24 < 2 );
  if ( v45 )
  {
    NtfsCleanupAttributeContext(v27, v53);
  }
}
