/*
 * XREFs of ?ShouldPreferHighBpcInSdr@MonitorColorState@DxgMonitor@@QEBA_N_N0PEBUIMonitorDescriptor@2@@Z
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_10bppForSdrNewMon__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall DxgMonitor::MonitorColorState::ShouldPreferHighBpcInSdr(
        DxgMonitor::MonitorColorState *this,
        unsigned __int8 a2,
        unsigned __int8 a3,
        const struct DxgMonitor::IMonitorDescriptor *a4)
{
  _WORD v9[28]; // [rsp+30h] [rbp-38h] BYREF
  char v10; // [rsp+70h] [rbp+8h] BYREF

  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, const wchar_t *))(**((_QWORD **)this + 1) + 40LL))(
         *((_QWORD *)this + 1),
         3LL,
         L"PreferHighBpcInSdr")
    || (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 56LL))(*(_QWORD *)this)
    && (*(unsigned int (__fastcall **)(_QWORD, __int64, const wchar_t *))(**((_QWORD **)this + 1) + 40LL))(
         *((_QWORD *)this + 1),
         8LL,
         L"PreferIntegratedHighBpcInSdr")
    || (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 56LL))(*(_QWORD *)this) && a3 | a2 )
  {
    return 1;
  }
  if ( a4 )
  {
    if ( (unsigned int)Feature_10bppForSdrNewMon__private_IsEnabledDeviceUsageNoInline() )
    {
      v10 = 0;
      v9[0] = 0;
      if ( (*(int (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, char *, _WORD *))(*(_QWORD *)a4 + 88LL))(
             a4,
             &v10,
             v9) >= 0 )
      {
        return v9[0] >= 0x7EAu;
      }
    }
  }
  return 0;
}
