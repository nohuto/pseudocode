/*
 * XREFs of CmRmIsKCBVisible
 * Callers:
 *     CmpFindSubKeyByNumberEx
 * Callees:
 *     CmpTransUowIsEqual
 */

char __fastcall CmRmIsKCBVisible(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8

  v3 = *(_QWORD *)(a1 + 240);
  if ( !v3 )
  {
    return 1;
  }
  if ( !a2 )
  {
    return 0;
  }
  if ( a2 == v3 )
  {
    return 1;
  }
  v5 = *(_QWORD *)(a2 + 56);
  if ( !v5 )
  {
    return CmpTransUowIsEqual((const void *)(a2 + 88), (const void *)(v3 + 88));
  }
  v6 = *(_QWORD *)(v3 + 56);
  if ( !v6 )
  {
    return CmpTransUowIsEqual((const void *)(a2 + 88), (const void *)(v3 + 88));
  }
  return v5 == v6;
}
