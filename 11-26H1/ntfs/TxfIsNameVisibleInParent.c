/*
 * XREFs of TxfIsNameVisibleInParent @ 0x1400FC268
 * Callers:
 *     TxfBuildIsolatedNormalizedName @ 0x1400FB02C (TxfBuildIsolatedNormalizedName.c)
 *     NtfsQueryLinksInfo @ 0x14021F950 (NtfsQueryLinksInfo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140130510 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfLookupNextIsoName @ 0x1401382F8 (TxfLookupNextIsoName.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     TxfLookupIsoName @ 0x140228D98 (TxfLookupIsoName.c)
 */

char __fastcall TxfIsNameVisibleInParent(__int64 a1, __int64 a2, int *a3, char a4)
{
  __int64 Fcb; // r15
  char v8; // bl
  char v9; // r12
  int v10; // r8d
  __int64 Scb; // rdi
  __int64 v12; // rcx
  _BYTE *i; // rax
  __int64 v15; // [rsp+48h] [rbp-60h] BYREF
  __int64 v16; // [rsp+50h] [rbp-58h]
  int v17; // [rsp+58h] [rbp-50h] BYREF
  __int64 v18; // [rsp+60h] [rbp-48h] BYREF
  __int64 v19; // [rsp+68h] [rbp-40h] BYREF
  __int64 v20; // [rsp+70h] [rbp-38h]
  __int64 v21; // [rsp+78h] [rbp-30h]

  Fcb = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  v8 = 1;
  v9 = 0;
  v17 = 0;
  v10 = *a3;
  if ( v10 != *(_DWORD *)(a2 + 8) )
  {
    if ( *((_BYTE *)a3 + 65) == 2
      || v10 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) + 184LL) + 8LL) )
    {
      v8 = 0;
    }
    else
    {
      Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a2 + 96), 0, *(_QWORD *)a3, 66, (__int64)&v17);
      v21 = Fcb;
      v9 = 1;
      Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
      v20 = Scb;
      v12 = *(_QWORD *)(Scb + 528);
      if ( v12 )
      {
        LODWORD(v16) = 0;
        v15 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 64) + 136LL), 1u);
        LOWORD(v15) = 4;
        WORD1(v15) = *((unsigned __int8 *)a3 + 64);
        v16 = (__int64)a3 + 66;
        for ( i = (_BYTE *)TxfLookupIsoName(*(_QWORD *)(Scb + 528), &v15, 0LL, &v19, &v18);
              i;
              i = (_BYTE *)TxfLookupNextIsoName(*(_QWORD *)(Scb + 528), &v15, 0LL, &v19, &v18) )
        {
          if ( (*i & 0x20) != 0 )
          {
            v8 = 1;
            break;
          }
          v8 = 0;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(Scb + 528) + 64LL) + 136LL));
      }
      if ( a4 && v8 && !*(_WORD *)(Scb + 656) )
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(Scb + 184), Scb, 0, 0LL, 0LL, Scb + 656);
    }
  }
  if ( v9 )
    NtfsReleaseFcbEx(a1, Fcb, 0);
  return v8;
}
