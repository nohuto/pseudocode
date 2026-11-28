/*
 * XREFs of ?SetNewFolderBarVisible@CSaveActionBar@@UEAAJ_NW4BAR_SWITCH_OPTIONS@@@Z @ 0x180433AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?AnimateBarElementSwitch@CFloatingBar@@QEAAJPEAVElement@DirectUI@@0W4BAR_SWITCH_OPTIONS@@@Z @ 0x1804309E0 (-AnimateBarElementSwitch@CFloatingBar@@QEAAJPEAVElement@DirectUI@@0W4BAR_SWITCH_OPTIONS@@@Z.c)
 */

__int64 __fastcall CSaveActionBar::SetNewFolderBarVisible(__int64 a1, char a2, unsigned int a3)
{
  DirectUI::Element *v5; // rax
  DirectUI::Element *v6; // rdx
  __int64 v7; // rcx
  DirectUI::Element *v9; // r8
  __int64 result; // rax

  if ( !*(_QWORD *)(a1 - 472) )
    return 2147500037LL;
  if ( !*(_QWORD *)(a1 - 440) )
    return 2147500037LL;
  v5 = *(DirectUI::Element **)(a1 + 32);
  if ( !v5 )
    return 2147500037LL;
  v6 = *(DirectUI::Element **)(a1 + 64);
  if ( !v6 )
    return 2147500037LL;
  v7 = a1 - 520;
  if ( a2 )
  {
    v9 = v6;
    v6 = v5;
  }
  else
  {
    v9 = v5;
  }
  result = CFloatingBar::AnimateBarElementSwitch(v7, v6, v9, a3);
  if ( (int)result >= 0 )
    *(_BYTE *)(a1 + 421) = a2;
  return result;
}
