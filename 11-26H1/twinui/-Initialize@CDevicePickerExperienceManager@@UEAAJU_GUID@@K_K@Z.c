/*
 * XREFs of ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x1801E1030
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001D6AC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001D6AC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1800261F4 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1800396DC (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18003CD68 (-Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18009C450 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x1801013EC (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180165328 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180165358 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x18016A2EC (WPP_SF_S.c)
 *     WPP_SF_dS @ 0x1801E1EA0 (WPP_SF_dS_ea_1801E1EA0.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x1802123B8 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDevicePickerExperienceManager::Initialize(
        CDevicePickerExperienceManager *this,
        struct _GUID *a2,
        int a3,
        __int64 a4)
{
  const struct _tlgProvider_t *v8; // rax
  int v9; // ebx
  HSTRING v10; // rbx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // r8d
  HSTRING *v14; // r14
  const wchar_t *Reserved1; // rdi
  HSTRING_HEADER *v16; // rax
  int v17; // eax
  _QWORD *v18; // rcx
  int v19; // edx
  HSTRING v21; // [rsp+20h] [rbp-89h]
  const WCHAR *v22; // [rsp+30h] [rbp-79h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-71h] BYREF
  HSTRING v24; // [rsp+50h] [rbp-59h]
  HSTRING_HEADER v25; // [rsp+58h] [rbp-51h] BYREF
  HSTRING v26; // [rsp+70h] [rbp-39h]
  OLECHAR sz[40]; // [rsp+80h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v8 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v8 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v8,
      byte_18046F6EA,
      0LL);
  *((_QWORD *)this + 14) = a4;
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 7, (__int64)this);
  v9 = 0;
  if ( *((_BYTE *)this + 156) )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_15:
      if ( !StringFromGUID2(a2, sz, 39) )
      {
        v9 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x81,
          (int)"shell\\twinui\\experiencemanagers\\lib\\devicepickerexperiencemanager.cpp",
          (const char *)0x80004005LL);
        return (unsigned int)v9;
      }
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      LODWORD(v21) = a3;
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&hstringHeader,
              L"%s %s %d",
              L"Windows.Internal.ShellExperience.DevicePicker",
              sz,
              v21);
      v9 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x86,
          (int)"shell\\twinui\\experiencemanagers\\lib\\devicepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
        goto LABEL_34;
      }
      v14 = (HSTRING *)((char *)this + 160);
      Reserved1 = (const wchar_t *)hstringHeader.Reserved.Reserved1;
      v22 = (const WCHAR *)hstringHeader.Reserved.Reserved1;
      v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, &v22, v13);
      v17 = CSingleViewShellExperience::SetArgs(v14, (HSTRING)v16[1].Reserved.Reserved1);
      v9 = v17;
      if ( v17 < 0 )
      {
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_34;
        }
        v19 = 14;
      }
      else
      {
        v17 = CSingleViewShellExperience::Show(v14, 0LL);
        v9 = v17;
        if ( v17 >= 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xCu,
              (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids,
              Reserved1);
          }
          goto LABEL_34;
        }
        v18 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_34:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          return (unsigned int)v9;
        }
        v19 = 13;
      }
      WPP_SF_dS(v18[2], v19, (unsigned int)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids, v17, (__int64)Reserved1);
      goto LABEL_34;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids);
  }
  else
  {
    v24 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.DevicePicker",
      0x2Eu,
      0x2Du);
    v10 = v24;
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v25,
      L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
      0x38u,
      0x37u);
    v11 = CSingleViewShellExperience::RuntimeClassInitialize(
            (CDevicePickerExperienceManager *)((char *)this + 160),
            (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
            *((struct IServiceProvider **)this + 8),
            v26,
            v10);
    v9 = v11;
    if ( v11 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids,
        v11);
    }
    *((_BYTE *)this + 156) = v9 >= 0;
  }
  if ( v9 >= 0 )
    goto LABEL_15;
  return (unsigned int)v9;
}
