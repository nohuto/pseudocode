/*
 * XREFs of DpiFdoInitializeDisplayDiagnostics
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     DpiFdoCleanupDisplayDiagnostics
 *     DpiQueryMiniportInterface
 */

__int64 __fastcall DpiFdoInitializeDisplayDiagnostics(__int64 a1)
{
  __int64 v1; // rdi
  int MiniportInterface; // ebx
  int v4; // [rsp+20h] [rbp-38h]

  v1 = *(_QWORD *)(a1 + 64);
  MiniportInterface = 0;
  if ( !*(_WORD *)(v1 + 5736) )
  {
    MiniportInterface = DpiQueryMiniportInterface(
                          a1,
                          (__int64)&GUID_DXGK_DISPLAY_DIAGNOSTICS_INTERFACE,
                          48,
                          1,
                          v4,
                          v1 + 5736);
    if ( MiniportInterface < 0 )
    {
LABEL_7:
      DpiFdoCleanupDisplayDiagnostics(v1);
      return (unsigned int)MiniportInterface;
    }
    if ( *(_WORD *)(v1 + 5736) != 48 || !*(_QWORD *)(v1 + 5768) || !*(_QWORD *)(v1 + 5776) )
    {
      MiniportInterface = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 14331;
      goto LABEL_7;
    }
  }
  return (unsigned int)MiniportInterface;
}
