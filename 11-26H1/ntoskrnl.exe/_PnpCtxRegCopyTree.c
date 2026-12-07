/*
 * XREFs of _PnpCtxRegCopyTree
 * Callers:
 *     PiDevCfgConfigureDeviceFilters
 *     PiDevCfgConfigureSoftwareDevices
 *     PipMigratePnpState
 * Callees:
 *     _RegRtlCopyTreeInternal
 */

__int64 __fastcall PnpCtxRegCopyTree(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4, const WCHAR *a5)
{
  __int64 v5; // rax
  UNICODE_STRING *v6; // rcx

  if ( *(_QWORD *)&PiPnpRtlCtx && (v5 = *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 224LL)) != 0 )
  {
    v6 = *(UNICODE_STRING **)(v5 + 8);
  }
  else
  {
    v6 = 0LL;
  }
  return RegRtlCopyTreeInternal(a2, a3, a4, a5, 0, v6, 0);
}
