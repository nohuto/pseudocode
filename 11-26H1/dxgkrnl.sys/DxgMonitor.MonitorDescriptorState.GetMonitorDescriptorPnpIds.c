/*
 * XREFs of ?GetMonitorDescriptorPnpIds@MonitorDescriptorState@DxgMonitor@@QEBAJPEAU_DXGK_GENERIC_DESCRIPTOR@@@Z
 * Callers:
 *     ?MonitorGetMonitorDescriptorIDs@@YAJPEAXIPEAU_DXGK_GENERIC_DESCRIPTOR@@@Z
 * Callees:
 *     ?reset@?$unique_ptr@VCFlipManagerSignal@@U?$default_delete@VCFlipManagerSignal@@@wistd@@@wistd@@QEAAXPEAVCFlipManagerSignal@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::MonitorDescriptorState::GetMonitorDescriptorPnpIds(
        DxgMonitor::MonitorDescriptorState *this,
        struct _DXGK_GENERIC_DESCRIPTOR *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edi
  int v6; // eax
  int v7; // eax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int64 (__fastcall ***v11)(_QWORD, __int64); // [rsp+20h] [rbp-50h] BYREF
  _QWORD v12[2]; // [rsp+28h] [rbp-48h] BYREF
  __int128 v13; // [rsp+38h] [rbp-38h] BYREF
  _OWORD v14[2]; // [rsp+48h] [rbp-28h]

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1619;
  }
  a2->HardwareId[0] = 0;
  a2->InstanceId[0] = 0;
  a2->CompatibleId[0] = 0;
  a2->DeviceText[0] = 0;
  v4 = *((_QWORD *)this + 20);
  if ( !v4 )
  {
    return 3223126017LL;
  }
  (*(void (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, __int64)))(*(_QWORD *)v4 + 24LL))(v4, &v11);
  if ( !v11 )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 1642;
    v5 = -1073741801;
LABEL_10:
    wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>::reset(&v11, 0LL);
    return v5;
  }
  v12[0] = 2752512LL;
  v12[1] = &v13;
  v6 = (*v11)[8](v11, (__int64)v12);
  v5 = v6;
  if ( v6 < 0 )
  {
    WdLogSingleEntry1(2LL, v6);
    WdLogGlobalForLineNumber = 1653;
    goto LABEL_10;
  }
  v7 = (*v11)[9](v11, (__int64)v12);
  v5 = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry1(2LL, v7);
    WdLogGlobalForLineNumber = 1654;
    goto LABEL_10;
  }
  v9 = v14[0];
  *(_OWORD *)a2->HardwareId = v13;
  v10 = *(_OWORD *)((char *)v14 + 10);
  *(_OWORD *)&a2->HardwareId[8] = v9;
  *(_OWORD *)&a2->HardwareId[13] = v10;
  wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>::reset(&v11, 0LL);
  return 0LL;
}
