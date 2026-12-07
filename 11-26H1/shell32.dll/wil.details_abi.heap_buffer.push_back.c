/*
 * XREFs of ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memcpy_s
 *     memset_0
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
  {
    goto LABEL_9;
  }
  v7 = a3;
  if ( a3 < 2 * v6 )
  {
    v7 = 2 * v6;
  }
  if ( v6 >= v7 )
  {
LABEL_9:
    v15 = (void *)*((_QWORD *)this + 1);
    v16 = *((_QWORD *)this + 2) - (_QWORD)v15;
    v17 = v16 & -(__int64)((unsigned __int64)v15 < *((_QWORD *)this + 2));
    if ( a3 )
    {
      if ( !v15 )
      {
        goto LABEL_15;
      }
      if ( a2 && v17 >= a3 )
      {
        memcpy_0(v15, a2, a3);
        goto LABEL_14;
      }
      memset_0(v15, 0, v16 & -(__int64)((unsigned __int64)v15 < *((_QWORD *)this + 2)));
      if ( a2 )
      {
        if ( v17 >= a3 )
        {
          goto LABEL_14;
        }
        *(_DWORD *)_o__errno() = 34;
      }
      else
      {
LABEL_15:
        *(_DWORD *)_o__errno() = 22;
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
    {
      DirectUI::HFree(v14, v13);
    }
    *(_QWORD *)this = v11;
    *((_QWORD *)this + 1) = &v11[v12];
    *((_QWORD *)this + 2) = &v11[v9];
    SetLastError(LastError);
    goto LABEL_9;
  }
  wil::last_error_context::~last_error_context((wil::last_error_context *)&v19);
  return 0;
}
