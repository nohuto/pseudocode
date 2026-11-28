/*
 * XREFs of ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ @ 0x1803EB9C0
 * Callers:
 *     <none>
 * Callees:
 *     IUnknown_QueryCurrentItem @ 0x180061E88 (IUnknown_QueryCurrentItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LayoutInitialized@CBarrierPage@@UEAAJXZ @ 0x1803EB8E0 (-LayoutInitialized@CBarrierPage@@UEAAJXZ.c)
 *     ShouldAllowLibraryEditing @ 0x1804D66AC (ShouldAllowLibraryEditing.c)
 */

__int64 __fastcall CEmptyLibraryPage::LayoutInitialized(CEmptyLibraryPage *this, __int64 a2)
{
  CDefView *v3; // rdx
  int v4; // esi
  __int64 v5; // rdx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  void *v9; // [rsp+20h] [rbp-18h] BYREF

  v4 = CBarrierPage::LayoutInitialized(this, a2);
  if ( v4 >= 0 && (int)IUnknown_QueryCurrentItem(*((IUnknown **)this - 1), v3, &v9) >= 0 )
  {
    if ( !(unsigned int)ShouldAllowLibraryEditing(v9) )
    {
      v6 = StrToID(L"AddFolderButton", v5);
      Descendent = DirectUI::Element::FindDescendent((CEmptyLibraryPage *)((char *)this - 216), v6);
      if ( Descendent )
        DirectUI::Element::SetEnabled(Descendent, 0);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v4;
}
