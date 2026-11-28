/*
 * XREFs of ?v_ShouldHideMenu@CStartMenuPin@@MEAAHI@Z @ 0x18039A7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsXamlStartMenuEnabled@@YA_NXZ @ 0x1800B67D0 (-IsXamlStartMenuEnabled@@YA_NXZ.c)
 */

__int64 __fastcall CStartMenuPin::v_ShouldHideMenu(CStartMenuPin *this, __int16 a2)
{
  bool started; // al
  unsigned int v4; // ecx

  started = IsXamlStartMenuEnabled();
  v4 = 0;
  if ( started || (a2 & 0x900) == 0 )
    return 1;
  return v4;
}
