/*
 * XREFs of ?Release@ElementWrapper@@UEAAKXZ @ 0x1800F03D0
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180095DC0 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 *     ?SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z @ 0x180097130 (-SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C3A70 (-_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F02E4 (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall ElementWrapper::Release(ElementWrapper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &ElementWrapper::`vftable';
    DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 2), 0);
    DirectUI::Element::Destroy(*((DirectUI::Element **)this + 2), 0);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
