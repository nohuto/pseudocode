/*
 * XREFs of ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     __security_check_cookie
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dS
 *     WPP_SF_S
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
  HSTRING *v13; // r14
  const wchar_t *Reserved1; // rdi
  HSTRING_HEADER *v15; // rax
  int v16; // eax
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  USHORT v18; // dx
  HSTRING v20; // [rsp+20h] [rbp-89h]
  const WCHAR *v21; // [rsp+30h] [rbp-79h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-71h] BYREF
  HSTRING v23; // [rsp+50h] [rbp-59h]
  HSTRING_HEADER v24; // [rsp+58h] [rbp-51h] BYREF
  HSTRING v25; // [rsp+70h] [rbp-39h]
  OLECHAR sz[40]; // [rsp+80h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v8 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v8 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v8,
      byte_18046F6EA,
      0LL);
  }
  *((_QWORD *)this + 14) = a4;
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)this + 7, (__int64)this);
  v9 = 0;
  if ( *((_BYTE *)this + 156) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
LABEL_15:
      if ( !StringFromGUID2(a2, sz, 39) )
      {
        v9 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          129LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicepickerexperiencemanager.cpp",
          (const char *)0x80004005LL);
        return (unsigned int)v9;
      }
      memset(&hstringHeader, 0, sizeof(hstringHeader));
      LODWORD(v20) = a3;
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (wchar_t **)&hstringHeader,
              L"%s %s %d",
              L"Windows.Internal.ShellExperience.DevicePicker",
              sz,
              v20);
      v9 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          134LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
        goto LABEL_34;
      }
      v13 = (HSTRING *)((char *)this + 160);
      Reserved1 = (const wchar_t *)hstringHeader.Reserved.Reserved1;
      v21 = (const WCHAR *)hstringHeader.Reserved.Reserved1;
      v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, &v21);
      v16 = CSingleViewShellExperience::SetArgs(v13, (HSTRING)v15[1].Reserved.Reserved1);
      v9 = v16;
      if ( v16 < 0 )
      {
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          goto LABEL_34;
        }
        v18 = 14;
      }
      else
      {
        v16 = CSingleViewShellExperience::Show((__int64)v13, 0LL);
        v9 = v16;
        if ( v16 >= 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            WPP_SF_S(
              WPP_GLOBAL_Control->Logger,
              0xCu,
              (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids,
              Reserved1);
          }
          goto LABEL_34;
        }
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
LABEL_34:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          return (unsigned int)v9;
        }
        v18 = 13;
      }
      WPP_SF_dS(v17->Logger, v18, &WPP_ef7378d72a773e4dde68cf543698c960_Traceguids, v16, Reserved1);
      goto LABEL_34;
    }
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids);
  }
  else
  {
    v23 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.DevicePicker",
      0x2Eu,
      0x2Du);
    v10 = v23;
    v25 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v24,
      L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
      0x38u,
      0x37u);
    v11 = CSingleViewShellExperience::RuntimeClassInitialize(
            (CDevicePickerExperienceManager *)((char *)this + 160),
            (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
            *((struct IServiceProvider **)this + 8),
            v25,
            v10);
    v9 = v11;
    if ( v11 < 0
      && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids, v11);
    }
    *((_BYTE *)this + 156) = v9 >= 0;
  }
  if ( v9 >= 0 )
  {
    goto LABEL_15;
  }
  return (unsigned int)v9;
}
