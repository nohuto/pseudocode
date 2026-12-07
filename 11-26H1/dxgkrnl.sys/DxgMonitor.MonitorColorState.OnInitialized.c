/*
 * XREFs of ?OnInitialized@MonitorColorState@DxgMonitor@@QEAAXXZ
 * Callers:
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?EvaluateDefaultHdrFlavor@MonitorColorState@DxgMonitor@@AEBA?AW4_DISPLAYCONFIG_HDR_FLAVOR@@XZ
 *     _guard_dispatch_icall
 *     Feature_DDCCIBrightnessControls__private_IsEnabledDeviceUsageNoInline
 *     Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DxgMonitor::MonitorColorState::OnInitialized(DxgMonitor::MonitorColorState *this)
{
  char v2; // al
  __int64 v3; // rcx
  char v4; // al
  __int64 v5; // rcx
  int v6; // ecx
  __int64 v7; // r9
  const wchar_t *v8; // r8
  unsigned int v9; // eax
  int v10; // eax
  __int64 v11; // rcx
  char v12; // al
  char v13; // di
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r9
  int v22; // [rsp+60h] [rbp+8h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 72LL))(*(_QWORD *)this) )
  {
    v12 = 1;
  }
  else
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t *, _QWORD))(**((_QWORD **)this + 1) + 56LL))(
           *((_QWORD *)this + 1),
           2LL,
           L"HDREnabled",
           0LL);
    v3 = *((_QWORD *)this + 1);
    *((_BYTE *)this + 456) = v2;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, _QWORD))(*(_QWORD *)v3 + 56LL))(
           v3,
           2LL,
           L"AutoColorManagementEnabled",
           0LL);
    v5 = *((_QWORD *)this + 1);
    *((_BYTE *)this + 457) = v4;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, _QWORD))(*(_QWORD *)v5 + 40LL))(
           v5,
           2LL,
           L"HdrFlavor",
           0LL);
    if ( v6 != 1 && v6 != 2 )
    {
      v6 = DxgMonitor::MonitorColorState::EvaluateDefaultHdrFlavor((__int64)this);
    }
    *((_DWORD *)this + 116) = v6;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 56LL))(*(_QWORD *)this) )
    {
      v7 = 1000LL;
      v8 = L"DefaultIntegratedSdrWhiteLevel";
    }
    else
    {
      v7 = 3000LL;
      v8 = L"DefaultExternalSdrWhiteLevel";
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t *, __int64))(**((_QWORD **)this + 1) + 40LL))(
           *((_QWORD *)this + 1),
           8LL,
           v8,
           v7);
    *((_DWORD *)this + 119) = v9;
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t *, _QWORD))(**((_QWORD **)this + 1) + 40LL))(
            *((_QWORD *)this + 1),
            2LL,
            L"SDRWhiteLevel",
            v9);
    v11 = *((_QWORD *)this + 1);
    *((_DWORD *)this + 119) = v10;
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, _QWORD))(*(_QWORD *)v11 + 56LL))(
            v11,
            2LL,
            L"AutoColorManagementSupported",
            0LL);
  }
  *((_BYTE *)this + 468) = v12;
  v13 = 0;
  if ( (unsigned int)Feature_DDCCIBrightnessControls__private_IsEnabledDeviceUsageNoInline() )
  {
    v14 = *((_QWORD *)this + 1);
    LOBYTE(v22) = 0;
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, const wchar_t *, int *))(*(_QWORD *)v14 + 104LL))(
           v14,
           2LL,
           L"EnableExternalBrightessByDefault",
           &v22) )
    {
      v13 = 1;
      *((_BYTE *)this + 529) = v22;
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t *, _QWORD))(**((_QWORD **)this + 1) + 56LL))(
            *((_QWORD *)this + 1),
            2LL,
            L"ExternalBrightnessEnabled",
            0LL);
  }
  else
  {
    *((_BYTE *)this + 529) = 0;
    v15 = 0;
    *((_BYTE *)this + 532) = 0;
  }
  *((_BYTE *)this + 531) = v15;
  *((_BYTE *)this + 530) = v13;
  if ( (unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline() )
  {
    v16 = *((_QWORD *)this + 1);
    v22 = 0;
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, const wchar_t *, int *))(*(_QWORD *)v16 + 88LL))(
           v16,
           2LL,
           L"HdrBrightnessMode",
           &v22) )
    {
      *((_DWORD *)this + 134) = v22;
    }
    else
    {
      *((_DWORD *)this + 134) = (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)this + 56LL))(*(_QWORD *)this) == 0;
    }
    v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, const wchar_t *, __int64))(**((_QWORD **)this + 1) + 40LL))(
            *((_QWORD *)this + 1),
            8LL,
            L"HdrBrightnessSdrLuminanceFactor",
            2000LL);
    v18 = *((_QWORD *)this + 1);
    *((_DWORD *)this + 136) = v17;
    v19 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, __int64))(*(_QWORD *)v18 + 40LL))(
            v18,
            8LL,
            L"HdrBrightnessHeadroomClampFactor",
            1000LL);
    v20 = *((_QWORD *)this + 1);
    *((_DWORD *)this + 137) = v19;
    LOBYTE(v21) = 1;
    *((_BYTE *)this + 540) = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, __int64))(*(_QWORD *)v20 + 56LL))(
                               v20,
                               8LL,
                               L"HdrBrightnessSdrLuminanceClamp",
                               v21);
  }
}
