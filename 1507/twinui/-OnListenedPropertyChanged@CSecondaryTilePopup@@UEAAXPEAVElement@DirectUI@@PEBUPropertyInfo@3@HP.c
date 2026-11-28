/*
 * XREFs of ?OnListenedPropertyChanged@CSecondaryTilePopup@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804E6E70
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x18010F9CC (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801EE414 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall CSecondaryTilePopup::OnListenedPropertyChanged(
        CSecondaryTilePopup *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  unsigned __int16 ID; // bx
  unsigned int v7; // ebx
  const unsigned __int16 *ContentString; // rsi
  __int64 v9; // rdx
  struct DirectUI::Element *v10; // rcx
  const unsigned __int16 *v11; // rdx
  struct DirectUI::Value *v12[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ContentProp) )
  {
    ID = DirectUI::Element::GetID(a2);
    if ( ID == (unsigned __int16)StrToID(L"ContentTile.DisplayName") )
    {
      v12[0] = 0LL;
      v7 = 0;
      ContentString = DirectUI::Element::GetContentString(a2, v12);
      if ( *((_QWORD *)this + 25) )
      {
        v9 = 0LL;
        do
        {
          v10 = *(struct DirectUI::Element **)(*((_QWORD *)this + 24) + 8 * v9);
          v11 = ContentString;
          if ( !ContentString )
            v11 = (const unsigned __int16 *)&pszStr1;
          DUI_SetElementTextAndAccName(v10, v11, 0LL);
          v9 = ++v7;
        }
        while ( (unsigned __int64)v7 < *((_QWORD *)this + 25) );
      }
      CValuePtr::Release(v12);
    }
  }
}
