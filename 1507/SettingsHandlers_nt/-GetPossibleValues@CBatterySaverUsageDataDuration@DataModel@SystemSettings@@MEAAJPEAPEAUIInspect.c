/*
 * XREFs of ?GetPossibleValues@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180053DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18001C600 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$IVector@PEAUIInspectable@@@Collection.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18001DBAC (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180022D30 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022FD0 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_RetrieveFullList@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@AEAAJXZ @ 0x18005DF54 (-_RetrieveFullList@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataDuration::GetPossibleValues(
        SystemSettings::DataModel::CBatterySaverUsageDataDuration *this,
        struct IInspectable **a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  int ResourceStringById; // ebx
  _QWORD *v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // rdi
  USHORT v10; // dx
  void *v11; // rax
  __int64 v12; // rax
  __int64 v13; // r15
  unsigned __int64 v14; // r12
  __int64 v15; // r13
  SystemSettings::DataModel *v16; // rbx
  unsigned __int16 **v17; // r8
  struct IInspectable *v18; // r8
  _QWORD *v19; // rcx
  unsigned int v20; // edx
  __int64 v21; // rdi
  USHORT v22; // dx
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // edx
  unsigned int v26; // edx
  unsigned int v27; // edx
  int TlsValue; // [rsp+30h] [rbp-38h] BYREF
  __int64 v30; // [rsp+38h] [rbp-30h]
  int *v31; // [rsp+40h] [rbp-28h]
  unsigned __int16 *v32; // [rsp+48h] [rbp-20h] BYREF
  __int64 v33; // [rsp+50h] [rbp-18h]
  __int64 v34; // [rsp+58h] [rbp-10h]
  DWORD v35; // [rsp+B0h] [rbp+48h] BYREF
  _QWORD *v36; // [rsp+B8h] [rbp+50h]
  struct IInspectable *v37; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v38; // [rsp+C8h] [rbp+60h] BYREF

  v36 = a2;
  v30 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v35 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v35 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v31 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDEu,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDEu,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[479LL - v5],
        this);
  }
  *a2 = 0LL;
  v38 = 0LL;
  if ( *((_QWORD *)this + 31)
    || (ResourceStringById = SystemSettings::DataModel::CBatterySaverUsageDataDuration::_RetrieveFullList(this),
        ResourceStringById >= 0) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v38);
    v38 = 0LL;
    v11 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v11
      && (v12 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v11),
          (v13 = v12) != 0) )
    {
      v38 = v12;
      v14 = 0LL;
      if ( *((_QWORD *)this + 31) )
      {
        v15 = 0LL;
        while ( 1 )
        {
          v16 = *(SystemSettings::DataModel **)(v15 + *((_QWORD *)this + 30));
          v32 = 0LL;
          v33 = 0LL;
          v34 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
          v33 = -1LL;
          v34 = -1LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v16, &v32, v17);
          if ( ResourceStringById < 0 )
            break;
          v37 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
          ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v32, &v37);
          if ( ResourceStringById < 0 )
          {
            v19 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
            {
              v23 = 5 * *Value;
              if ( v23 > 0x1E1 )
                v21 = 0LL;
              else
                v21 = 479LL - v23;
              v22 = 226;
LABEL_39:
              WPP_SF_sqd(
                v19[2],
                v22,
                &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
                &asc_180271260[v21],
                this,
                ResourceStringById);
            }
LABEL_40:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
            goto LABEL_46;
          }
          v18 = v37;
          v37 = 0LL;
          ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                                 v13,
                                 0,
                                 (__int64)v18,
                                 1);
          if ( ResourceStringById < 0 )
          {
            v19 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
            {
              v20 = 5 * *Value;
              if ( v20 > 0x1E1 )
                v21 = 0LL;
              else
                v21 = 479LL - v20;
              v22 = 227;
              goto LABEL_39;
            }
            goto LABEL_40;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
          ++v14;
          v15 += 16LL;
          if ( v14 >= *((_QWORD *)this + 31) )
            goto LABEL_47;
        }
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
        {
          v24 = 5 * *Value;
          if ( v24 > 0x1E1 )
            WPP_SF_sqd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xE1u,
              &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
              "                                                                                                          "
              "                                                                                                          "
              "                                                                                                          "
              "                                                                                                          "
              "                                                        ",
              this,
              ResourceStringById);
          else
            WPP_SF_sqd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xE1u,
              &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
              &asc_180271260[479LL - v24],
              this,
              ResourceStringById);
        }
LABEL_46:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      }
      else
      {
LABEL_47:
        ResourceStringById = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
                               v13,
                               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                               v36);
        if ( ResourceStringById >= 0 )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
          {
            v26 = 5 * *Value;
            if ( v26 > 0x1E1 )
              v9 = 0LL;
            else
              v9 = 479LL - v26;
            v10 = 229;
            goto LABEL_66;
          }
        }
        else
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
          {
            v25 = 5 * *Value;
            if ( v25 > 0x1E1 )
              v9 = 0LL;
            else
              v9 = 479LL - v25;
            v10 = 228;
            goto LABEL_66;
          }
        }
      }
    }
    else
    {
      ResourceStringById = -2147024882;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v27 = 5 * *Value;
        if ( v27 > 0x1E1 )
          v9 = 0LL;
        else
          v9 = 479LL - v27;
        v10 = 224;
        goto LABEL_66;
      }
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v8 = 5 * *Value;
      if ( v8 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v8;
      v10 = 223;
LABEL_66:
      WPP_SF_sqd(
        v7[2],
        v10,
        &WPP_e74d4dfe74972ed5f3e489ac2a2f01ab_Traceguids,
        &asc_180271260[v9],
        this,
        ResourceStringById);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v38);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v35);
  return (unsigned int)ResourceStringById;
}
