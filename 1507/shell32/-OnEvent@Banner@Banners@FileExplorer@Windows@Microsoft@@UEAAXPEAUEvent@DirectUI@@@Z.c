/*
 * XREFs of ?OnEvent@Banner@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805D6D00
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001D0E8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ShellExecuteW @ 0x18014F200 (ShellExecuteW.c)
 *     ??$element_cast@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerContainer@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x1805D6C58 (--$element_cast@VBannerContainer@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerContainer.c)
 *     ?Interact@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1805D7A20 (-Interact@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::Banner::OnEvent(
        Microsoft::Windows::FileExplorer::Banners::BannerData **this,
        struct DirectUI::Event *a2)
{
  DirectUI::Element *v4; // rcx
  unsigned __int16 ID; // bx
  __int64 v6; // rdx
  struct DirectUI::Element *Root; // rax
  HWND v8; // rbp
  LPCWSTR *v9; // rbx
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *v11; // rax
  __int64 (__fastcall *v12)(char *); // [rsp+58h] [rbp+10h] BYREF

  v12 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
  if ( !operator==((_QWORD *)a2 + 1, &v12) )
    goto LABEL_10;
  v4 = *(DirectUI::Element **)a2;
  *((_BYTE *)a2 + 16) = 1;
  ID = DirectUI::Element::GetID(v4);
  if ( ID == (unsigned __int16)StrToID(L"eltCloseBannerButton", v6) )
  {
    Microsoft::Windows::FileExplorer::Banners::BannerData::Interact(this[25]);
  }
  else
  {
    if ( *((_DWORD *)a2 + 5) )
      goto LABEL_10;
    Root = DirectUI::Element::GetRoot((DirectUI::Element *)this);
    if ( Root )
      v8 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Root + 360LL))(Root);
    else
      v8 = 0LL;
    v9 = (LPCWSTR *)this[25];
    Microsoft::Windows::FileExplorer::Banners::BannerData::Interact((Microsoft::Windows::FileExplorer::Banners::BannerData *)v9);
    ShellExecuteW(v8, 0LL, v9[6], 0LL, 0LL, 1);
  }
  Parent = DirectUI::Element::GetParent((DirectUI::Element *)this);
  v11 = (DirectUI::Element *)element_cast<Microsoft::Windows::FileExplorer::Banners::BannerContainer>((__int64)Parent);
  DirectUI::Element::SetLayoutPos(v11, -3);
LABEL_10:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent((DirectUI::Element *)this, a2);
}
