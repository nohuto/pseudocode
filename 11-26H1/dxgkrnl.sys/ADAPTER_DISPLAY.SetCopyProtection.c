/*
 * XREFs of ?SetCopyProtection@ADAPTER_DISPLAY@@QEAAJI@Z
 * Callers:
 *     ?CreateCopyProtection@ADAPTER_DISPLAY@@QEAAJIIPEAI@Z
 *     ?DestroyCopyProtection@ADAPTER_DISPLAY@@QEAAJII@Z
 *     ?PurgeCopyProtectionOnVidPnSource@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?SetCopyProtectionWithLock@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?UpdateCopyProtection@ADAPTER_DISPLAY@@QEAAJIII@Z
 * Callees:
 *     ?DmmUpdateCopyProtectionOnAllClientVidPnPathsFromSource@@YAJQEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_TYPE@@I@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::SetCopyProtection(DXGADAPTER **this, unsigned int a2)
{
  unsigned int v4; // r9d
  DXGADAPTER **i; // rcx
  DXGADAPTER *v6; // rcx
  unsigned int v7; // ebx

  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner((ADAPTER_DISPLAY *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6021;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 6021LL, 0LL, 0LL, 0LL, 0LL);
  }
  v4 = 0;
  for ( i = (DXGADAPTER **)this[10]; i != this + 10 && i; i = (DXGADAPTER **)*i )
  {
    if ( *((_DWORD *)i + 13) == a2 && *((_DWORD *)i + 14) > v4 )
    {
      v4 = *((_DWORD *)i + 14);
    }
  }
  v6 = this[2];
  if ( v4 )
  {
    return (unsigned int)DmmUpdateCopyProtectionOnAllClientVidPnPathsFromSource(
                           v6,
                           a2,
                           D3DKMDT_VPPMT_MACROVISION_APSTRIGGER,
                           v4);
  }
  else
  {
    v7 = 0;
    DmmUpdateCopyProtectionOnAllClientVidPnPathsFromSource(v6, a2, D3DKMDT_VPPMT_NOPROTECTION, 0);
  }
  return v7;
}
