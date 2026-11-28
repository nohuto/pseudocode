/*
 * XREFs of ?GetPhysicalMinSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@UEAA?AUtagSIZE@@XZ @ 0x180593680
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1800AE24C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ??1ValueRef@@QEAA@XZ @ 0x1800C7A18 (--1ValueRef@@QEAA@XZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C82AC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
struct tagSIZE __fastcall Microsoft::Windows::FileExplorer::Banners::BannerKFM::GetPhysicalMinSize(
        Microsoft::Windows::FileExplorer::Banners::BannerKFM *this,
        _DWORD *a2)
{
  int v4; // esi
  int v5; // r14d
  int *v6; // rdi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rax
  const struct tagSIZE *MinSize; // rax
  LONG cy; // ebx
  struct DirectUI::Element *Root; // rax
  __int64 v12; // rax
  HWND v13; // rax
  struct DirectUI::Element *v14; // rax
  __int64 v15; // rax
  HWND v16; // rax
  _QWORD v18[6]; // [rsp+20h] [rbp-40h] BYREF
  int v19[2]; // [rsp+50h] [rbp-10h] BYREF

  v4 = 0;
  v5 = 0;
  v18[0] = L"BannerLogo";
  v18[1] = L"BannerGlyph";
  v18[2] = L"BannerDescription";
  v18[3] = L"BannerButton1";
  v18[4] = L"BannerButton2";
  v18[5] = L"eltCloseBannerButton";
  v6 = (int *)v18;
  do
  {
    v7 = StrToID(*(_QWORD *)v6);
    Descendent = DirectUI::Element::FindDescendent(this, v7);
    if ( Descendent )
    {
      *(_QWORD *)v19 = 0LL;
      MinSize = DirectUI::Element::GetMinSize(Descendent, (struct DirectUI::Value **)v19);
      v5 += MinSize->cx;
      cy = MinSize->cy;
      ValueRef::~ValueRef((DirectUI::Value **)v19);
      if ( cy <= v4 )
        cy = v4;
      v4 = cy;
    }
    v6 += 2;
  }
  while ( v6 != v19 );
  Root = DirectUI::Element::GetRoot(this);
  v12 = element_cast<DirectUI::HWNDElement>((__int64)Root);
  v19[0] = v5;
  v13 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 360LL))(v12);
  SHLogicalToPhysicalDPI(v13, v19, 0LL);
  *a2 = v19[0];
  v14 = DirectUI::Element::GetRoot(this);
  v15 = element_cast<DirectUI::HWNDElement>((__int64)v14);
  v19[0] = v4;
  v16 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
  SHLogicalToPhysicalDPI(v16, v19, 0LL);
  a2[1] = v19[0];
  return (struct tagSIZE)a2;
}
