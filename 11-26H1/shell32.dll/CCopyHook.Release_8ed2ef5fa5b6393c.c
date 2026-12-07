/*
 * XREFs of ?Release@CCopyHook@@UEAAKXZ
 * Callers:
 *     ?Release@CCopyHook@@W7EAAKXZ
 *     CCopyHook_CreateInstance
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CCopyHook::Release(CCopyHook *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x14);
  }
  return v1;
}
