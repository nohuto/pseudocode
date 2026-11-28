/*
 * XREFs of _dynamic_initializer_for__NumberFormattingClassId__ @ 0x1800B1820
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800EFE74 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

int dynamic_initializer_for__NumberFormattingClassId__()
{
  HRESULT StringReference; // eax
  int v1; // edx
  unsigned int v2; // r8d

  StringReference = WindowsCreateStringReference(
                      L"Windows.Globalization.NumberFormatting.DecimalFormatter",
                      0x37u,
                      &stru_1804DBFB0,
                      &qword_1804DBFC8);
  if ( StringReference < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)StringReference, v1, v2);
    __debugbreak();
  }
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__NumberFormattingClassId__);
}
