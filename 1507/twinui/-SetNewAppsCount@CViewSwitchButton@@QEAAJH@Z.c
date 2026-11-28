/*
 * XREFs of ?SetNewAppsCount@CViewSwitchButton@@QEAAJH@Z @ 0x1802EFB9C
 * Callers:
 *     ?SetNewAppsCount@CViewSwitchButtonManager@@QEAAJH@Z @ 0x1802F2170 (-SetNewAppsCount@CViewSwitchButtonManager@@QEAAJH@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_GetTextElement@CViewSwitchButton@@AEAAPEAVRichText@DirectUI@@XZ @ 0x1802F0058 (-_GetTextElement@CViewSwitchButton@@AEAAPEAVRichText@DirectUI@@XZ.c)
 */

__int64 __fastcall CViewSwitchButton::SetNewAppsCount(CViewSwitchButton *this, unsigned int a2)
{
  int v2; // ebx
  bool v5; // bl
  DirectUI::Element *TextElement; // rax
  __int64 v7; // r8
  const struct DirectUI::PropertyInfo *v8; // rbx
  DirectUI::Element *v9; // rax
  const struct DirectUI::PropertyInfo *v10; // rbx
  DirectUI::Element *v11; // rax
  const wchar_t *v12; // r14
  bool v13; // cc
  int v14; // eax
  int v15; // eax
  DirectUI::Element *v16; // rax
  DirectUI::Element *v17; // rax
  wchar_t *v19[3]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v20[3]; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 *v21; // [rsp+80h] [rbp+20h] BYREF
  unsigned __int16 v22; // [rsp+88h] [rbp+28h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 95) == a2 )
    return (unsigned int)v2;
  *((_DWORD *)this + 95) = a2;
  v5 = a2 != 0;
  TextElement = CViewSwitchButton::_GetTextElement(this);
  DirectUI::Element::SetAccessible(TextElement, v5);
  if ( a2 )
  {
    v12 = 0LL;
    memset(v19, 0, sizeof(v19));
    v2 = -2147467259;
    v13 = *((_DWORD *)this + 95) <= 1;
    memset(v20, 0, sizeof(v20));
    if ( v13 )
    {
      if ( !Windows::Internal::ResourceString::FindAndSize(
              (HINSTANCE)&_ImageBase,
              0x10A1u,
              v7,
              (const unsigned __int16 **)&v21,
              &v22) )
      {
LABEL_13:
        if ( v2 >= 0 )
        {
          v16 = CViewSwitchButton::_GetTextElement(this);
          v2 = DirectUI::Element::SetContentString(v16, v19[0]);
          if ( v2 >= 0 )
          {
            v17 = CViewSwitchButton::_GetTextElement(this);
            v2 = DirectUI::Element::SetLayoutPos(v17, 4);
          }
        }
LABEL_16:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
        return (unsigned int)v2;
      }
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v19,
              (__int64)v21,
              v22);
    }
    else
    {
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             0x10A2u,
             v7,
             (const unsigned __int16 **)&v21,
             &v22) )
      {
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v20,
                (__int64)v21,
                v22);
        v12 = (const wchar_t *)v20[0];
        v2 = v14;
      }
      if ( v2 < 0 )
        goto LABEL_16;
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              v19,
              v12,
              a2);
    }
    v2 = v15;
    goto LABEL_13;
  }
  v8 = DirectUI::Element::ContentProp();
  v9 = CViewSwitchButton::_GetTextElement(this);
  v2 = DirectUI::Element::RemoveLocalValue(v9, v8);
  if ( v2 >= 0 )
  {
    v10 = DirectUI::Element::LayoutPosProp();
    v11 = CViewSwitchButton::_GetTextElement(this);
    return (unsigned int)DirectUI::Element::RemoveLocalValue(v11, v10);
  }
  return (unsigned int)v2;
}
