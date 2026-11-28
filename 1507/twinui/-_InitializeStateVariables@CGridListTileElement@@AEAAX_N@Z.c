/*
 * XREFs of ?_InitializeStateVariables@CGridListTileElement@@AEAAX_N@Z @ 0x18035A6D0
 * Callers:
 *     ??0CGridListTileElement@@QEAA@XZ @ 0x1803584CC (--0CGridListTileElement@@QEAA@XZ.c)
 *     ?ReleaseReusableElement@CGridListTileElement@@UEAAJXZ @ 0x180359A20 (-ReleaseReusableElement@CGridListTileElement@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18010F4D8 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$element_cast@VCLogoElement@@@@YAPEAVCLogoElement@@PEAVElement@DirectUI@@@Z @ 0x180358498 (--$element_cast@VCLogoElement@@@@YAPEAVCLogoElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?InitializeStateVariables@CLogoElement@@QEAAX_N@Z @ 0x18035E6BC (-InitializeStateVariables@CLogoElement@@QEAAX_N@Z.c)
 */

void __fastcall CGridListTileElement::_InitializeStateVariables(CGridListTileElement *this, char a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  CLogoElement *v5; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rax
  DirectUI::RichText *v8; // rax

  *((_QWORD *)this + 55) = 0LL;
  *((_DWORD *)this + 112) = 0;
  if ( a2 )
  {
    *((_DWORD *)this + 144) = 0;
    *((_DWORD *)this + 145) = 100;
  }
  *((_DWORD *)this + 146) = 0;
  *((_QWORD *)this + 93) = 0LL;
  *((_QWORD *)this + 92) = 0LL;
  *((_QWORD *)this + 94) = 0LL;
  *((_BYTE *)this + 760) = 0;
  if ( !a2 )
  {
    DirectUI::Element::SetTooltip(this, 0);
    DirectUI::Element::SetAnimation(this, 0);
    v3 = StrToID(L"Logo");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    v5 = (CLogoElement *)element_cast<CLogoElement>((__int64)Descendent);
    if ( v5 )
      CLogoElement::InitializeStateVariables(v5, 0);
    v6 = StrToID(L"ListTileDisplayName");
    v7 = DirectUI::Element::FindDescendent(this, v6);
    v8 = (DirectUI::RichText *)element_cast<DirectUI::RichText>((__int64)v7);
    DirectUI::RichText::StopUsingCache(v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 63);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 592);
}
