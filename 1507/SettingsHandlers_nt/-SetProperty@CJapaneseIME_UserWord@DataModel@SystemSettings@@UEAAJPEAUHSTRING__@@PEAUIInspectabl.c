/*
 * XREFs of ?SetProperty@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18013B650
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EC4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_UserWord::SetProperty(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  HSTRING Value; // rsi
  char v7; // r15
  unsigned int v8; // ecx
  __int64 v9; // rbx
  const wchar_t *StringRawBuffer; // rax
  int v11; // edi
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  size_t *v14; // rax
  __int64 v15; // rcx
  bool v16; // cc
  size_t *v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // edx
  __int64 v20; // r12
  __int64 v22; // [rsp+28h] [rbp-28h]
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string[3]; // [rsp+38h] [rbp-18h] BYREF
  DWORD v25; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+58h] BYREF

  string[1] = (HSTRING)-2LL;
  Value = (HSTRING)TlsGetValue(__g_tracingTlsSlot);
  v25 = -1;
  if ( !Value )
  {
    Value = (HSTRING)&TlsValue;
    TlsValue = 0;
    v25 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  string[2] = Value;
  v7 = 1;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *(_DWORD *)Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x55u,
      &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
      &asc_1802EA310[v9],
      (char)this,
      StringRawBuffer);
  }
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v11 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
          a3,
          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
          &v26);
  if ( v11 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA848, v12) )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v26 + 152LL))(v26, string);
      v14 = (size_t *)WindowsGetStringRawBuffer(string[0], 0LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)&this[30],
        v14,
        0xFFFFFFFFFFFFFFFFuLL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&this[30].Ptr);
      if ( !this[31].Ptr )
        goto LABEL_19;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&this[33].Ptr);
      v16 = *(_QWORD *)(v15 + 8) == 0LL;
LABEL_18:
      if ( !v16 )
      {
LABEL_20:
        BYTE1(this[48].Ptr) = v7;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18026F618);
        goto LABEL_21;
      }
LABEL_19:
      v7 = 0;
      goto LABEL_20;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA908, v13) )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v26 + 152LL))(v26, string);
      v17 = (size_t *)WindowsGetStringRawBuffer(string[0], 0LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)&this[33],
        v17,
        0xFFFFFFFFFFFFFFFFuLL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&this[30].Ptr);
      if ( !*(_QWORD *)(v18 + 8) )
        goto LABEL_19;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&this[33].Ptr);
      v16 = this[34].Ptr == 0LL;
      goto LABEL_18;
    }
  }
LABEL_21:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v19 = 5 * *(_DWORD *)Value;
    if ( v19 > 0x1E1 )
      v20 = 0LL;
    else
      v20 = 479LL - v19;
    LODWORD(v22) = v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x56u,
      &WPP_e6f5b8a435ddf55202d0337fbd29d5c4_Traceguids,
      &asc_1802EA310[v20],
      this,
      v22);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  return (unsigned int)v11;
}
