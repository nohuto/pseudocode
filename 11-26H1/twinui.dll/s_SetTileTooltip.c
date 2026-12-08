/*
 * XREFs of ?s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?OnPropertyChanged@QuickLinkTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?Release@CValuePtr@@QEAAXXZ
 */

void __fastcall s_SetTileTooltip(struct DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax
  __int64 v4; // rdi
  unsigned __int16 v5; // ax
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 ContentString; // rax
  __int64 v9; // rdi
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  wchar_t *v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  __int64 v16; // [rsp+68h] [rbp+28h] BYREF
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF

  v2 = StrToID((__int64)L"eTitle");
  Descendent = DirectUI::Element::FindDescendent((__int64)a1, v2);
  v4 = element_cast<DirectUI::RichText>(Descendent);
  v5 = StrToID((__int64)L"eDescription");
  v6 = DirectUI::Element::FindDescendent((__int64)a1, v5);
  v7 = element_cast<DirectUI::RichText>(v6);
  if ( (unsigned int)DirectUI::RichText::GetTrimmedLineCount(v4)
    || (unsigned int)DirectUI::RichText::GetTrimmedLineCount(v7) )
  {
    v17 = 0LL;
    ContentString = DirectUI::Element::GetContentString(v4, (__int64)&v17);
    v16 = 0LL;
    v9 = ContentString;
    v10 = DirectUI::Element::GetContentString(v7, (__int64)&v16);
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    if ( v10 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v13,
              L"%s\n%s",
              v9,
              v10,
              v13,
              v14,
              v15);
    }
    else
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)&v13,
              v9,
              (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    }
    if ( v11 >= 0 )
    {
      LOBYTE(v12) = 1;
      DirectUI::Element::SetTooltip((__int64)a1, v12);
      DirectUI::Element::SetAccDesc((__int64)a1, (__int64)v13);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    CValuePtr::Release((CValuePtr *)&v16);
    CValuePtr::Release((CValuePtr *)&v17);
  }
}
