/*
 * XREFs of ?Release@CCommonLayoutModifier@@UEAAKXZ
 * Callers:
 *     ?Release@CCommonLayoutModifier@@W7EAAKXZ
 *     CCommonLayoutModifier_CreateInstance
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CCommonLayoutModifier::Release(CCommonLayoutModifier *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v1;
}
