/*
 * XREFs of ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z
 * Callers:
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 */

void __fastcall SettingsUI::AddHeaderInfo(
        SettingsUI *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char a4)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // r14
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  struct DirectUI::Element *v12; // rdi
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rsi
  __int64 v15; // r8
  int v16; // esi
  unsigned __int16 v17; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v18; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h]
  __int64 v21; // [rsp+50h] [rbp-10h]

  v8 = StrToID((__int64)L"eApplicationName");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v8);
  v10 = StrToID((__int64)L"eApplicationPublisher");
  v11 = DirectUI::Element::FindDescendent((__int64)this, v10);
  v12 = (struct DirectUI::Element *)v11;
  if ( Descendent && v11 )
  {
    if ( a4 )
    {
      v13 = StrToID((__int64)L"eApplicationErrorText");
      v14 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v13);
      if ( v14 )
      {
        DirectUI::Element::SetLayoutPos((__int64)Descendent, 4294967293LL);
        DirectUI::Element::SetLayoutPos((__int64)v12, 4294967293LL);
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        v18 = 0LL;
        v17 = 0;
        if ( Windows::Internal::ResourceString::FindAndSize(
               (HINSTANCE)&_ImageBase,
               0x15FAu,
               v15,
               (const unsigned __int16 **)&v18,
               &v17) )
        {
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (LPVOID *)&v19,
                      (__int64)v18,
                      (IRawElementProviderSimple *)v17) >= 0 )
          {
            DUI_SetElementTextAndAccName(v14, v19, (unsigned __int64)&_ImageBase);
            DirectUI::Element::SetLayoutPos((__int64)v14, 1LL);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      }
    }
    else
    {
      DUI_SetElementTextAndAccName(Descendent, a2, (unsigned __int64)&_ImageBase);
      if ( !a3 )
      {
        goto LABEL_13;
      }
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              (__int64)&v19,
              (HINSTANCE)&_ImageBase,
              5552LL,
              a3);
      if ( v16 >= 0 )
      {
        DUI_SetElementTextAndAccName(v12, v19, (unsigned __int64)&_ImageBase);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      if ( v16 < 0 )
      {
LABEL_13:
        DirectUI::Element::SetLayoutPos((__int64)v12, 4294967293LL);
      }
    }
  }
}
