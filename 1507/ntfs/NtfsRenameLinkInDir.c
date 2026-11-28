/*
 * XREFs of NtfsRenameLinkInDir @ 0x1C00DAD40
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateLcb @ 0x1C00A48A0 (NtfsCreateLcb.c)
 *     NtfsFullDeleteLcb @ 0x1C00A65A0 (NtfsFullDeleteLcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupLcbByFlags @ 0x1C00DA02C (NtfsLookupLcbByFlags.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00DA188 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsRenameLcb @ 0x1C00DB1B4 (NtfsRenameLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsCombineLcbs @ 0x1C01A7D38 (NtfsCombineLcbs.c)
 */

void __fastcall NtfsRenameLinkInDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const void **a5,
        char a6,
        int a7,
        const void **a8,
        char a9,
        __int64 a10,
        __int64 a11)
{
  _QWORD *v14; // r13
  __int64 *v15; // r15
  __int64 *v16; // rax
  unsigned int v17; // edi
  char v18; // si
  __int64 v20; // rcx
  __int64 v21; // rsi
  char i; // cl
  __int64 v23; // rdi
  char v24; // al
  const void **v25; // r9
  _QWORD *Lcb; // rax
  char v27; // cl
  size_t Size; // [rsp+38h] [rbp-E0h]
  char v29; // [rsp+50h] [rbp-C8h]
  char v30; // [rsp+51h] [rbp-C7h]
  __int64 *v31; // [rsp+58h] [rbp-C0h] BYREF
  _QWORD *v32; // [rsp+60h] [rbp-B8h] BYREF
  unsigned int v33; // [rsp+68h] [rbp-B0h]
  __int128 v34; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+80h] [rbp-98h]
  __int64 v36[12]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v37; // [rsp+138h] [rbp+20h]

  v37 = a4;
  v29 = a6;
  v14 = 0LL;
  v32 = 0LL;
  v15 = 0LL;
  v31 = 0LL;
  v30 = 0;
  if ( (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a4 + 208) + 65LL) & 3) - 1) <= 1u )
  {
    v16 = NtfsLookupLcbByFlags(a3, ((*(_BYTE *)(*(_QWORD *)(a4 + 208) + 65LL) & 3) == 1) + 1);
    v15 = v16;
    v31 = v16;
    if ( v16 && (*(_BYTE *)(v16[26] + 65) & 3) == 2 && a6 == 1 )
    {
      memset(v36, 0, 0x58uLL);
      v30 = 1;
      for ( i = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v36); ; i = v24 )
      {
        if ( !i )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 998061, a4, a3 + 8, a3);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x83000F3AADLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 998061);
          NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 998061LL);
        }
        v23 = v36[0] + *(unsigned __int16 *)(v36[0] + 20);
        v35 = v23;
        if ( (*(_BYTE *)(v23 + 65) & 3) == 2 )
          break;
        if ( v36[5] )
        {
          LODWORD(Size) = 0;
          v24 = NtfsLookupExternalAttribute(a1, a3, 48, 0LL, 0, 0LL, Size, (__int64)v36);
        }
        else
        {
          v24 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v36);
        }
      }
      *((_QWORD *)&v34 + 1) = v23 + 66;
      LOWORD(v34) = 2 * *(unsigned __int8 *)(v23 + 64);
      WORD1(v34) = v34;
      v29 = 2;
    }
    else
    {
      v34 = *(_OWORD *)a5;
    }
  }
  if ( (a7 & 0x80000) == 0 && ((a7 & 0x8000) != 0 || (a7 & 0x10000) != 0) )
  {
    v25 = a5;
    if ( (a7 & 0x400) == 0 )
      v25 = a8;
    Lcb = (_QWORD *)NtfsCreateLcb(a1, a2, a3, v25, a9, 0LL);
    v32 = Lcb;
    v14 = Lcb;
    if ( (a7 & 0x8000) != 0 )
    {
      v27 = *(_BYTE *)(Lcb[26] + 65LL) & 3;
      if ( (unsigned __int8)(v27 - 1) <= 1u )
      {
        v15 = NtfsLookupLcbByFlags(a3, (v27 == 1) + 1);
        v31 = v15;
        v34 = *(_OWORD *)a5;
      }
    }
  }
  v17 = 0;
  v33 = 0;
  v18 = 1;
  do
  {
    LOBYTE(a4) = a6;
    NtfsRenameLcb(a1, v37, (_DWORD)a5, a4, v18);
    if ( v15 )
    {
      LOBYTE(a4) = v29;
      NtfsRenameLcb(a1, (_DWORD)v15, (unsigned int)&v34, a4, v18);
      if ( v18 )
        goto LABEL_11;
      if ( v29 == a6 )
      {
        NtfsCombineLcbs(v37, v15);
        NtfsFullDeleteLcb(v15[3], (PVOID *)&v31);
        v15 = v31;
      }
    }
    if ( v18 || !v14 )
    {
LABEL_11:
      v21 = v37;
      goto LABEL_12;
    }
    if ( (a7 & 0x10000) == 0 )
    {
      LOBYTE(a4) = a6;
      NtfsRenameLcb(a1, (_DWORD)v14, (_DWORD)a5, a4, 0);
    }
    v21 = v37;
    NtfsCombineLcbs(v37, v14);
    NtfsFullDeleteLcb(v14[3], (PVOID *)&v32);
    v14 = v32;
LABEL_12:
    if ( !v17 )
    {
      if ( !a10 )
        a10 = *(_QWORD *)(v21 + 208);
      NtfsWriteUsnForRenameAndCommit(a1, a3, a10, a11);
    }
    v33 = ++v17;
    v18 = 0;
  }
  while ( v17 < 2 );
  if ( v30 )
    NtfsCleanupAttributeContext(v20, v36);
}
