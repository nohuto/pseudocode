/*
 * XREFs of WmipFindISInDSByGuid
 * Callers:
 *     WmipUpdateDataSource
 *     WmipUpdateModifyGuid
 * Callees:
 *     WmipReferenceEntry
 */

_QWORD *__fastcall WmipFindISInDSByGuid(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r9
  _QWORD *i; // rcx
  __int64 v5; // r8
  _QWORD *v6; // rbx
  __int64 v7; // rdx

  v2 = (_QWORD *)(a1 + 40);
  for ( i = *(_QWORD **)(a1 + 40); i != v2; i = (_QWORD *)*i )
  {
    v5 = i[2];
    if ( v5 )
    {
      v6 = i - 5;
      v7 = *a2 - *(_QWORD *)(v5 + 72);
      if ( *a2 == *(_QWORD *)(v5 + 72) )
      {
        v7 = a2[1] - *(_QWORD *)(v5 + 80);
      }
      if ( !v7 )
      {
        WmipReferenceEntry((ULONG_PTR)(i - 5));
        return v6;
      }
    }
  }
  return 0LL;
}
