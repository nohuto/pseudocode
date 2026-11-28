/*
 * XREFs of ?SetWindowTheme@CStaticPropertyControl@@UEAAJPEBG0@Z @ 0x1804464B0
 * Callers:
 *     ?SetWindowTheme@CStaticPropertyControl@@W7EAAJPEBG0@Z @ 0x180446510 (-SetWindowTheme@CStaticPropertyControl@@W7EAAJPEBG0@Z.c)
 * Callees:
 *     ?SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z @ 0x180082EC0 (-SetWindowTheme@CPropertyControlBase@@UEAAJPEBG0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStaticPropertyControl::SetWindowTheme(
        HLOCAL *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 result; // rax
  HLOCAL v7; // rcx

  result = CPropertyControlBase::SetWindowTheme(this, a2, a3);
  if ( (int)result >= 0 )
  {
    v7 = this[34];
    if ( v7 )
      return (*(__int64 (__fastcall **)(HLOCAL, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)v7 + 40LL))(
               v7,
               a2,
               a3);
  }
  return result;
}
