/*
 * XREFs of ?_IsKeyFocusOnLastButton@CCommandBar@@AEBA_NXZ @ 0x1802E2F50
 * Callers:
 *     ?GetAdjacent@CCommandBar@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1802E22E0 (-GetAdjacent@CCommandBar@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z.c)
 * Callees:
 *     ?_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ @ 0x18010D560 (-_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CCommandBar::_IsKeyFocusOnLastButton(CCommandBar *this)
{
  char v1; // bl
  struct DirectUI::Element *ButtonContainer; // rax
  __int64 Children; // rax
  __int64 v4; // rdi
  __int64 v5; // rdi
  DirectUI::Value *v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v7 = 0LL;
  ButtonContainer = CCommandBar::_GetButtonContainer(this);
  Children = DirectUI::Element::GetChildren(ButtonContainer, &v7);
  if ( Children && (*(_DWORD *)Children & 0xFFFFFFF) != 0 )
  {
    if ( (*(_DWORD *)Children & 0x10000000) != 0 )
      v4 = *(_QWORD *)(Children + 8);
    else
      v4 = Children + 8;
    v5 = *(_QWORD *)(v4 + 8LL * ((*(_DWORD *)Children & 0xFFFFFFFu) - 1));
    v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 272LL))(v5);
  }
  CValuePtr::Release(&v7);
  return v1;
}
