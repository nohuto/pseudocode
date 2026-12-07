/*
 * XREFs of CompareResourcePoolByPartition
 * Callers:
 *     FindOrCreateResourcePool
 *     RegisterResourcePool
 * Callees:
 *     <none>
 */

__int64 __fastcall CompareResourcePoolByPartition(unsigned __int64 *a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v4; // rax

  v2 = *(_QWORD *)(a2 + 40);
  if ( *a1 == v2 )
  {
    v4 = *(_QWORD *)(a2 + 48);
    if ( a1[1] == v4 )
    {
      return 0LL;
    }
    else
    {
      return a1[1] < v4 ? -1 : 1;
    }
  }
  else if ( *a1 < v2 )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return 1LL;
  }
}
