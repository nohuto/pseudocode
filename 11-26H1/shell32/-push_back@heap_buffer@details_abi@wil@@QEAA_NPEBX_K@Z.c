/*
 * XREFs of ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18001FEB0
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001EA60 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001F2C4 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x18001F968 (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x1800E510C (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180100920 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180136FF0 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ @ 0x1801F6DE0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x18001B708 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     memcpy_s @ 0x18001B7C8 (memcpy_s.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001B864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1801477B0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::heap_buffer::push_back(
        wil::details_abi::heap_buffer *this,
        const void *a2,
        size_t a3)
{
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  DWORD LastError; // r12d
  unsigned __int64 v9; // r14
  char *v10; // rax
  char *v11; // rsi
  rsize_t v12; // r15
  void *v13; // rdx
  DirectUI *v14; // rcx
  void *v15; // rcx
  __int64 v16; // rax
  unsigned __int64 v17; // rsi
  char v19; // [rsp+50h] [rbp+8h] BYREF
  DWORD v20; // [rsp+54h] [rbp+Ch]

  v6 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( a3 + *((_QWORD *)this + 1) - *(_QWORD *)this < v6 )
    goto LABEL_9;
  v7 = a3;
  if ( a3 < 2 * v6 )
    v7 = 2 * v6;
  if ( v6 >= v7 )
  {
LABEL_9:
    v15 = (void *)*((_QWORD *)this + 1);
    v16 = *((_QWORD *)this + 2) - (_QWORD)v15;
    v17 = v16 & -(__int64)((unsigned __int64)v15 < *((_QWORD *)this + 2));
    if ( a3 )
    {
      if ( !v15 )
        goto LABEL_15;
      if ( a2 && v17 >= a3 )
      {
        memcpy_0(v15, a2, a3);
        goto LABEL_14;
      }
      memset_0(v15, 0, v16 & -(__int64)((unsigned __int64)v15 < *((_QWORD *)this + 2)));
      if ( a2 )
      {
        if ( v17 >= a3 )
          goto LABEL_14;
        *(_DWORD *)_o__errno(v15, a2, a3) = 34;
      }
      else
      {
LABEL_15:
        *(_DWORD *)_o__errno(v15, a2, a3) = 22;
      }
      invalid_parameter_noinfo();
    }
LABEL_14:
    *((_QWORD *)this + 1) += a3;
    return 1;
  }
  v19 = 0;
  LastError = GetLastError();
  v20 = LastError;
  v9 = (v7 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  v10 = (char *)wil::details::ProcessHeapAlloc(0, v9);
  v11 = v10;
  if ( v10 )
  {
    v12 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v10, v9, *(const void *const *)this, v12);
    v14 = (DirectUI *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = v11;
    if ( v14 )
      DirectUI::HFree(v14, v13);
    *(_QWORD *)this = v11;
    *((_QWORD *)this + 1) = &v11[v12];
    *((_QWORD *)this + 2) = &v11[v9];
    SetLastError(LastError);
    goto LABEL_9;
  }
  wil::last_error_context::~last_error_context((wil::last_error_context *)&v19);
  return 0;
}
