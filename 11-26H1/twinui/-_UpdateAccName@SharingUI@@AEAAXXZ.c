/*
 * XREFs of ?_UpdateAccName@SharingUI@@AEAAXXZ @ 0x1803124CC
 * Callers:
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180312084 (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1803122D4 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AA9FC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1800AED08 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F81E8 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801244B0 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 */

void __fastcall SharingUI::_UpdateAccName(struct DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rbx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  const unsigned __int16 *ContentString; // rax
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rax
  const unsigned __int16 *v15; // rax
  unsigned __int16 *v16[4]; // [rsp+20h] [rbp-20h] BYREF
  struct DirectUI::Value *v17; // [rsp+50h] [rbp+10h] BYREF

  memset(v16, 0, 24);
  v2 = StrToID(L"eMainView");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v2);
  v4 = this[75];
  if ( v4 == Descendent )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                (__int64)v16,
                (HINSTANCE)&_ImageBase,
                2722LL,
                this[36]) >= 0 )
    {
      v5 = this[74];
      v6 = StrToID(L"eInlineErrorText");
      v7 = DirectUI::Element::FindDescendent(v5, v6);
      if ( v7 )
      {
        v17 = 0LL;
        ContentString = DirectUI::Element::GetContentString(v7, &v17);
        if ( ContentString )
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            v16,
            L"\n%s",
            ContentString);
        CValuePtr::Release(&v17);
      }
      v9 = this[75];
      v10 = StrToID(L"eSelectorButton");
      v11 = DirectUI::Element::FindDescendent(v9, v10);
      DUI_SetElementStringProperty(v11, DirectUI::Element::AccNameProp, v16[0], 0LL);
    }
  }
  else
  {
    v12 = StrToID(L"eGeneralError");
    if ( v4 == DirectUI::Element::FindDescendent((DirectUI::Element *)this, v12) )
    {
      v17 = 0LL;
      v13 = StrToID(L"eGeneralErrorText");
      v14 = DirectUI::Element::FindDescendent(v4, v13);
      v15 = DirectUI::Element::GetContentString(v14, &v17);
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v16,
                  (__int64)v15,
                  0xFFFFFFFFFFFFFFFFuLL) >= 0 )
        DUI_SetElementStringProperty(this[75], DirectUI::Element::AccNameProp, v16[0], 0LL);
      CValuePtr::Release(&v17);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
}
