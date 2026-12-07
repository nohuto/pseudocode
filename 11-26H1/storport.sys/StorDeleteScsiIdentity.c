/*
 * XREFs of StorDeleteScsiIdentity
 * Callers:
 *     RaidBusEnumeratorProcessBusUnit
 *     RaidDeleteBusEnumerator
 *     RaidUnitFreeResources
 * Callees:
 *     StorFreeAnsiString
 */

__int64 __fastcall StorDeleteScsiIdentity(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  __int64 result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, '21aR');
    *(_QWORD *)a1 = 0LL;
  }
  StorFreeAnsiString(a1 + 8);
  v3 = *(void **)(a1 + 32);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, '21aR');
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  v4 = *(void **)(a1 + 40);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, '21aR');
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v5 = *(void **)(a1 + 48);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, '21aR');
  }
  result = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  return result;
}
