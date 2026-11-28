/*
 * XREFs of ?_UpdateTooltip@CGridListTileElement@@AEAAXXZ @ 0x18035B218
 * Callers:
 *     ?OnInput@CGridListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180359510 (-OnInput@CGridListTileElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@CGridListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803596A0 (-OnPropertyChanged@CGridListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?_SetDisplayName@CGridListTileElement@@AEAAJPEBGAEBUTILE_COMMON_TRAITS@@PEAUITileRenderingData@@@Z @ 0x18035A7BC (-_SetDisplayName@CGridListTileElement@@AEAAJPEBGAEBUTILE_COMMON_TRAITS@@PEAUITileRenderingData@@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x18010F4D8 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180213324 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?IsShowingUI@CStatusTextWrapper@@QEBA_NXZ @ 0x1803592B8 (-IsShowingUI@CStatusTextWrapper@@QEBA_NXZ.c)
 *     ?GetAccString@CTileProgressBarWrapper@@QEAAJPEAPEAG@Z @ 0x18036AE4C (-GetAccString@CTileProgressBarWrapper@@QEAAJPEAPEAG@Z.c)
 *     ?GetAccString@CStatusTextWrapper@@QEAAJPEAPEAG@Z @ 0x18036B2E4 (-GetAccString@CStatusTextWrapper@@QEAAJPEAPEAG@Z.c)
 */

void __fastcall CGridListTileElement::_UpdateTooltip(CGridListTileElement *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::RichText *v4; // rax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax
  const unsigned __int16 *ContentString; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rax
  const unsigned __int16 *v12; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+28h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]
  struct DirectUI::Value *v18; // [rsp+78h] [rbp+28h] BYREF

  v2 = StrToID(L"ListTileDisplayName");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = (DirectUI::RichText *)element_cast<DirectUI::RichText>((__int64)Descendent);
  if ( v4 && DirectUI::RichText::GetTrimmedLineCount(v4)
    || *((_QWORD *)this + 96)
    || CStatusTextWrapper::IsShowingUI((DirectUI::Element **)this + 98) )
  {
    v5 = StrToID(L"ListTileDisplayName");
    v6 = DirectUI::Element::FindDescendent(this, v5);
    if ( v6 )
    {
      v18 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      ContentString = DirectUI::Element::GetContentString(v6, &v18);
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v12,
                  (__int64)ContentString,
                  0xFFFFFFFFFFFFFFFFuLL) >= 0 )
      {
        if ( *((_QWORD *)this + 96) )
        {
          v15 = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
          v16 = -1LL;
          v17 = -1LL;
          if ( (int)CTileProgressBarWrapper::GetAccString((CGridListTileElement *)((char *)this + 768), &v15) >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v12);
            if ( v13 >= 0x104 )
            {
              if ( v13 > 0x104 )
              {
                v13 = 260LL;
                *((_WORD *)v12 + 260) = 0;
              }
            }
            else
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                &v12,
                (char *)L" ",
                v13 != 260);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v12);
            if ( v13 >= 0x104 )
            {
              if ( v13 > 0x104 )
              {
                v13 = 260LL;
                *((_WORD *)v12 + 260) = 0;
              }
            }
            else
            {
              v8 = 260 - v13;
              v9 = -1LL;
              do
                ++v9;
              while ( v15[v9] );
              if ( v8 >= v9 )
              {
                v8 = -1LL;
                do
                  ++v8;
                while ( v15[v8] );
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                &v12,
                (char *)v15,
                v8);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
        }
        if ( CStatusTextWrapper::IsShowingUI((DirectUI::Element **)this + 98) )
        {
          v15 = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
          v16 = -1LL;
          v17 = -1LL;
          if ( (int)CStatusTextWrapper::GetAccString((CGridListTileElement *)((char *)this + 784), &v15) >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v12);
            if ( v13 >= 0x104 )
            {
              if ( v13 > 0x104 )
              {
                v13 = 260LL;
                *((_WORD *)v12 + 260) = 0;
              }
            }
            else
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                &v12,
                (char *)L" ",
                v13 != 260);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v12);
            if ( v13 >= 0x104 )
            {
              if ( v13 > 0x104 )
              {
                v13 = 260LL;
                *((_WORD *)v12 + 260) = 0;
              }
            }
            else
            {
              v10 = 260 - v13;
              v11 = -1LL;
              do
                ++v11;
              while ( v15[v11] );
              if ( v10 >= v11 )
              {
                v10 = -1LL;
                do
                  ++v10;
                while ( v15[v10] );
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                &v12,
                (char *)v15,
                v10);
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
        }
        DirectUI::Element::SetAccDesc(this, v12);
        DirectUI::Element::SetTooltip(this, 1);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      CValuePtr::Release(&v18);
    }
  }
  else
  {
    DirectUI::Element::SetAccDesc(this, (const unsigned __int16 *)&pszStr1);
    DirectUI::Element::SetTooltip(this, 0);
  }
}
