/*
 * XREFs of ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z
 * Callers:
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z
 * Callees:
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_OnInfoTipReady(CListViewHost *this, struct IItem *a2, const unsigned __int16 *a3)
{
  int InfoTipText; // eax
  WCHAR *v6; // rbx
  LPCWCH lpString2; // [rsp+30h] [rbp-48h] BYREF
  LPARAM lParam[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h]

  lpString2 = 0LL;
  InfoTipText = CListViewHost::_GetInfoTipText(this, a2, a3, (unsigned __int16 **)&lpString2);
  v6 = (WCHAR *)lpString2;
  if ( InfoTipText >= 0
    && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 101)
     || CompareStringOrdinal(*((LPCWCH *)this + 101), -1, v6, -1, 1) != 2) )
  {
    *(_OWORD *)lParam = 0LL;
    v9 = 0LL;
    LODWORD(lParam[0]) = 24;
    LODWORD(v9) = CListViewHost::ItemToListViewIndex(this, a2);
    lParam[1] = (LPARAM)v6;
    SendMessageW(*((HWND *)this + 109), 0x10ADu, 0LL, (LPARAM)lParam);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)this + 808,
      v6,
      0xFFFFFFFFFFFFFFFFuLL);
  }
  CoTaskMemFree(v6);
}
