/*
 * XREFs of ?QueryDriverRecommendedMonitorModes@KernelDriver@@UEBAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DdiRecommendMonitorModes@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_RECOMMENDMONITORMODES@@@Z
 */

__int64 __fastcall KernelDriver::QueryDriverRecommendedMonitorModes(KernelDriver *this, __int64 a2, __int64 a3)
{
  ADAPTER_DISPLAY *v4; // rcx
  __int64 result; // rax
  int v6; // eax
  unsigned int v7; // edi
  _DXGKARG_RECOMMENDMONITORMODES v8; // [rsp+30h] [rbp-28h] BYREF

  v4 = (ADAPTER_DISPLAY *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    v8.VideoPresentTargetId = *((_DWORD *)this + 8);
    v8.hMonitorSourceModeSet = (D3DKMDT_HMONITORSOURCEMODESET)*((_QWORD *)this + 1);
    v8.pMonitorSourceModeSetInterface = &DXGK_MONITORSOURCEMODESET_INTERFACE_V1_IMPL::DxgMonitorSourceModeSetInterfaceV1;
    *(&v8.VideoPresentTargetId + 1) = 0;
    v6 = ADAPTER_DISPLAY::DdiRecommendMonitorModes(v4, &v8, a3);
    v7 = v6;
    if ( v6 < 0 )
    {
      WdLogSingleEntry4(2LL, (__int64)this, *((unsigned int *)this + 8), *(_QWORD *)(*((_QWORD *)this + 3) + 16LL), v6);
      WdLogGlobalForLineNumber = 104;
    }
    return v7;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741632LL);
    result = 3221225664LL;
    WdLogGlobalForLineNumber = 69;
  }
  return result;
}
