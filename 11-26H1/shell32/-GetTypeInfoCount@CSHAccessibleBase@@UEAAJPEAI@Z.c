/*
 * XREFs of ?GetTypeInfoCount@CSHAccessibleBase@@UEAAJPEAI@Z @ 0x18053D230
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ @ 0x18053D6B0 (-_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ.c)
 */

__int64 __fastcall CSHAccessibleBase::GetTypeInfoCount(CSHAccessibleBase *this, unsigned int *a2)
{
  __int64 result; // rax

  result = CSHAccessibleBase::_EnsureTypeInfo(this);
  *a2 = (int)result >= 0;
  return result;
}
