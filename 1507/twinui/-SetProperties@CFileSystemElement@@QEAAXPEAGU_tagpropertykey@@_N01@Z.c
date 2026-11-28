/*
 * XREFs of ?SetProperties@CFileSystemElement@@QEAAXPEAGU_tagpropertykey@@_N01@Z @ 0x180366D54
 * Callers:
 *     _lambda_ce3dfd9e8d26825577403711480313a2_::operator() @ 0x180364D88 (_lambda_ce3dfd9e8d26825577403711480313a2_--operator().c)
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 *     ?_HighlightItemText@CFileSystemElement@@IEAAJPEBGAEBU_tagpropertykey@@PEAVRichText@DirectUI@@@Z @ 0x180367F54 (-_HighlightItemText@CFileSystemElement@@IEAAJPEBGAEBU_tagpropertykey@@PEAVRichText@DirectUI@@@Z.c)
 *     ?_SetPropertyName@CFileSystemElement@@IEAAJAEBU_tagpropertykey@@PEAVRichText@DirectUI@@@Z @ 0x1803687FC (-_SetPropertyName@CFileSystemElement@@IEAAJAEBU_tagpropertykey@@PEAVRichText@DirectUI@@@Z.c)
 *     ?ArrayContainsPKEY@@YA_NAEBU_tagpropertykey@@PEBU1@_K@Z @ 0x18036B5CC (-ArrayContainsPKEY@@YA_NAEBU_tagpropertykey@@PEBU1@_K@Z.c)
 */

void __fastcall CFileSystemElement::SetProperties(
        DirectUI::Element **this,
        unsigned __int16 *pv,
        struct _tagpropertykey *a3,
        char a4,
        unsigned __int16 *pva,
        struct _tagpropertykey *a6)
{
  LANGID ThreadUILanguage; // ax
  int ContentAlign; // eax
  struct DirectUI::RichText *v12; // r8
  DirectUI::Element *v13; // rcx
  struct DirectUI::RichText *v14; // r8
  unsigned int v15[8]; // [rsp+28h] [rbp-20h] BYREF

  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  v15[0] = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, v15);
  if ( pv )
  {
    if ( ArrayContainsPKEY(a3, &stru_180729140, 7uLL) )
    {
      if ( this[84] )
      {
        if ( ArrayContainsPKEY(a3, &stru_1807291D0, 4uLL) )
        {
          ThreadUILanguage = GetThreadUILanguage();
          if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
          {
            DirectUI::Element::SetDirection(this[84], 0);
            ContentAlign = DirectUI::Element::GetContentAlign(this[84]);
            DirectUI::Element::SetContentAlign(this[84], ContentAlign & 0xFFFFFFED | 2);
          }
        }
        DirectUI::Element::SetContentString(this[84], pv);
        DirectUI::Element::SetAccValue(this[84], pv);
        if ( a4 )
          CFileSystemElement::_HighlightItemText((CFileSystemElement *)this, pv, a3, this[84]);
      }
    }
    else
    {
      DirectUI::Element::SetContentString(this[76], pv);
      DirectUI::Element::SetAccValue(this[76], pv);
      if ( a4 )
        CFileSystemElement::_HighlightItemText((CFileSystemElement *)this, pv, a3, this[76]);
      v12 = this[80];
      if ( v12 )
        CFileSystemElement::_SetPropertyName((CFileSystemElement *)this, a3, v12);
      if ( pva )
      {
        v13 = this[78];
        if ( v13 )
        {
          DirectUI::Element::SetContentString(v13, pva);
          DirectUI::Element::SetAccValue(this[78], pva);
          v14 = this[82];
          if ( v14 )
            CFileSystemElement::_SetPropertyName((CFileSystemElement *)this, a6, v14);
        }
      }
    }
  }
  if ( v15[0] )
  {
    DirectUI::Element::EndDefer((DirectUI::Element *)this, v15[0]);
    v15[0] = 0;
  }
  CoTaskMemFree(pva);
  CoTaskMemFree(pv);
}
