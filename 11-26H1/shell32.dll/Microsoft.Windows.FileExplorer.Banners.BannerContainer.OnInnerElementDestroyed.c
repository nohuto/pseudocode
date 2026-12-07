/*
 * XREFs of ?OnInnerElementDestroyed@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnInnerElementDestroyed(
        Microsoft::Windows::FileExplorer::Banners::BannerContainer *this)
{
  char *v2; // rdi
  __int64 Parent; // rax

  if ( *((_BYTE *)this + 44) )
  {
    v2 = (char *)this - 232;
    Parent = DirectUI::Element::GetParent((__int64)this - 232);
    if ( Parent )
    {
      DirectUI::Element::RemoveListener(Parent, ((unsigned __int64)this + 8) & -(__int64)(v2 != 0LL));
      *((_BYTE *)this + 44) = 0;
    }
  }
  return 0LL;
}
