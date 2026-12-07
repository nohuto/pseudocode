/*
 * XREFs of StorDeleteNVMeIdentity
 * Callers:
 *     StorProcessNVMeEnumeratorFillInfo
 *     StorProcessNVMeUnitEnumerator
 * Callees:
 *     StorFreeAnsiString
 */

__int64 __fastcall StorDeleteNVMeIdentity(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  StorFreeAnsiString(a1 + 8);
  v2 = *(void **)(a1 + 48);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'CNaR');
  }
  result = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  return result;
}
