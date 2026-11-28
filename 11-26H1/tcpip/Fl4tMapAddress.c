/*
 * XREFs of Fl4tMapAddress @ 0x1401B2CF0
 * Callers:
 *     <none>
 * Callees:
 *     Fl4tpMapNonUnicastAddress @ 0x1401B2DC0 (Fl4tpMapNonUnicastAddress.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall Fl4tMapAddress(__int64 a1)
{
  SCOPE_ID *v1; // rbx
  __int64 v2; // r10
  ULONG v3; // edx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(SCOPE_ID **)(a1 + 16);
  v2 = *(_QWORD *)(*(_QWORD *)a1 + 72LL);
  v3 = **(_DWORD **)(a1 + 8);
  if ( *(_BYTE *)(v2 + 196) & 8 | *(_BYTE *)(*(_QWORD *)a1 + 64LL) & 1 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 24) = *(_QWORD *)(v2 + 304);
    if ( (v3 & 0xF0) == 0xE0 || v3 == -1 )
      return Fl4tpMapNonUnicastAddress(*(_QWORD *)(a1 + 16), &v5, v2);
    if ( *(_DWORD *)(v2 + 1176) == 1 )
    {
      v1->0 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v2 + 1104);
      v1[1].0 = scopeid_unspecified.0;
      v1[2].Value = v3;
      return 0LL;
    }
    if ( *(_DWORD *)(v2 + 1176) == 2 )
    {
      memmove(
        *(void **)(a1 + 16),
        (const void *)(*(unsigned __int8 *)(v2 + 1162) + v2 + 1464),
        *(unsigned __int8 *)(v2 + 1162));
      return 0LL;
    }
  }
  return 1LL;
}
