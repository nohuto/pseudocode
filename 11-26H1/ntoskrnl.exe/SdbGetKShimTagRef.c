/*
 * XREFs of SdbGetKShimTagRef
 * Callers:
 *     KsepDbGetShimInfo
 * Callees:
 *     SdbFindFirstStringIndexedTag
 *     SdbFindFirstTag
 *     SdbTagIDToTagRef
 */

__int64 __fastcall SdbGetKShimTagRef(__int64 a1, const WCHAR *a2)
{
  _RTL_RUN_ONCE *v2; // rbx
  unsigned int v5; // eax
  unsigned int FirstStringIndexedTag; // edi
  int v7; // eax
  _OWORD v9[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v10; // [rsp+50h] [rbp-38h]
  unsigned int v11; // [rsp+90h] [rbp+8h] BYREF

  v2 = *(_RTL_RUN_ONCE **)(a1 + 16);
  v11 = 0;
  memset(v9, 0, sizeof(v9));
  v10 = 0LL;
  if ( !v2
    || (v5 = SdbFindFirstStringIndexedTag(v2, 0x7025u, 0x6001u, a2, (__int64)v9),
        FirstStringIndexedTag = v5,
        *(_RTL_RUN_ONCE **)(a1 + 16) == v2)
    && (unsigned int)SdbFindFirstTag((__int64)v2, v5, 4120)
    || !FirstStringIndexedTag )
  {
    v2 = *(_RTL_RUN_ONCE **)(a1 + 8);
    FirstStringIndexedTag = SdbFindFirstStringIndexedTag(v2, 0x7025u, 0x6001u, a2, (__int64)v9);
  }
  v7 = SdbTagIDToTagRef(a1, (__int64)v2, FirstStringIndexedTag, &v11);
  return v7 != 0 ? v11 : 0;
}
