/*
 * XREFs of ?_UpdatePossibleFocusLossKeyState@CImeEventHelper@@AEAAX_K_N@Z @ 0x18056909C
 * Callers:
 *     ?OnKeyTraceDown@CImeEventHelper@@UEAAJ_K_J@Z @ 0x180567090 (-OnKeyTraceDown@CImeEventHelper@@UEAAJ_K_J@Z.c)
 *     ?OnKeyTraceUp@CImeEventHelper@@UEAAJ_K_J@Z @ 0x180567230 (-OnKeyTraceUp@CImeEventHelper@@UEAAJ_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CImeEventHelper::_UpdatePossibleFocusLossKeyState(CImeEventHelper *this, __int64 a2, char a3)
{
  char v3; // al

  switch ( a2 )
  {
    case 40LL:
      *((_BYTE *)this + 313) = a3;
      break;
    case 38LL:
      *((_BYTE *)this + 314) = a3;
      break;
    case 9LL:
      *((_BYTE *)this + 315) = a3;
      break;
  }
  v3 = 0;
  if ( *((_BYTE *)this + 313) || *((_BYTE *)this + 314) || *((_BYTE *)this + 315) )
    v3 = 1;
  *((_BYTE *)this + 304) = v3;
}
