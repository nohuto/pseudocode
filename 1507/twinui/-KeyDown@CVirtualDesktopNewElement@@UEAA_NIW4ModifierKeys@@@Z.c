/*
 * XREFs of ?KeyDown@CVirtualDesktopNewElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x18039E340
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CVirtualDesktopNewElement::KeyDown(__int64 a1, int a2)
{
  char result; // al

  result = 0;
  if ( a2 == 13 || a2 == 32 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 304LL))(a1);
  return result;
}
