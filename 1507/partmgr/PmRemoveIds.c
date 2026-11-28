/*
 * XREFs of PmRemoveIds @ 0x1C0014240
 * Callers:
 *     PmRemoveHelper @ 0x1C0007A44 (PmRemoveHelper.c)
 *     PmValidateIds @ 0x1C00140A0 (PmValidateIds.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmRemoveIds(__int64 a1)
{
  _RTL_AVL_TABLE *v2; // rdi
  __int64 **v3; // rax
  __int64 *v4; // rdx
  __int64 v5; // r8
  __int64 **v6; // rbx
  __int64 *v8; // rdx
  __int64 v9; // rax

  v2 = (_RTL_AVL_TABLE *)*((_QWORD *)PmControlObject + 8);
  v3 = (__int64 **)(a1 + 296);
  if ( *v3 != (__int64 *)v3 )
  {
    v4 = *v3;
    v5 = **v3;
    if ( (__int64 **)(*v3)[1] != v3 || *(__int64 **)(v5 + 8) != v4 )
      __fastfail(3u);
    *v3 = (__int64 *)v5;
    *(_QWORD *)(v5 + 8) = v3;
    RtlDeleteElementGenericTableAvl(v2 + 2, v4);
  }
  v6 = (__int64 **)(a1 + 312);
  while ( *v6 != (__int64 *)v6 )
  {
    v8 = *v6;
    v9 = **v6;
    if ( (__int64 **)(*v6)[1] != v6 || *(__int64 **)(v9 + 8) != v8 )
      __fastfail(3u);
    *v6 = (__int64 *)v9;
    *(_QWORD *)(v9 + 8) = v6;
    RtlDeleteElementGenericTableAvl(v2 + 3, v8);
  }
  return 0LL;
}
