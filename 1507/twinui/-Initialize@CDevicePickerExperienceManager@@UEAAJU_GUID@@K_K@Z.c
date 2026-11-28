/*
 * XREFs of ?Initialize@CDevicePickerExperienceManager@@UEAAJU_GUID@@K_K@Z @ 0x1802566D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18006D8A0 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18006DF60 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1800E1F6C (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     WPP_SF_Sd @ 0x1801FDA54 (WPP_SF_Sd_ea_1801FDA54.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDevicePickerExperienceManager::Initialize(
        CDevicePickerExperienceManager *this,
        struct _GUID *a2,
        int a3,
        __int64 a4)
{
  int v8; // ebx
  int v9; // eax
  char v10; // al
  const wchar_t *Reserved1; // rsi
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  _QWORD *v14; // rcx
  USHORT v15; // dx
  __int64 v17; // [rsp+28h] [rbp-89h]
  __int64 v18; // [rsp+28h] [rbp-89h]
  const WCHAR *v19[2]; // [rsp+38h] [rbp-79h] BYREF
  HSTRING_HEADER v20; // [rsp+48h] [rbp-69h] BYREF
  HSTRING v21; // [rsp+60h] [rbp-51h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-49h] BYREF
  HSTRING v23; // [rsp+80h] [rbp-31h]
  OLECHAR sz[40]; // [rsp+88h] [rbp-29h] BYREF

  v19[1] = (const WCHAR *)-2LL;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_452c64c7663e9f528d45b11758d369e6_Traceguids);
  }
  *((_QWORD *)this + 35) = a4;
  Microsoft::WRL::ComPtr<IUnknown>::operator=((CHostExperienceManager **)this + 7, this);
  v8 = 0;
  if ( *((_BYTE *)this + 324) )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_18:
      if ( !StringFromGUID2(a2, sz, 39) )
      {
        v8 = -2147467259;
        goto LABEL_35;
      }
      memset(&v20, 0, sizeof(v20));
      LODWORD(v17) = a3;
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (wchar_t **)&v20,
             L"%s %s %d",
             L"Windows.Internal.ShellExperience.DevicePicker",
             sz,
             v17);
      if ( v8 >= 0 )
      {
        Reserved1 = (const wchar_t *)v20.Reserved.Reserved1;
        v19[0] = (const WCHAR *)v20.Reserved.Reserved1;
        v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v19);
        v13 = CSingleViewShellExperience::SetArgs((HSTRING *)this + 9, (HSTRING)v12[1].Reserved.Reserved1);
        v8 = v13;
        v23 = 0LL;
        if ( v13 < 0 )
        {
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
            goto LABEL_34;
          v15 = 13;
          goto LABEL_29;
        }
        v13 = CSingleViewShellExperience::Show((__int64)this + 72, 0LL);
        v8 = v13;
        if ( v13 >= 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xFu,
              (__int64)&WPP_452c64c7663e9f528d45b11758d369e6_Traceguids,
              Reserved1);
          }
          goto LABEL_34;
        }
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          v15 = 14;
LABEL_29:
          LODWORD(v18) = v13;
          WPP_SF_Sd(v14[2], v15, &WPP_452c64c7663e9f528d45b11758d369e6_Traceguids, Reserved1, v18);
        }
      }
LABEL_34:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      goto LABEL_35;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_452c64c7663e9f528d45b11758d369e6_Traceguids);
  }
  else
  {
    v23 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.DevicePicker",
      0x2Eu,
      0x2Du);
    v21 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v20,
      L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
      0x38u,
      0x37u);
    v9 = CSingleViewShellExperience::RuntimeClassInitialize(
           (CDevicePickerExperienceManager *)((char *)this + 72),
           (struct IWeakReferenceSource *)this + 1,
           *((struct IServiceProvider **)this + 8),
           v21,
           v23);
    v8 = v9;
    v21 = 0LL;
    v23 = 0LL;
    if ( v9 >= 0 )
    {
      v10 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_452c64c7663e9f528d45b11758d369e6_Traceguids,
          v9);
      v10 = 0;
    }
    *((_BYTE *)this + 324) = v10;
  }
  if ( v8 >= 0 )
    goto LABEL_18;
LABEL_35:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_452c64c7663e9f528d45b11758d369e6_Traceguids, v8);
  }
  return (unsigned int)v8;
}
