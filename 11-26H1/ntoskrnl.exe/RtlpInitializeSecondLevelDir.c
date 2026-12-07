/*
 * XREFs of RtlpInitializeSecondLevelDir
 * Callers:
 *     RtlpCreateHashTable
 * Callees:
 *     <none>
 */

void __fastcall RtlpInitializeSecondLevelDir(__int64 a1, unsigned int a2)
{
  unsigned int i; // r9d
  __int64 v3; // r8
  _QWORD *v4; // r8

  for ( i = 0; i < a2; *v4 = v4 )
  {
    v3 = i++;
    v4 = (_QWORD *)(a1 + 16 * v3);
    v4[1] = v4;
  }
}
