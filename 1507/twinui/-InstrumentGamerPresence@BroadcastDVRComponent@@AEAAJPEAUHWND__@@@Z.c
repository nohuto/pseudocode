/*
 * XREFs of ?InstrumentGamerPresence@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z @ 0x1801FE830
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003B180 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18003C764 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1800BC1FC (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1801C8080 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetGamerAccountIdFromRegistry@BroadcastDVRComponent@@AEAAJPEAVString@Internal@Windows@@@Z @ 0x1801FE72C (-GetGamerAccountIdFromRegistry@BroadcastDVRComponent@@AEAAJPEAVString@Internal@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall BroadcastDVRComponent::InstrumentGamerPresence(BroadcastDVRComponent *this, HWND a2)
{
  int GamerAccountIdFromRegistry; // eax
  unsigned int LastErrorPreRelease; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  HANDLE v7; // rax
  const char *v8; // r9
  unsigned __int32 v9; // eax
  const WCHAR *StringRawBuffer; // rax
  DWORD dwProcessId[2]; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  void *v14; // [rsp+48h] [rbp-C0h] BYREF
  UINT32 packageFamilyNameLength[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-B0h]
  _BYTE pData[32]; // [rsp+68h] [rbp-A0h] BYREF
  UINT32 *v18; // [rsp+88h] [rbp-80h]
  __int64 v19; // [rsp+90h] [rbp-78h]
  _BYTE v20[16]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v21[16]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v22[16]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v23[16]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v24[16]; // [rsp+D8h] [rbp-30h] BYREF
  WCHAR packageFamilyName[64]; // [rsp+E8h] [rbp-20h] BYREF
  WCHAR String[264]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+390h] [rbp+288h]

  v16 = -2LL;
  dwProcessId[0] = 0;
  packageFamilyNameLength[1] = 64;
  string = 0LL;
  GamerAccountIdFromRegistry = BroadcastDVRComponent::GetGamerAccountIdFromRegistry(this, &string);
  LastErrorPreRelease = GamerAccountIdFromRegistry;
  if ( GamerAccountIdFromRegistry < 0 )
  {
    v5 = (unsigned int)GamerAccountIdFromRegistry;
    v6 = 2188LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)v5);
    goto LABEL_17;
  }
  GetWindowThreadProcessId(a2, dwProcessId);
  if ( !dwProcessId[0] )
  {
    LastErrorPreRelease = -2147024809;
    v5 = 2147942487LL;
    v6 = 2192LL;
    goto LABEL_5;
  }
  v7 = OpenProcess(0x1000u, 0, dwProcessId[0]);
  v14 = v7;
  if ( !v7 )
  {
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0x896,
                            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                            v8);
LABEL_8:
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v14);
    goto LABEL_17;
  }
  v9 = GetPackageFamilyName(v7, &packageFamilyNameLength[1], packageFamilyName);
  if ( v9 )
  {
    LastErrorPreRelease = wil::details::in1diag3::Return_Win32PreRelease(
                            retaddr,
                            2203LL,
                            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                            (const char *)v9);
    goto LABEL_8;
  }
  if ( !GetWindowTextW(a2, String, 260) )
    String[0] = 0;
  if ( (unsigned int)dword_18072CD80 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_18072CD80, 0x800000000000uLL) )
  {
    packageFamilyNameLength[0] = 1;
    v18 = packageFamilyNameLength;
    v19 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, L"XBO.Microsoft.XboxLive.GameLaunched");
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, L"UWP");
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, String);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, packageFamilyName);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, StringRawBuffer);
    TlgWrite((TraceLoggingHProvider)&dword_18072CD80, &unk_18061C2AA, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v14);
  LastErrorPreRelease = 0;
LABEL_17:
  Windows::Internal::String::~String(&string);
  return LastErrorPreRelease;
}
