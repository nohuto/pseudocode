/*
 * XREFs of ?SetValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18016C2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800213C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800230B0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ @ 0x18016C9B4 (-_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?g_SetPowerSettingAndValidateBounds@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@K@Z @ 0x18016D06C (-g_SetPowerSettingAndValidateBounds@DataModel@SystemSettings@@YAJPEBUPOWERSETTING@12@K@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPowerDuration::SetValue(
        SystemSettings::DataModel::CPowerDuration *this,
        SystemSettings::DataModel *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  PVOID *v5; // rcx
  IMAGE_DOS_HEADER *v6; // r8
  unsigned int v7; // edx
  int PossibleValuesAndRecordCurrentValue; // eax
  int ResourceStringById; // ebx
  int v10; // r15d
  __int64 v11; // r14
  unsigned __int16 **v12; // r8
  const unsigned __int16 *v13; // r8
  unsigned int v14; // edx
  __int64 v15; // r12
  HSTRING v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h]
  __int64 v19; // [rsp+40h] [rbp-10h]
  DWORD v20; // [rsp+90h] [rbp+40h] BYREF
  SystemSettings::DataModel *v21; // [rsp+98h] [rbp+48h]
  int TlsValue; // [rsp+A0h] [rbp+50h] BYREF

  v21 = a2;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  v6 = &_ImageBase;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x15u,
        &WPP_c2da40e583b35aeebb0ec1e3d9891a31_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x15u,
        &WPP_c2da40e583b35aeebb0ec1e3d9891a31_Traceguids,
        &asc_1802F57D0[479LL - v7],
        this);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_QWORD *)this + 28) )
  {
    ResourceStringById = 0;
  }
  else
  {
    PossibleValuesAndRecordCurrentValue = SystemSettings::DataModel::CPowerDuration::_GetPossibleValuesAndRecordCurrentValue(this);
    v5 = (PVOID *)WPP_GLOBAL_Control;
    ResourceStringById = PossibleValuesAndRecordCurrentValue;
  }
  v10 = -1;
  v11 = 0LL;
  if ( ResourceStringById >= 0 )
  {
    while ( (unsigned __int64)(unsigned int)v11 < *((_QWORD *)this + 28) )
    {
      if ( *(_BYTE *)(*((_QWORD *)this + 27) + 12 * v11 + 4) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(v21, *((const WCHAR **)this + 32), &v6->e_magic) )
        {
          v10 = v11;
          break;
        }
      }
      else
      {
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        v18 = -1LL;
        v19 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               *(&SystemSettings::DataModel::CPowerDuration::_sc_rgridpPREDEFINED_DURATIONS
                               + 2 * *(unsigned int *)(*((_QWORD *)this + 27) + 12 * v11 + 8)),
                               (STRSAFE_LPWSTR *)&v17,
                               v12);
        if ( ResourceStringById >= 0 && SystemSettings::DataModel::IsHstringEqual(v21, (const WCHAR *)v17, v13) )
        {
          v10 = v11;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
          break;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      }
      v11 = (unsigned int)(v11 + 1);
      if ( ResourceStringById < 0 )
        break;
    }
    if ( ResourceStringById >= 0 )
    {
      if ( v10 == -1 )
      {
        ResourceStringById = -2147418113;
      }
      else
      {
        ResourceStringById = SystemSettings::DataModel::g_SetPowerSettingAndValidateBounds(
                               *(struct _GUID **)(*((_QWORD *)this + 8) + 16LL),
                               (struct _GUID *)*(unsigned int *)(*((_QWORD *)this + 27) + 12LL * v10),
                               (unsigned int)v6);
        if ( ResourceStringById >= 0 )
          *((_DWORD *)this + 62) = v10;
      }
    }
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v14 = 5 * *p_TlsValue;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0x16u,
      &WPP_c2da40e583b35aeebb0ec1e3d9891a31_Traceguids,
      &asc_1802F57D0[v15],
      this,
      ResourceStringById);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return (unsigned int)ResourceStringById;
}
