/*
 * XREFs of ?_IsKeyFocusOnFirstButton@CCommandBar@@AEBA_NXZ @ 0x1802E2ED0
 * Callers:
 *     ?GetAdjacent@CCommandBar@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1802E22E0 (-GetAdjacent@CCommandBar@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z.c)
 * Callees:
 *     ?_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ @ 0x18010D560 (-_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CCommandBar::_IsKeyFocusOnFirstButton(CCommandBar *this)
{
  char v1; // bl
  struct DirectUI::Element *ButtonContainer; // rax
  __int64 Children; // rax
  _QWORD *v4; // rdi
  DirectUI::Value *v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v6 = 0LL;
  ButtonContainer = CCommandBar::_GetButtonContainer(this);
  Children = DirectUI::Element::GetChildren(ButtonContainer, &v6);
  if ( Children && (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
  {
    if ( (*(_DWORD *)Children & 0x10000000) != 0 )
      v4 = *(_QWORD **)(Children + 8);
    else
      v4 = (_QWORD *)(Children + 8);
    v1 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 272LL))(*v4);
  }
  CValuePtr::Release(&v6);
  return v1;
}
