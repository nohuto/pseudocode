/*
 * XREFs of ?_UpdateAPVBackgroundPosition@CAccentBackground@@AEAAXUtagSIZE@@@Z @ 0x18029A9D0
 * Callers:
 *     ?OnWindowMoved@CAccentBackground@@QEAAXPEBUtagRECT@@@Z @ 0x180299220 (-OnWindowMoved@CAccentBackground@@QEAAXPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YAJPEAUIDCompositionDevice@@PEAUIDCompositionVisual@@MM@Z @ 0x180297FFC (--$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YAJPEAUIDCompositio.c)
 */

void __fastcall CAccentBackground::_UpdateAPVBackgroundPosition(CAccentBackground *this, struct tagSIZE a2)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 33) + 48LL))(*((_QWORD *)this + 33));
  DCompUtil::SetScaleTransform<IDCompositionDevice,IDCompositionVisual>(*((_QWORD *)this + 41), *((_QWORD *)this + 33));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 24LL))(*((_QWORD *)this + 41));
}
