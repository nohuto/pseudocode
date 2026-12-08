/*
 * XREFs of ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEBG00PEAUIUnknown@@W4ACTIVATEOPTIONSINTERNAL@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEBGAEAPEBGAEAPEBGAEAPEAUIUnknown@@AEAW4ACTIVATEOPTIONSINTERNAL@@@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEBG11AEAPEAUIUnknown@@AEAW4ACTIVATEOPTIONSINTERNAL@@@Z
 *     ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEAUIImmersiveApplication@@PEAUIUnknown@@W4ACTIVATEOPTIONSINTERNAL@@@Z
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetViewValueSetFromSite@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?IUnknown_ServiceExists@@YAJPEAUIUnknown@@AEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDelayedTileActivation::RuntimeClassInitialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        IUnknown *punk,
        int a6,
        __int64 a7)
{
  int ViewValueSetFromSite; // ebx
  __int64 v11; // rdx
  IUnknown *v13; // rsi
  struct Windows::Foundation::Collections::IPropertySet **v14; // r8
  const struct _GUID *v15; // rdx
  int v16; // eax
  int v17; // eax
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // [rsp+20h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HWND v23; // [rsp+50h] [rbp+20h] BYREF

  ViewValueSetFromSite = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (LPVOID *)(a1 + 56),
                           a2,
                           0xFFFFFFFFFFFFFFFFuLL);
  if ( ViewValueSetFromSite < 0 )
  {
    v11 = 207LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\apppositioner\\lib\\delayedappactivation.cpp",
      (const char *)(unsigned int)ViewValueSetFromSite);
    return (unsigned int)ViewValueSetFromSite;
  }
  ViewValueSetFromSite = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (LPVOID *)(a1 + 80),
                           a3,
                           0xFFFFFFFFFFFFFFFFuLL);
  if ( ViewValueSetFromSite < 0 )
  {
    v11 = 208LL;
    goto LABEL_3;
  }
  ViewValueSetFromSite = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (LPVOID *)(a1 + 104),
                           a4,
                           0xFFFFFFFFFFFFFFFFuLL);
  if ( ViewValueSetFromSite < 0 )
  {
    v11 = 209LL;
    goto LABEL_3;
  }
  v23 = 0LL;
  v13 = punk;
  IUnknown_GetParentWindow(punk, &v23);
  *(_QWORD *)(a1 + 136) = v23;
  *(_DWORD *)(a1 + 48) = a6;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 128));
  ViewValueSetFromSite = ViewSizePreferenceHelpers::GetViewValueSetFromSite(v13, (struct IUnknown *)(a1 + 128), v14);
  if ( ViewValueSetFromSite < 0 )
  {
    v11 = 224LL;
    goto LABEL_3;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(v13, &IID_IAppActivationUIInfo, &GUID_abad189d_9fa3_4278_b3ca_8ca448a88dcb, &ppvOut) >= 0 )
  {
    LODWORD(v23) = 5;
    if ( (*(int (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v23) >= 0 )
    {
      BYTE4(v23) = 1;
      *(_QWORD *)(a1 + 152) = v23;
    }
  }
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  if ( IUnknown_QueryService(
         v13,
         &GUID_23710692_92e0_4a33_a781_a81596a4cd7d,
         &GUID_23710692_92e0_4a33_a781_a81596a4cd7d,
         &v20) >= 0 )
  {
    v16 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v20 + 24LL))(v20);
    if ( v16 >= 0 )
    {
      LOBYTE(v23) = v16 == 0;
      BYTE1(v23) = 1;
      *(_WORD *)(a1 + 148) = (_WORD)v23;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        246LL,
        (__int64)"pcshell\\twinui\\apppositioner\\lib\\delayedappactivation.cpp",
        (const char *)(unsigned int)v16);
    }
    v17 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v20 + 32LL))(v20, a1 + 144);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        252LL,
        (__int64)"pcshell\\twinui\\apppositioner\\lib\\delayedappactivation.cpp",
        (const char *)(unsigned int)v17);
    }
  }
  *(_BYTE *)(a1 + 160) = (int)IUnknown_ServiceExists(v13, v15) >= 0;
  v18 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return 0LL;
}
