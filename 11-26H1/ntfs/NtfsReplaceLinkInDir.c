/*
 * XREFs of NtfsReplaceLinkInDir @ 0x1400D3314
 * Callers:
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsFullDeleteLcb @ 0x14017FDB0 (NtfsFullDeleteLcb.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     NtfsLookupLcbByFlags @ 0x1401B6AE0 (NtfsLookupLcbByFlags.c)
 *     NtfsCombineLcbs @ 0x140200B08 (NtfsCombineLcbs.c)
 *     NtfsRenameLcb @ 0x140223DA0 (NtfsRenameLcb.c)
 */

__int64 __fastcall NtfsReplaceLinkInDir(__int64 a1, int a2, __int64 a3, int a4, char a5, __int64 a6, char a7)
{
  __int64 v7; // rbx
  int v11; // r9d
  __int64 Lcb; // r14
  __int64 v13; // rdx
  char v14; // cl
  bool v15; // zf
  __int64 v16; // rdi
  __int64 v17; // rbp
  __int64 result; // rax
  int v19; // r9d
  __int64 v20[5]; // [rsp+30h] [rbp-28h] BYREF

  v7 = 0LL;
  v20[0] = 0LL;
  Lcb = NtfsCreateLcb(a1, a2, a3, a6, a7, 0LL);
  v13 = *(_QWORD *)(Lcb + 192);
  v14 = *(_BYTE *)(v13 + 65) & 3;
  v15 = v14 == 1;
  if ( v14 != 1 )
  {
    v16 = 0LL;
    v17 = 0LL;
    if ( v14 != 2 )
      goto LABEL_5;
    v15 = 0;
  }
  LOBYTE(v13) = v15 + 1;
  v7 = NtfsLookupLcbByFlags(a3, v13);
  v20[0] = v7;
  v16 = v7;
  v17 = v7;
LABEL_5:
  LOBYTE(v11) = a5;
  result = NtfsRenameLcb(a1, Lcb, a4, v11, 0);
  if ( v16 )
  {
    LOBYTE(v19) = a5;
    NtfsRenameLcb(a1, v7, a4, v19, 0);
    NtfsCombineLcbs(a1, Lcb, v7, 0LL);
    return NtfsFullDeleteLcb(0LL, *(_QWORD *)(v17 + 24), v20);
  }
  return result;
}
