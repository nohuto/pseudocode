/*
 * XREFs of ?_FilterStringContents@UIInputLimitedEditBoxHost@@AEAAJPEA_N@Z @ 0x18043BE54
 * Callers:
 *     ?LimitEditBoxInput@UIInputLimitedEditBoxHost@@QEAAJPEBGW4EDIT_BOX_LIMIT_TYPE@@@Z @ 0x18043B96C (-LimitEditBoxInput@UIInputLimitedEditBoxHost@@QEAAJPEBGW4EDIT_BOX_LIMIT_TYPE@@@Z.c)
 *     ?OnListenedEvent@UIInputLimitedEditBoxHost@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18043BBD0 (-OnListenedEvent@UIInputLimitedEditBoxHost@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x180029DC0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180213324 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall UIInputLimitedEditBoxHost::_FilterStringContents(UIInputLimitedEditBoxHost *this, bool *a2)
{
  unsigned __int64 v3; // rsi
  DirectUI::Element *v4; // rcx
  int Selection; // ebx
  bool v6; // r12
  const unsigned __int16 *ContentString; // rax
  const unsigned __int16 *v8; // r15
  unsigned __int64 v9; // r14
  int v10; // r13d
  WCHAR v11; // dx
  const WCHAR *v12; // rcx
  const unsigned __int16 *v13; // rdx
  int v15; // [rsp+20h] [rbp-38h] BYREF
  struct DirectUI::Value *v16[2]; // [rsp+28h] [rbp-30h] BYREF
  LPVOID v17[4]; // [rsp+38h] [rbp-20h] BYREF
  int v18; // [rsp+A0h] [rbp+48h]
  unsigned __int16 v20; // [rsp+B0h] [rbp+58h] BYREF
  __int16 v21; // [rsp+B2h] [rbp+5Ah]
  int v22; // [rsp+B8h] [rbp+60h] BYREF

  v16[1] = (struct DirectUI::Value *)-2LL;
  v3 = 0LL;
  *a2 = 0;
  v4 = (DirectUI::Element *)*((_QWORD *)this + 26);
  if ( !v4 )
    return (unsigned int)-2147467259;
  Selection = 0;
  if ( DirectUI::Element::HasContent(v4) )
  {
    v6 = 0;
    v16[0] = 0LL;
    ContentString = DirectUI::Element::GetContentString(*((DirectUI::Element **)this + 26), v16);
    v8 = ContentString;
    if ( !ContentString )
    {
      Selection = -2147467259;
      goto LABEL_26;
    }
    v9 = -1LL;
    do
      ++v9;
    while ( ContentString[v9] );
    memset(v17, 0, 24);
    Selection = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  v17,
                  v9);
    if ( Selection < 0 )
      goto LABEL_25;
    Selection = DirectUI::TouchEdit2::GetSelection(*((DirectUI::TouchEdit2 **)this + 26), &v15, &v22);
    if ( Selection < 0 )
      goto LABEL_25;
    v10 = v22 + v15;
    v18 = 0;
    while ( 1 )
    {
      if ( v3 >= v9 )
      {
LABEL_20:
        if ( Selection >= 0 )
        {
          *a2 = v6;
          if ( v6 )
          {
            v13 = (const unsigned __int16 *)&pszStr1;
            if ( v17[0] )
              v13 = (const unsigned __int16 *)v17[0];
            DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 26), v13);
            DirectUI::TouchEdit2::SetCaretPosition(*((DirectUI::TouchEdit2 **)this + 26), v10 - v18);
          }
        }
LABEL_25:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
LABEL_26:
        CValuePtr::Release(v16);
        return (unsigned int)Selection;
      }
      v11 = v8[v3];
      if ( *((_BYTE *)this + 280) )
      {
        v12 = (const WCHAR *)*((_QWORD *)this + 32);
        if ( *((_DWORD *)this + 62) )
        {
          if ( StrChrW(v12, v11) )
          {
LABEL_16:
            v6 = 1;
            if ( v3 < v10 )
              ++v18;
            goto LABEL_19;
          }
        }
        else if ( !StrChrW(v12, v11) )
        {
          goto LABEL_16;
        }
      }
      v20 = v8[v3];
      v21 = 0;
      Selection = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                    v17,
                    (char *)&v20,
                    1uLL);
LABEL_19:
      ++v3;
      if ( Selection < 0 )
        goto LABEL_20;
    }
  }
  return (unsigned int)Selection;
}
