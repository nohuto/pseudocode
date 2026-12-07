/*
 * XREFs of ?SetWindowTheme@CStaticPropertyControl@@W7EAAJPEBG0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetWindowTheme@CStaticPropertyControl@@UEAAJPEBG0@Z
 */

__int64 __fastcall CStaticPropertyControl::SetWindowTheme(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  return CStaticPropertyControl::SetWindowTheme((HLOCAL *)(a1 - 8), a2, a3);
}
