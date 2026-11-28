/*
 * XREFs of ?GetGamerAccountIdFromRegistry@BroadcastDVRComponent@@AEAAJPEAVString@Internal@Windows@@@Z @ 0x1801FE72C
 * Callers:
 *     ?InstrumentGamerPresence@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z @ 0x1801FE830 (-InstrumentGamerPresence@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x180012058 (SHRegGetStringExW.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18007C83C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall BroadcastDVRComponent::GetGamerAccountIdFromRegistry(BroadcastDVRComponent *this, HSTRING *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  int String; // eax
  __int64 v7; // rax
  WCHAR v9[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  if ( !a2 )
  {
    v3 = -2147024809;
    v4 = 2162LL;
    v5 = 2147942487LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)v5);
    return v3;
  }
  String = SHRegGetStringExW(
             HKEY_CURRENT_USER,
             (const WCHAR *)L"SOFTWARE\\Microsoft\\XboxLive",
             (const WCHAR *)L"Xuid",
             2u,
             v9,
             0x104u);
  v3 = String;
  if ( String < 0 )
  {
    v4 = 2172LL;
LABEL_11:
    v5 = (unsigned int)String;
    goto LABEL_12;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( v9[v7] );
  if ( !v7 )
  {
    v3 = -2147024396;
    v4 = 2174LL;
    v5 = 2147942900LL;
    goto LABEL_12;
  }
  String = Windows::Internal::String::_InitializeHelper(a2, v9);
  v3 = String;
  if ( String < 0 )
  {
    v4 = 2176LL;
    goto LABEL_11;
  }
  return v3;
}
