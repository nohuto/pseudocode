/*
 * XREFs of PfpPartitionReferenceParentSafeByProcess
 * Callers:
 *     PfCheckDeprioritizeFile
 *     PfSnEndTrace
 * Callees:
 *     <none>
 */

__int64 __fastcall PfpPartitionReferenceParentSafeByProcess(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r8
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  __int64 v6; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a2 + 1880);
  _m_prefetchw((const void *)(v2 + 40));
  v4 = *(_QWORD *)(v2 + 40);
  while ( (unsigned __int64)(v4 + 1) > 1 )
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 40), v4 + 1, v4);
    if ( v5 == v4 )
    {
      v6 = *(_QWORD *)(v2 + 32);
      result = v2;
      goto LABEL_5;
    }
  }
  if ( v4 )
  {
    __fastfail(0xEu);
  }
  result = 0LL;
  v6 = 0LL;
LABEL_5:
  *a1 = v6;
  return result;
}
