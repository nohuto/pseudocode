/*
 * XREFs of ?GetTypeInfoCount@CSHAccessibleBase@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ
 */

__int64 __fastcall CSHAccessibleBase::GetTypeInfoCount(CSHAccessibleBase *this, unsigned int *a2)
{
  __int64 result; // rax

  result = CSHAccessibleBase::_EnsureTypeInfo(this);
  *a2 = (int)result >= 0;
  return result;
}
