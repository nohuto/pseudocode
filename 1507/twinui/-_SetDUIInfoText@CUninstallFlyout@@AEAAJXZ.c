/*
 * XREFs of ?_SetDUIInfoText@CUninstallFlyout@@AEAAJXZ @ 0x1802C6B5C
 * Callers:
 *     ?OnListenedEvent@CUninstallFlyout@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802C5810 (-OnListenedEvent@CUninstallFlyout@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_SetDUIContent@CUninstallFlyout@@AEAAJXZ @ 0x1802C695C (-_SetDUIContent@CUninstallFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CUninstallFlyout::_SetDUIInfoText(CUninstallFlyout *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rsi
  __int64 v5; // r8
  int v6; // ecx
  int v7; // ebx
  unsigned int v8; // edx
  const unsigned __int16 *v9; // rdi
  int v10; // eax
  _QWORD v12[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v13; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 *v14; // [rsp+68h] [rbp+10h] BYREF

  v1 = (DirectUI::Element *)*((_QWORD *)this + 20);
  v3 = StrToID(L"UninstallFlyout.InfoText");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  if ( !Descendent )
    return (unsigned int)-2147467259;
  v6 = *((_DWORD *)this + 6);
  v7 = 0;
  if ( v6 > 0 )
  {
    if ( v6 <= 2 )
    {
      v8 = 4054;
    }
    else
    {
      if ( v6 > 5 )
        return (unsigned int)v7;
      v8 = 4055;
    }
    v9 = 0LL;
    memset(v12, 0, 24);
    v7 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           v8,
           v5,
           (const unsigned __int16 **)&v14,
           &v13) )
    {
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v12,
              (__int64)v14,
              v13);
      v9 = (const unsigned __int16 *)v12[0];
      v7 = v10;
    }
    if ( v7 >= 0 )
      v7 = DirectUI::Element::SetContentString(Descendent, v9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  }
  return (unsigned int)v7;
}
