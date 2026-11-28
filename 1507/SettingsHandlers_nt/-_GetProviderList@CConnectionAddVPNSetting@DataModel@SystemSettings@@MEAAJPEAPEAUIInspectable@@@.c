/*
 * XREFs of ?_GetProviderList@CConnectionAddVPNSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180065B00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011E20 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_L@YAXPEAX_KHP6AX0@Z2@Z @ 0x180011EF8 (--_L@YAXPEAX_KHP6AX0@Z2@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18001C600 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$IVector@PEAUIInspectable@@@Collection.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18001DBAC (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180022D30 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022FD0 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     WPP_SF_s @ 0x180026B9C (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??_EVPNProviderInfo@@QEAAPEAXI@Z @ 0x1800635C4 (--_EVPNProviderInfo@@QEAAPEAXI@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180064B30 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CConnectionAddVPNSetting::_GetProviderList(
        SystemSettings::DataModel::CConnectionAddVPNSetting *this,
        struct IInspectable **a2)
{
  __int64 *Value; // rdi
  unsigned int v5; // ecx
  __int64 v6; // rbx
  int v7; // r14d
  void *v8; // rax
  __int64 v9; // rax
  char v10; // r13
  unsigned __int64 v11; // rcx
  int v12; // r15d
  __int64 v13; // rax
  bool v14; // cf
  size_t v15; // rax
  char *v16; // rax
  char *v17; // r14
  _QWORD *v18; // rax
  _QWORD *v19; // r15
  __int64 v20; // r13
  size_t *v21; // rdx
  int v22; // eax
  int v23; // r8d
  LONG v24; // eax
  int PackageContext; // r14d
  unsigned int v26; // ecx
  __int64 v27; // rcx
  unsigned int v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // r14
  unsigned int v31; // ecx
  __int64 v32; // rcx
  VPNProviderInfo *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r12
  void (*v37)(void *); // [rsp+28h] [rbp-E0h]
  struct IInspectable *v38; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+48h] [rbp-C0h] BYREF
  struct VPN_PLUGIN_LIST_ *v40; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v41; // [rsp+58h] [rbp-B0h]
  __int64 v42; // [rsp+60h] [rbp-A8h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+70h] [rbp-98h]
  __int64 TlsValue; // [rsp+78h] [rbp-90h] BYREF
  char *v46; // [rsp+80h] [rbp-88h] BYREF
  _QWORD *v47; // [rsp+88h] [rbp-80h]
  __int64 *v48; // [rsp+90h] [rbp-78h]
  __int64 v49; // [rsp+98h] [rbp-70h]
  size_t v50[66]; // [rsp+A8h] [rbp-60h] BYREF

  v49 = -2LL;
  v47 = a2;
  Value = (__int64 *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v39) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    LODWORD(v39) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v48 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Bu,
        &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Bu,
        &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
        &asc_1802D5E30[479LL - v5],
        this);
  }
  *a2 = 0LL;
  v42 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v42);
  v6 = 0LL;
  v42 = 0LL;
  v7 = 0;
  v8 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8
    && (v9 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v8)) != 0 )
  {
    v6 = v9;
    v42 = v9;
  }
  else
  {
    v7 = -2147024882;
  }
  v10 = 0;
  if ( v7 >= 0 )
  {
    v40 = 0LL;
    if ( !VpnPluginEnumerate(&v40) )
    {
      if ( v40 )
      {
        v11 = *(unsigned int *)v40;
        if ( (_DWORD)v11 )
        {
          *((_DWORD *)this + 146) = v11;
          v12 = v11;
          v13 = 48 * v11;
          if ( !is_mul_ok(v11, 0x30uLL) )
            v13 = -1LL;
          v14 = __CFADD__(v13, 8LL);
          v15 = v13 + 8;
          if ( v14 )
            v15 = -1LL;
          v16 = (char *)operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
          v46 = v16;
          if ( v16 )
          {
            *(_DWORD *)v16 = v12;
            v17 = v16 + 8;
            v37 = (void (*)(void *))VPNProviderInfo::~VPNProviderInfo;
            `eh vector constructor iterator'(
              v16 + 8,
              48LL,
              v12,
              (void (__fastcall *)(char *))VPNProviderInfo::VPNProviderInfo);
          }
          else
          {
            v17 = 0LL;
          }
          *((_QWORD *)this + 74) = v17;
          v18 = CoTaskMemAlloc(8LL * (unsigned int)(*((_DWORD *)this + 146) + 1));
          v19 = v18;
          if ( *((_QWORD *)this + 74) && v18 )
          {
            v20 = 0LL;
            if ( *((_DWORD *)this + 146) )
            {
              while ( 1 )
              {
                v21 = *(size_t **)(*((_QWORD *)v40 + 1) + 24 * v20 + 16);
                v44 = 48 * v20;
                v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        *((_QWORD *)this + 74) + 48 * v20,
                        v21,
                        0xFFFFFFFFFFFFFFFFuLL);
                LOBYTE(v23) = v22;
                LODWORD(v41) = v22;
                if ( v22 < 0 )
                  break;
                packageInfoReference = 0LL;
                v24 = OpenPackageInfoByFullName(
                        *(PCWSTR *)(*((_QWORD *)v40 + 1) + 24 * v20 + 16),
                        0,
                        &packageInfoReference);
                LOBYTE(PackageContext) = v24;
                if ( v24 )
                  goto LABEL_84;
                PackageContext = GetPackageContext(packageInfoReference, 0LL, 0LL, &v46, v37);
                if ( !PackageContext )
                {
                  memset_0(v50, 0, 0x208uLL);
                  LODWORD(v38) = 260;
                  PackageContext = GetPackagePropertyString(v46, 11LL, &v38, v50);
                  if ( !PackageContext )
                    LODWORD(v41) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                     *((_QWORD *)this + 74) + v44 + 24,
                                     v50,
                                     0xFFFFFFFFFFFFFFFFuLL);
                }
                ClosePackageInfo(packageInfoReference);
                if ( PackageContext )
                {
LABEL_84:
                  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                  {
                    v26 = 5 * (*(_DWORD *)Value + 1);
                    if ( v26 > 0x1E1 )
                      v27 = 0LL;
                    else
                      v27 = 479LL - v26;
                    WPP_SF_sD(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      44,
                      (unsigned int)&WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
                      (unsigned int)&asc_1802D5E30[v27],
                      PackageContext);
                  }
                  v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                          *((_QWORD *)this + 74) + v44 + 24,
                          *((_QWORD *)this + 74) + v44);
                }
                else
                {
                  v23 = v41;
                }
                v19[v20] = *(_QWORD *)(v44 + *((_QWORD *)this + 74) + 24);
                if ( v23 < 0 )
                  break;
                v20 = (unsigned int)(v20 + 1);
                if ( (unsigned int)v20 >= *((_DWORD *)this + 146) )
                  goto LABEL_51;
              }
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
              {
                v28 = 5 * (*(_DWORD *)Value + 1);
                if ( v28 > 0x1E1 )
                  v29 = 0LL;
                else
                  v29 = 479LL - v28;
                WPP_SF_sD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  45,
                  (unsigned int)&WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
                  (unsigned int)&asc_1802D5E30[v29],
                  v23);
              }
              v10 = 0;
            }
            else
            {
LABEL_51:
              v19[*((unsigned int *)this + 146)] = *((_QWORD *)this + 43);
              qsort(v19, (unsigned int)(*((_DWORD *)this + 146) + 1), 8uLL, StrCompareForSorting);
              v30 = 0LL;
              if ( *((_DWORD *)this + 146) != -1 )
              {
                do
                {
                  v38 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
                  if ( (int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v19[v30], &v38) >= 0 )
                    Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                      v6,
                      0,
                      (__int64)v38,
                      1);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
                  v30 = (unsigned int)(v30 + 1);
                }
                while ( (unsigned int)v30 < *((_DWORD *)this + 146) + 1 );
              }
              v10 = 1;
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            {
              v31 = 5 * (*(_DWORD *)Value + 1);
              if ( v31 > 0x1E1 )
                v32 = 0LL;
              else
                v32 = 479LL - v31;
              WPP_SF_s(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x2Eu,
                &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
                &asc_1802D5E30[v32]);
            }
            v33 = (VPNProviderInfo *)*((_QWORD *)this + 74);
            if ( v33 )
            {
              VPNProviderInfo::`vector deleting destructor'(v33);
              *((_QWORD *)this + 74) = 0LL;
            }
            if ( !v19 )
              goto LABEL_67;
          }
          CoTaskMemFree(v19);
          if ( v10 )
          {
LABEL_70:
            if ( v40 )
              VpnPluginListFree(v40);
            v7 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
                   v6,
                   &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   v47);
            goto LABEL_73;
          }
        }
      }
    }
LABEL_67:
    v38 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    if ( (int)SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 43), &v38) >= 0 )
      Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
        v6,
        0,
        (__int64)v38,
        1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    goto LABEL_70;
  }
LABEL_73:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v34 = (unsigned int)(5 * *(_DWORD *)Value);
    if ( (unsigned int)v34 > 0x1E1 )
      v35 = 0LL;
    else
      v35 = 479 - v34;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Fu,
      &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
      &asc_1802D5E30[v35],
      this,
      v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v42);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v39);
  return (unsigned int)v7;
}
