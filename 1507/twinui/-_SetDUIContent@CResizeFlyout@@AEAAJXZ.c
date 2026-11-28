/*
 * XREFs of ?_SetDUIContent@CResizeFlyout@@AEAAJXZ @ 0x1802F3B08
 * Callers:
 *     ?_Show@CResizeFlyout@@AEAAJXZ @ 0x1802F3D5C (-_Show@CResizeFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z @ 0x1802C549C (--$element_cast@VItemList@DirectUI@@@@YAPEAVItemList@DirectUI@@PEAVElement@1@@Z.c)
 *     ?GetNameForTileSize@ResourceStringHelpers@@YAJW4TILE_LAYOUT_SIZE@@PEAPEAG@Z @ 0x180578230 (-GetNameForTileSize@ResourceStringHelpers@@YAJW4TILE_LAYOUT_SIZE@@PEAPEAG@Z.c)
 */

__int64 __fastcall CResizeFlyout::_SetDUIContent(CResizeFlyout *this)
{
  int NameForTileSize; // ebx
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v6; // r14
  unsigned int v7; // edi
  __int64 v8; // rcx
  const unsigned __int16 *v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  struct DirectUI::Element *v13; // [rsp+98h] [rbp+48h] BYREF
  struct DirectUI::Element *v14; // [rsp+A0h] [rbp+50h] BYREF
  struct DirectUI::DUIXmlParser *v15; // [rsp+A8h] [rbp+58h] BYREF

  NameForTileSize = DirectUI::DUIXmlParser::Create(&v15, 0LL, 0LL, 0LL, 0LL);
  if ( NameForTileSize >= 0 )
  {
    NameForTileSize = DirectUI::DUIXmlParser::SetXMLFromResource(
                        v15,
                        0xFD2u,
                        (HINSTANCE)&_ImageBase,
                        (HINSTANCE)&_ImageBase);
    if ( NameForTileSize >= 0 )
    {
      NameForTileSize = DirectUI::DUIXmlParser::CreateElement(v15, L"ResizeFlyout", 0LL, 0LL, 0LL, &v14);
      if ( NameForTileSize >= 0 )
      {
        NameForTileSize = CSafeElementPtr<DirectUI::Element>::Assign((__int64)this + 136, v14);
        if ( NameForTileSize >= 0 )
        {
          v3 = (DirectUI::Element *)*((_QWORD *)this + 18);
          v4 = StrToID(L"ResizeFlyout.ItemList");
          Descendent = DirectUI::Element::FindDescendent(v3, v4);
          v6 = (struct DirectUI::Element *)element_cast<DirectUI::ItemList>((__int64)Descendent);
          NameForTileSize = v6 == 0LL ? 0x8000FFFF : 0;
          v7 = 0;
          while ( NameForTileSize >= 0 )
          {
            NameForTileSize = DirectUI::TouchButton::Create(v6, 0LL, &v13);
            if ( NameForTileSize >= 0 )
            {
              NameForTileSize = DirectUI::Element::SetID(v13, (&off_18068F1D8)[2 * v7]);
              if ( NameForTileSize >= 0 )
                NameForTileSize = DirectUI::Element::SetClass(v13, L"ResizeFlyout");
              if ( NameForTileSize >= 0 )
              {
                v10 = 0LL;
                v11 = 0LL;
                v12 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
                v8 = *((unsigned int *)&CResizeFlyout::c_rgResizeFlyoutButtons + 4 * v7);
                v11 = -1LL;
                v12 = -1LL;
                NameForTileSize = ResourceStringHelpers::GetNameForTileSize(v8, &v10);
                if ( NameForTileSize >= 0 )
                  NameForTileSize = DirectUI::Element::SetContentString(v13, v10);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
                if ( NameForTileSize >= 0 )
                {
                  NameForTileSize = DirectUI::Element::Insert(v6, v13, 0);
                  if ( NameForTileSize >= 0 && v7 == *((_DWORD *)this + 8) )
                    NameForTileSize = (*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::Element *))(*(_QWORD *)v6 + 360LL))(
                                        v6,
                                        v13);
                }
              }
            }
            if ( ++v7 > *((_DWORD *)this + 9) )
            {
              if ( NameForTileSize >= 0 )
              {
                NameForTileSize = DirectUI::Element::AddListener(v14, this);
                if ( NameForTileSize >= 0 )
                {
                  NameForTileSize = (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element *))(**((_QWORD **)this + 14)
                                                                                                  + 344LL))(
                                      *((_QWORD *)this + 14),
                                      v14);
                  if ( NameForTileSize < 0 )
                  {
                    DirectUI::Element::RemoveListener(*((DirectUI::Element **)this + 18), this);
                    DirectUI::Element::Destroy(v14, 0);
                  }
                }
              }
              break;
            }
          }
        }
      }
    }
    DirectUI::DUIXmlParser::Destroy(v15);
  }
  return (unsigned int)NameForTileSize;
}
