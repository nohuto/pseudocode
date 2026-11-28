/*
 * XREFs of ?_UpdateUNCModeElements@CPickerController@@AEAAJ_N@Z @ 0x18041FB5C
 * Callers:
 *     ?OnNavigationComplete@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804168D0 (-OnNavigationComplete@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::_UpdateUNCModeElements(CPickerController *this, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  int v6; // ebx
  BOOL v7; // ebp
  DirectUI::Element *v9; // [rsp+28h] [rbp-20h]
  unsigned int v10[6]; // [rsp+30h] [rbp-18h] BYREF

  v9 = (DirectUI::Element *)*((_QWORD *)this + 70);
  v10[0] = 0;
  DirectUI::Element::StartDefer(v9, v10);
  LOBYTE(v4) = a2;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 92) + 80LL))(*((_QWORD *)this + 92), v4);
  if ( v6 >= 0 )
  {
    v7 = a2 && !*((_BYTE *)this + 1134);
    LOBYTE(v5) = a2;
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, BOOL))(**((_QWORD **)this + 97) + 24LL))(
           *((_QWORD *)this + 97),
           v5,
           v7);
  }
  *((_BYTE *)this + 1134) = 0;
  if ( v10[0] )
  {
    DirectUI::Element::EndDefer(v9, v10[0]);
    v10[0] = 0;
  }
  return (unsigned int)v6;
}
