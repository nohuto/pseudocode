/*
 * XREFs of ?GetProperty@CConnectionVPNDialog@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009D2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800128C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@VNil@Details@WRL@Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@V789Microsoft@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18001C600 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$IVector@PEAUIInspectable@@@Collection.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18001DBAC (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021690 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180022D30 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022FD0 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CConnectionVPNDialog::GetProperty(
        SystemSettings::DataModel::CConnectionVPNDialog *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int *Value; // r12
  char v8; // r15
  const char *v9; // rdx
  unsigned int v10; // ecx
  unsigned int v11; // ebx
  struct IInspectable **v12; // r8
  wchar_t *v13; // rcx
  unsigned int ResourceStringValue; // eax
  const unsigned __int16 *v15; // r8
  bool v16; // zf
  char v17; // cl
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  const WCHAR *v21; // rcx
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r8
  const unsigned __int16 *v27; // r8
  const unsigned __int16 *v28; // r8
  const unsigned __int16 *v29; // r8
  const unsigned __int16 *v30; // r8
  const unsigned __int16 *v31; // r8
  const unsigned __int16 *v32; // r8
  bool v33; // zf
  const unsigned __int16 *v34; // r8
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  const WCHAR *v38; // rcx
  struct IInspectable **v39; // rdx
  const unsigned __int16 *v40; // r8
  void *v41; // rax
  __int64 v42; // rax
  __int64 v43; // rbx
  _WORD *v44; // rax
  const unsigned __int16 *v45; // r8
  const unsigned __int16 *v46; // r8
  const unsigned __int16 *v47; // r8
  const unsigned __int16 *v48; // r8
  const unsigned __int16 *v49; // r8
  const unsigned __int16 *v50; // r8
  const unsigned __int16 *v51; // r8
  const unsigned __int16 *v52; // r8
  const unsigned __int16 *v53; // r8
  const unsigned __int16 *v54; // r8
  unsigned int v55; // edx
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  __int64 v58; // [rsp+38h] [rbp-18h]
  int *v59; // [rsp+40h] [rbp-10h]
  DWORD v60; // [rsp+90h] [rbp+40h] BYREF
  struct IInspectable *v61; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v62; // [rsp+A8h] [rbp+58h] BYREF

  v58 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v60 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v60 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v59 = Value;
  v8 = 1;
  if ( Value )
    ++*Value;
  v9 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_9c5f5d24bde137a353343ad3e78a4791_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_9c5f5d24bde137a353343ad3e78a4791_Traceguids,
        &asc_1802DD080[479LL - v10],
        this);
  }
  if ( !*((_BYTE *)this + 224) )
    (*(void (__fastcall **)(SystemSettings::DataModel::CConnectionVPNDialog *, const char *))(*(_QWORD *)this + 224LL))(
      this,
      v9);
  *a3 = 0LL;
  v11 = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCB80, v6) )
  {
    if ( *((_BYTE *)this + 225) )
      v13 = L"SystemSettings_Connections_VPN_Add_Dialog_Title";
    else
      v13 = L"SystemSettings_Connections_VPN_Edit_Dialog_Title";
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v13, a3, v12);
    goto LABEL_106;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCCA8, (const unsigned __int16 *)v12) )
  {
    v16 = *((_BYTE *)this + 225) == 0;
LABEL_19:
    v17 = v16;
LABEL_105:
    ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v17, a3);
    goto LABEL_106;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCC80, v15) )
  {
    v17 = *((_BYTE *)this + 225);
    goto LABEL_105;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCCF8, v18) )
  {
    ResourceStringValue = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CConnectionVPNDialog *, struct IInspectable **))(*(_QWORD *)this + 232LL))(
                            this,
                            a3);
LABEL_106:
    v11 = ResourceStringValue;
    goto LABEL_107;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCA08, v19) )
  {
    v21 = &pszDefault;
LABEL_26:
    ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(v21, a3);
    goto LABEL_106;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D8F80, v20) )
  {
    v17 = *((_BYTE *)this + 240);
    goto LABEL_105;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCA70, v22) )
  {
    v21 = (const WCHAR *)*((_QWORD *)this + 61);
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCCC8, v23) )
  {
    v16 = *((_BYTE *)this + 241) == 0;
    goto LABEL_19;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCB20, v24) )
  {
    v17 = *((_BYTE *)this + 227);
    goto LABEL_105;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCAF0, v25) )
  {
    v17 = *((_BYTE *)this + 229);
    goto LABEL_105;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCD40, v26) )
  {
    v17 = *((_BYTE *)this + 228);
    goto LABEL_105;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCD18, v27) )
  {
    v16 = *((_BYTE *)this + 228) == 0;
    goto LABEL_19;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCAB8, v28) )
  {
    v21 = (const WCHAR *)*((_QWORD *)this + 64);
    goto LABEL_26;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCD88, v29) )
  {
    ResourceStringValue = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CConnectionVPNDialog *, struct IInspectable **))(*(_QWORD *)this + 240LL))(
                            this,
                            a3);
    goto LABEL_106;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCD68, v30) )
  {
    v17 = *((_BYTE *)this + 230);
    goto LABEL_105;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCA48, v31) )
  {
    if ( !*((_BYTE *)this + 231) )
      goto LABEL_51;
    v33 = *((_BYTE *)this + 241) == 0;
LABEL_50:
    if ( v33 )
    {
LABEL_52:
      v17 = v8;
      goto LABEL_105;
    }
LABEL_51:
    v8 = 0;
    goto LABEL_52;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCB68, v32) )
  {
    v35 = *((_DWORD *)this + 61);
    if ( !v35 )
    {
      v38 = (const WCHAR *)*((_QWORD *)this + 31);
      goto LABEL_59;
    }
    v36 = v35 - 1;
    if ( !v36 )
    {
      v38 = (const WCHAR *)*((_QWORD *)this + 34);
      goto LABEL_59;
    }
    v37 = v36 - 1;
    if ( !v37 )
    {
      v38 = (const WCHAR *)*((_QWORD *)this + 37);
      goto LABEL_59;
    }
    if ( v37 == 1 )
    {
      v38 = (const WCHAR *)*((_QWORD *)this + 40);
LABEL_59:
      v39 = a3;
LABEL_60:
      ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(v38, v39);
      goto LABEL_106;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCE18, v34) )
  {
    v62 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v62);
    v62 = 0LL;
    v41 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v41
      && (v42 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v41),
          (v43 = v42) != 0) )
    {
      v62 = v42;
      v61 = 0LL;
      v44 = (_WORD *)*((_QWORD *)this + 40);
      if ( v44 )
      {
        if ( *v44 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
          if ( (int)SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 40), &v61) >= 0 )
            Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              v43,
              0,
              (__int64)v61,
              1);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
      if ( (int)SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 31), &v61) >= 0 )
        Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
          v43,
          0,
          (__int64)v61,
          1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
      if ( (int)SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 34), &v61) >= 0 )
        Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
          v43,
          0,
          (__int64)v61,
          1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
      if ( (int)SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 37), &v61) >= 0 )
        Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
          v43,
          0,
          (__int64)v61,
          1);
      v11 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
              v43,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v61);
    }
    else
    {
      v11 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v62);
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCA20, v40) )
    {
      v17 = *((_BYTE *)this + 232);
      goto LABEL_105;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D97E8, v45) )
    {
      v21 = (const WCHAR *)*((_QWORD *)this + 67);
      goto LABEL_26;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCA90, v46) )
    {
      v17 = *((_BYTE *)this + 233);
      goto LABEL_105;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCB50, v47) )
    {
      v21 = (const WCHAR *)*((_QWORD *)this + 70);
      goto LABEL_26;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCB98, v48) )
    {
      v17 = *((_BYTE *)this + 234);
      goto LABEL_105;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DCAD8, v49) )
    {
      v17 = *((_BYTE *)this + 235);
      goto LABEL_105;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D90A8, v50) )
    {
      v39 = a3;
      if ( *((_BYTE *)this + 236) )
        v38 = (const WCHAR *)*((_QWORD *)this + 52);
      else
        v38 = (const WCHAR *)*((_QWORD *)this + 49);
      goto LABEL_60;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D5DD0, v51) )
    {
      v17 = *((_BYTE *)this + 239);
      goto LABEL_105;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D5E10, v52) )
    {
      if ( !*((_BYTE *)this + 237) )
        goto LABEL_51;
      v33 = *((_BYTE *)this + 239) == 0;
      goto LABEL_50;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D5DF0, v53) )
    {
      v16 = *((_BYTE *)this + 239) == 0;
      goto LABEL_19;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D8FF8, v54) )
    {
      v17 = 0;
      goto LABEL_105;
    }
  }
LABEL_107:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v55 = 5 * *Value;
    if ( v55 > 0x1E1 )
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        &WPP_9c5f5d24bde137a353343ad3e78a4791_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this,
        v11);
    else
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        &WPP_9c5f5d24bde137a353343ad3e78a4791_Traceguids,
        &asc_1802DD080[479LL - v55],
        this,
        v11);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v60);
  return v11;
}
