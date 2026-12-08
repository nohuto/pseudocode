/*
 * XREFs of ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ
 * Callers:
 *     ?_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?_AddSecondScreenTile@DevicesUI@@AEAAJXZ
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

__int64 __fastcall DevicesUI::_ProjectPopulateUI(DevicesUI *this)
{
  __int64 v2; // r8
  __int64 v3; // r8
  int v4; // eax
  HSTRING_HEADER v6; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER v7; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 v8; // [rsp+70h] [rbp+10h] BYREF
  unsigned __int16 *v9; // [rsp+78h] [rbp+18h] BYREF

  DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 63), 4294967293LL);
  memset(&v7, 0, sizeof(v7));
  v9 = 0LL;
  v8 = 0;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x2562u,
         v2,
         (const unsigned __int16 **)&v9,
         &v8)
    && (int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v7,
              (char *)v9,
              v8) >= 0 )
  {
    DirectUI::Element::SetContentString(*((_QWORD *)this + 64), (__int64)v7.Reserved.Reserved1);
  }
  memset(&v6, 0, sizeof(v6));
  v9 = 0LL;
  v8 = 0;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x2596u,
         v3,
         (const unsigned __int16 **)&v9,
         &v8)
    && (int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
              (__int64)&v6,
              (char *)v9,
              v8) >= 0 )
  {
    DirectUI::Element::SetContentString(*((_QWORD *)this + 65), (__int64)v6.Reserved.Reserved1);
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 93) + 80LL))(
         *((_QWORD *)this + 93),
         *((_QWORD *)this + 67));
  if ( v4 >= 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 93) + 48LL))(*((_QWORD *)this + 93)) )
    {
      DevicesUI::_AddSecondScreenTile(this);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
         && WPP_GLOBAL_Control[2].Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control[2].Logger, 0xBu, (__int64)&WPP_b146514184c137c8b4d3bfdb7fae97ce_Traceguids, v4);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&v6);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&v7);
  return 0LL;
}
