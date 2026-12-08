/*
 * XREFs of ?_UpdateAccName@SharingUI@@AEAAXXZ
 * Callers:
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?Release@CValuePtr@@QEAAXXZ
 */

void __fastcall SharingUI::_UpdateAccName(SharingUI *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax
  __int64 v4; // rbx
  __int64 v5; // rbx
  unsigned __int16 v6; // ax
  __int64 v7; // rax
  __int64 ContentString; // rax
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // ax
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned __int16 *v16[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+50h] [rbp+10h] BYREF

  memset(v16, 0, 24);
  v2 = StrToID((__int64)L"eMainView");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
  v4 = *((_QWORD *)this + 75);
  if ( v4 == Descendent )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                (__int64)v16,
                (HINSTANCE)&_ImageBase,
                2722LL,
                *((_QWORD *)this + 36)) >= 0 )
    {
      v5 = *((_QWORD *)this + 74);
      v6 = StrToID((__int64)L"eInlineErrorText");
      v7 = DirectUI::Element::FindDescendent(v5, v6);
      if ( v7 )
      {
        v17 = 0LL;
        ContentString = DirectUI::Element::GetContentString(v7, (__int64)&v17);
        if ( ContentString )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            v16,
            L"\n%s",
            ContentString);
        }
        CValuePtr::Release((CValuePtr *)&v17);
      }
      v9 = *((_QWORD *)this + 75);
      v10 = StrToID((__int64)L"eSelectorButton");
      v11 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v9, v10);
      DUI_SetElementStringProperty(v11, DirectUI::Element::AccNameProp, v16[0], 0LL);
    }
  }
  else
  {
    v12 = StrToID((__int64)L"eGeneralError");
    if ( v4 == DirectUI::Element::FindDescendent((__int64)this, v12) )
    {
      v17 = 0LL;
      v13 = StrToID((__int64)L"eGeneralErrorText");
      v14 = DirectUI::Element::FindDescendent(v4, v13);
      v15 = DirectUI::Element::GetContentString(v14, (__int64)&v17);
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (LPVOID *)v16,
                  v15,
                  (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL) >= 0 )
      {
        DUI_SetElementStringProperty(
          *((struct DirectUI::Element **)this + 75),
          DirectUI::Element::AccNameProp,
          v16[0],
          0LL);
      }
      CValuePtr::Release((CValuePtr *)&v17);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
}
