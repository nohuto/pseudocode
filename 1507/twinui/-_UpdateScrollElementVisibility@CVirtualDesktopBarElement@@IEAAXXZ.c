/*
 * XREFs of ?_UpdateScrollElementVisibility@CVirtualDesktopBarElement@@IEAAXXZ @ 0x180398B8C
 * Callers:
 *     _lambda_fbb47d741a2e706ae65fb5afe0cb676c_::operator() @ 0x180397ED4 (_lambda_fbb47d741a2e706ae65fb5afe0cb676c_--operator().c)
 *     ?RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x1803982C0 (-RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geo.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CVirtualDesktopBarElement::_UpdateScrollElementVisibility(CVirtualDesktopBarElement *this)
{
  bool v2; // zf
  __int64 v3; // rax

  v2 = *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 91) + 40LL))(*((_QWORD *)this + 91)) == 0;
  v3 = **((_QWORD **)this + 92);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(v3 + 136))(*((_QWORD *)this + 92));
  else
    (*(void (__fastcall **)(_QWORD))(v3 + 144))(*((_QWORD *)this + 92));
}
