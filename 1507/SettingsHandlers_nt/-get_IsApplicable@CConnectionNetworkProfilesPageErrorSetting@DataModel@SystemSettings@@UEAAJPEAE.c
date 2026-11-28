/*
 * XREFs of ?get_IsApplicable@CConnectionNetworkProfilesPageErrorSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180098770
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     WPP_SF_sqq @ 0x1800765D4 (WPP_SF_sqq.c)
 *     ?HasReadOnlyProfiles@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18008FA54 (-HasReadOnlyProfiles@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CConnectionNetworkProfilesPageErrorSetting::get_IsApplicable(
        SystemSettings::DataModel::CConnectionNetworkProfilesPageErrorSetting *this,
        unsigned __int8 *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  unsigned __int8 OnlyProfiles; // dl
  PVOID *v7; // r10
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // ecx
  __int64 v11; // rdi
  __int64 v13; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+28h] [rbp-40h]
  DWORD v15; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v17; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sqq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x71u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this,
        a2,
        -2LL);
    else
      WPP_SF_sqq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x71u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[479LL - v5],
        this,
        a2,
        -2LL);
  }
  OnlyProfiles = SystemSettings::DataModel::CNetworkProfileHelperSingleton::HasReadOnlyProfiles(*((SystemSettings::DataModel::CNetworkProfileHelperSingleton **)this
                                                                                                + 27));
  *a2 = OnlyProfiles;
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v8 = (unsigned int)(5 * (*Value + 1));
      if ( (unsigned int)v8 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479 - v8;
      LODWORD(v13) = OnlyProfiles;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x72u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[v9],
        v13);
      v7 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v7 != &WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
    {
      v10 = 5 * *Value;
      if ( v10 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479LL - v10;
      LODWORD(v14) = 0;
      WPP_SF_sqd(
        (TRACEHANDLE)v7[2],
        0x73u,
        &WPP_7e270e540b70192176858806ac391d41_Traceguids,
        &asc_1802DA530[v11],
        this,
        v14);
    }
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return 0LL;
}
