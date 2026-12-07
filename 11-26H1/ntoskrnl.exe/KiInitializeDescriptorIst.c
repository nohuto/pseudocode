/*
 * XREFs of KiInitializeDescriptorIst
 * Callers:
 *     KiEnableKvaShadowing
 * Callees:
 *     <none>
 */

__int64 *__fastcall KiInitializeDescriptorIst(__int64 a1, __int64 a2)
{
  __int64 v3; // r10
  __int64 i; // r8
  __int64 *result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx

  v3 = a1 - 384;
  for ( i = 1LL; i != 8; ++i )
  {
    result = *(__int64 **)(a2 + 8 * i + 4124);
    if ( result )
    {
      v6 = i << 9;
      v7 = (i << 9) + a2 + 16848;
      result -= 4;
      *(_QWORD *)(a2 + v6 + 16848) = v3;
      *(_QWORD *)(a2 + v6 + 16856) = result;
      *result = v7;
      *(_QWORD *)(a2 + 8 * i + 4124) = v7;
    }
  }
  return result;
}
