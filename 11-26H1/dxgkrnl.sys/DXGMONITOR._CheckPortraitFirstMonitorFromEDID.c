/*
 * XREFs of ?_CheckPortraitFirstMonitorFromEDID@DXGMONITOR@@AEAAJXZ
 * Callers:
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?OnDescriptorUpdated@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGMONITOR::_CheckPortraitFirstMonitorFromEDID(DXGMONITOR *this)
{
  __int64 v2; // rcx
  unsigned int v3; // r8d
  char v4; // al
  char v5; // cl
  char v6; // al
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]

  v8 = 0LL;
  v9 = 0;
  v2 = *(_QWORD *)(*((_QWORD *)this + 27) + 160LL);
  if ( !v2 || (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 184LL))(v2, &v8) < 0 )
  {
    return 3221226021LL;
  }
  v3 = v8;
  v4 = *((_BYTE *)this + 176);
  v5 = v4 | 0x80;
  v6 = v4 & 0x7F;
  if ( (unsigned int)v8 >= HIDWORD(v8) )
  {
    v5 = v6;
    v3 = HIDWORD(v8);
  }
  *((_BYTE *)this + 176) = v5;
  *((_BYTE *)this + 177) = (v3 < 0x400) | *((_BYTE *)this + 177) & 0xFE;
  return 0LL;
}
