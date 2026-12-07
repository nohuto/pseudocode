/*
 * XREFs of DxgkNotifyDisplayChange
 * Callers:
 *     ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkNotifyDisplayChange(__int64 a1, __int64 a2)
{
  char v2; // bl
  struct DXGPROCESS *Current; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  void (__fastcall *v9)(__int64); // rax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // eax

  v2 = a1;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  if ( Current && (v8 = *((_QWORD *)Current + 11)) != 0 && (v9 = *(void (__fastcall **)(__int64))(v8 + 384)) != 0LL )
  {
    LOBYTE(v5) = v2;
    v9(v5);
    return 0LL;
  }
  else
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v5, v4, v6, v7);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 1067;
    v16 = PsGetCurrentProcessSessionId(v13, v12, v14, v15);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the DxgkEng function table for session 0x%I64x, returning 0x%I64x.",
      v16,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
