/*
 * XREFs of ??0DefViewInvokeActionDetails@FileExplorerTelemetry@@QEAA@W4ActionProperties@FileExplorerTelemetryCommon@@PEBG@Z @ 0x18023812C
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1800B42F4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall FileExplorerTelemetry::DefViewInvokeActionDetails::DefViewInvokeActionDetails(
        __int64 a1,
        int a2,
        unsigned __int16 *a3)
{
  __int64 v3; // r10
  unsigned __int16 *v4; // rcx

  v3 = a1;
  *(_QWORD *)(a1 + 172) = 0LL;
  *(_DWORD *)(a1 + 180) = 0;
  *(_WORD *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 186) = 0;
  v4 = (unsigned __int16 *)(a1 + 12);
  *v4 = 0;
  *(_QWORD *)v3 = &FileExplorerTelemetry::DefViewInvokeActionDetails::`vftable';
  *(_DWORD *)(v3 + 8) = a2;
  if ( a3 )
    StringCchCopyW(v4, 0x50uLL, a3);
  return v3;
}
