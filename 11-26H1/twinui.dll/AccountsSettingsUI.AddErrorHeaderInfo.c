/*
 * XREFs of ?AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 */

void __fastcall AccountsSettingsUI::AddErrorHeaderInfo(AccountsSettingsUI *this, unsigned int a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rbx
  __int64 v6; // r8
  unsigned __int16 *v7[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v8; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int16 *v9; // [rsp+88h] [rbp+38h] BYREF

  v4 = StrToID((__int64)L"eApplicationErrorText");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v4);
  if ( Descendent )
  {
    memset(v7, 0, 24);
    v9 = 0LL;
    v8 = 0;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           a2,
           v6,
           (const unsigned __int16 **)&v9,
           &v8)
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (LPVOID *)v7,
                (__int64)v9,
                (IRawElementProviderSimple *)v8) >= 0
      && (int)DUI_SetElementTextAndAccName(Descendent, v7[0], (unsigned __int64)&_ImageBase) >= 0 )
    {
      DirectUI::Element::SetLayoutPos((__int64)Descendent, 1LL);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
  }
}
