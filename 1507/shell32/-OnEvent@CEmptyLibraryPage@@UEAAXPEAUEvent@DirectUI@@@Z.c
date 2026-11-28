/*
 * XREFs of ?OnEvent@CEmptyLibraryPage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803EBB70
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x1803873F4 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?_AddLocation@CEmptyLibraryPage@@AEAAXXZ @ 0x1803EBDF0 (-_AddLocation@CEmptyLibraryPage@@AEAAXXZ.c)
 */

void __fastcall CEmptyLibraryPage::OnEvent(CEmptyLibraryPage *this, DirectUI::Element **a2)
{
  unsigned __int16 ID; // bx
  __int64 v5; // rdx
  __int64 (__fastcall *v6)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 1 )
  {
    v6 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( operator==(&v6, a2 + 1) )
    {
      ID = DirectUI::Element::GetID(*a2);
      if ( (unsigned __int16)StrToID(L"AddFolderButton", v5) == ID )
      {
        CEmptyLibraryPage::_AddLocation(this);
        *((_BYTE *)a2 + 16) = 1;
      }
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
}
