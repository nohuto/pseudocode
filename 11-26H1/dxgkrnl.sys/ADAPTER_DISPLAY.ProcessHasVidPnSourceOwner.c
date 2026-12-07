/*
 * XREFs of ?ProcessHasVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGPROCESS@@W4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@W4DXGDEVICECLIENT_TYPE@@@Z
 * Callers:
 *     ?AllowLegacyPresent@DXGDEVICE@@QEBAEI@Z
 * Callees:
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

char __fastcall ADAPTER_DISPLAY::ProcessHasVidPnSourceOwner(__int64 a1, __int64 a2)
{
  unsigned int i; // ecx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rax

  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner((ADAPTER_DISPLAY *)a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8399;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 8399LL, 0LL, 0LL, 0LL, 0LL);
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 96); ++i )
  {
    v5 = *(_QWORD *)(a1 + 128);
    v6 = 4024LL * i;
    v7 = *(_QWORD *)(v5 + v6 + 728);
    if ( v7 && a2 == *(_QWORD *)(v7 + 40) && !*(_DWORD *)(v7 + 464) && *(_DWORD *)(v5 + v6 + 736) == 3 )
    {
      return 1;
    }
  }
  return 0;
}
