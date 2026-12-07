/*
 * XREFs of ?DmmDisablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@I@Z
 * Callers:
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?EnsureGdiOutput@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@PEAE2PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkDisplayOnOff
 * Callees:
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmDisablePathsFromVidPnSource(struct DXGDEVICE *a1, unsigned int a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  ADAPTER_DISPLAY *v5; // rbx
  int v6; // eax
  int v8; // eax
  __int64 v9; // r14

  v2 = *((_QWORD *)a1 + 237);
  v4 = a2;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)v2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 13908;
  }
  v5 = *(ADAPTER_DISPLAY **)(v2 + 3232);
  if ( (*(_DWORD *)(v2 + 444) & 0x100) != 0
    || (v8 = ADAPTER_DISPLAY::SetVidPnSourceVisibility(v5, v4, 0LL, 64, 0), v9 = v8, v8 >= 0) )
  {
    v6 = ADAPTER_DISPLAY::DestroyCddAllocations(v5, a1, v4);
    if ( v6 < 0 )
    {
      WdLogSingleEntry3(2LL, v4, v2, v6);
      WdLogGlobalForLineNumber = 13949;
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry3(2LL, v4, v2, v8);
    WdLogGlobalForLineNumber = 13931;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to disable scanning from primary on source 0x%I64x of adapter 0x%I64x (status = 0x%I64x)",
      v4,
      v2,
      v9,
      0LL,
      0LL);
    return (unsigned int)v9;
  }
}
