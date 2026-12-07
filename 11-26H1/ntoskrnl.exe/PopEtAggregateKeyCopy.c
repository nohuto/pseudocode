/*
 * XREFs of PopEtAggregateKeyCopy
 * Callers:
 *     PopEtAggregateGet
 *     PopEtAggregateKeyCopyFromProcess
 * Callees:
 *     PopEtStringReference
 */

void __fastcall PopEtAggregateKeyCopy(__int64 *a1, _OWORD *a2)
{
  __int64 v2; // r8
  signed __int64 v3; // rax
  signed __int64 v4; // rtt
  __int64 v5; // rcx

  *(_OWORD *)a1 = *a2;
  *((_OWORD *)a1 + 1) = a2[1];
  v2 = *a1;
  if ( *a1 && *(_WORD *)(v2 + 24) )
  {
    _m_prefetchw((const void *)(v2 + 16));
    v3 = *(_QWORD *)(v2 + 16);
    while ( (unsigned __int64)(v3 + 1) > 1 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 16), v3 + 1, v3);
      if ( v4 == v3 )
      {
        goto LABEL_6;
      }
    }
    if ( v3 )
    {
      __fastfail(0xEu);
    }
  }
LABEL_6:
  v5 = a1[1];
  if ( v5 )
  {
    PopEtStringReference(v5);
  }
}
