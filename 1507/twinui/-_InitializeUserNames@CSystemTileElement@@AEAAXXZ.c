/*
 * XREFs of ?_InitializeUserNames@CSystemTileElement@@AEAAXXZ @ 0x18010E1D0
 * Callers:
 *     ?OnHosted@CSystemTileElement@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18010E6A0 (-OnHosted@CSystemTileElement@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_RefreshUserNames@CSystemTileElement@@AEAAXPEBG00@Z @ 0x18010DE38 (-_RefreshUserNames@CSystemTileElement@@AEAAXPEBG00@Z.c)
 *     ?AdjustNameBaselineLinespacing@CSystemTileElement@@QEAAXXZ @ 0x18010E028 (-AdjustNameBaselineLinespacing@CSystemTileElement@@QEAAXXZ.c)
 *     ?_GetRegCachedNames@CSystemTileElement@@AEAAJPEAPEAG00@Z @ 0x18010E094 (-_GetRegCachedNames@CSystemTileElement@@AEAAJPEAPEAG00@Z.c)
 *     ?GetUserNamesAsync@CSystemTileElement@@QEAAX_N@Z @ 0x18010E450 (-GetUserNamesAsync@CSystemTileElement@@QEAAX_N@Z.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18010F4D8 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 */

void __fastcall CSystemTileElement::_InitializeUserNames(CSystemTileElement *this)
{
  unsigned __int16 v2; // ax
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  CSystemTileElement *v9; // rcx
  int RegCachedNames; // edi
  unsigned __int16 *v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h]
  __int64 v13; // [rsp+30h] [rbp-40h]
  unsigned __int16 *v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h]
  unsigned __int16 *v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp-10h]

  v2 = StrToID(L"idNames");
  *((_QWORD *)this + 34) = DirectUI::Element::FindDescendent(this, v2);
  v3 = StrToID(L"idFirstName");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  *((_QWORD *)this + 35) = element_cast<DirectUI::RichText>(Descendent);
  v5 = StrToID(L"idLastName");
  v6 = DirectUI::Element::FindDescendent(this, v5);
  *((_QWORD *)this + 36) = element_cast<DirectUI::RichText>(v6);
  v7 = StrToID(L"idDisplayName");
  v8 = DirectUI::Element::FindDescendent(this, v7);
  *((_QWORD *)this + 37) = element_cast<DirectUI::RichText>(v8);
  CSystemTileElement::AdjustNameBaselineLinespacing((DirectUI::RichText **)this);
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  RegCachedNames = CSystemTileElement::_GetRegCachedNames(v9, &v17, &v14, &v11);
  if ( RegCachedNames < 0 )
    DirectUI::Element::SetLayoutPos(*((DirectUI::Element **)this + 34), -3);
  else
    CSystemTileElement::_RefreshUserNames((struct DirectUI::RichText **)this, v17, v14, (const WCHAR *)v11);
  CSystemTileElement::GetUserNamesAsync(this, RegCachedNames < 0);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
}
