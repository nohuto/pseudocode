/*
 * XREFs of MiJumpStack
 * Callers:
 *     <none>
 * Callees:
 *     KeGenericCallDpcEx
 */

void __fastcall MiJumpStack(__int64 a1)
{
  KeGenericCallDpcEx((__int64)MiDoStackCopy, a1);
}
