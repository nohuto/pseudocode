/*
 * XREFs of ?_PostColorEvent@CLauncherPersonalizeUI@@AEAAJKK@Z @ 0x1804581E0
 * Callers:
 *     ?_PostColorEvent@CLauncherPersonalizeUI@@AEAAJXZ @ 0x180458244 (-_PostColorEvent@CLauncherPersonalizeUI@@AEAAJXZ.c)
 *     ?_SelectColors@CLauncherPersonalizeUI@@AEAAJKK@Z @ 0x1804589A8 (-_SelectColors@CLauncherPersonalizeUI@@AEAAJKK@Z.c)
 *     ?s_SliderTimerProc@CLauncherPersonalizeUI@@CAXPEAUHWND__@@I_KK@Z @ 0x180459680 (-s_SliderTimerProc@CLauncherPersonalizeUI@@CAXPEAUHWND__@@I_KK@Z.c)
 * Callees:
 *     ??$HNew@UUpdateZOrderEvent@@@DirectUI@@YAPEAUUpdateZOrderEvent@@XZ @ 0x180580678 (--$HNew@UUpdateZOrderEvent@@@DirectUI@@YAPEAUUpdateZOrderEvent@@XZ.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_PostColorEvent(CLauncherPersonalizeUI *this, int a2, int a3)
{
  __int64 updated; // rax
  unsigned int v5; // ebx

  *((_DWORD *)this + 138) = a2;
  *((_DWORD *)this + 139) = a3;
  updated = DirectUI::HNew<UpdateZOrderEvent>();
  v5 = 0;
  if ( updated )
  {
    *(_QWORD *)(updated + 8) = &unk_1805FF2C0;
    DirectUI::Element::_PostEvent(*((DirectUI::Element **)this + 30), (struct DirectUI::Event *)updated, 33784);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
