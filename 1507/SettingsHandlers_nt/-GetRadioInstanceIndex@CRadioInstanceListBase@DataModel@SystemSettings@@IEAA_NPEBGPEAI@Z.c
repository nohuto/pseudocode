/*
 * XREFs of ?GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z @ 0x18018F950
 * Callers:
 *     ?OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x1801911DC (-OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@.c)
 *     ?OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z @ 0x18019178C (-OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z.c)
 *     ?OnInstanceRemove@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBG@Z @ 0x180191BD8 (-OnInstanceRemove@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180018610 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180018640 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180029990 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002E430 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 */

// Hidden C++ exception states: #wind=5
unsigned __int8 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(
        SystemSettings::DataModel::CRadioInstanceListBase *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  _RTL_CRITICAL_SECTION *Value; // rsi
  unsigned __int8 v7; // r14
  const char *v8; // rdx
  unsigned int v9; // ecx
  __int64 v10; // rcx
  unsigned int v11; // r15d
  int v12; // ebx
  __int64 v13; // rdi
  const unsigned __int16 *v14; // r8
  unsigned int v15; // edx
  __int64 v16; // r12
  __int64 v18; // [rsp+28h] [rbp-50h]
  unsigned int v19; // [rsp+30h] [rbp-48h] BYREF
  HSTRING string; // [rsp+38h] [rbp-40h] BYREF
  __int64 v21; // [rsp+40h] [rbp-38h] BYREF
  int TlsValue; // [rsp+48h] [rbp-30h] BYREF
  _RTL_CRITICAL_SECTION *v23[5]; // [rsp+50h] [rbp-28h] BYREF
  char v24; // [rsp+C0h] [rbp+48h]
  DWORD v27; // [rsp+D8h] [rbp+60h] BYREF

  v23[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  v27 = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)&TlsValue;
    TlsValue = 0;
    v27 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v23[2] = Value;
  v7 = 1;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  v8 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * LODWORD(Value->DebugInfo);
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Cu,
      &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
      &asc_1802FA580[v10],
      (char)this,
      a2);
  }
  v24 = 0;
  *a3 = 0;
  if ( (*(int (__fastcall **)(SystemSettings::DataModel::CRadioInstanceListBase *, const char *))(*(_QWORD *)this + 256LL))(
         this,
         v8) < 0 )
    goto LABEL_23;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 216, (__int64)v23);
  if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
              *((_QWORD *)this + 32),
              &v19) >= 0 )
  {
    v11 = 0;
    while ( v11 < v19 )
    {
      v21 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      v12 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
              *((_QWORD *)this + 32),
              v11,
              &v21);
      if ( v12 >= 0 )
      {
        string = 0LL;
        v13 = v21;
        WindowsDeleteString(0LL);
        string = 0LL;
        v12 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 48LL))(v13, &string);
        if ( v12 >= 0
          && SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)string, (const WCHAR *)a2, v14) )
        {
          *a3 = v11;
          v24 = 1;
          WindowsDeleteString(string);
          string = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          break;
        }
        WindowsDeleteString(string);
        string = 0LL;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      ++v11;
      if ( v12 < 0 )
        break;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(v23);
  if ( !v24 )
LABEL_23:
    v7 = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * LODWORD(Value->DebugInfo);
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    LODWORD(v18) = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Du,
      &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
      &asc_1802FA580[v16],
      this,
      v18);
  }
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v27);
  return v7;
}
