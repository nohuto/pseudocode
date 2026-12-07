/*
 * XREFs of SepMergeObjectTypeListAccesses
 * Callers:
 *     SeAccessCheckByType
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     <none>
 */

__int64 __fastcall SepMergeObjectTypeListAccesses(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 i; // r10
  __int64 v4; // r9
  __int64 result; // rax

  for ( i = 0LL; (unsigned int)i < a3; *(_DWORD *)(a1 + v4 + 32) |= result )
  {
    v4 = 3 * i;
    i = (unsigned int)(i + 1);
    v4 *= 16LL;
    *(_DWORD *)(a1 + v4 + 28) &= *(_DWORD *)(a2 + v4 + 28);
    result = *(unsigned int *)(a2 + v4 + 32);
  }
  return result;
}
