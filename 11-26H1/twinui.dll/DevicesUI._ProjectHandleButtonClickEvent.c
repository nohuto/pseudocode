/*
 * XREFs of ?_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     ?LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z
 */

void __fastcall DevicesUI::_ProjectHandleButtonClickEvent(struct IPopupBase **this, struct DirectUI::Event *a2)
{
  const unsigned __int16 *Reserved1; // rdi
  __int16 ID; // bx
  __int64 v6; // r8
  HSTRING_HEADER v7; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v8; // [rsp+78h] [rbp+28h] BYREF
  unsigned __int16 *v9; // [rsp+80h] [rbp+30h] BYREF

  Reserved1 = 0LL;
  if ( (unsigned __int16)DirectUI::Element::GetID(*(_QWORD *)a2) )
  {
    ID = DirectUI::Element::GetID(*(_QWORD *)a2);
    if ( ID == (unsigned __int16)StrToID((__int64)L"secondscreen") )
    {
      memset(&v7, 0, sizeof(v7));
      v9 = 0LL;
      v8 = 0;
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             0x256Eu,
             v6,
             (const unsigned __int16 **)&v9,
             &v8) )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v7,
          (char *)v9,
          v8);
        Reserved1 = (const unsigned __int16 *)v7.Reserved.Reserved1;
      }
      LaunchDisplaySwitchUI(this[29], Reserved1, 1u);
      *((_BYTE *)a2 + 16) = 1;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&v7);
    }
  }
}
