/*
 * XREFs of DpiFdoInitializeDisplayDiagnostics
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     DpiFdoCleanupDisplayDiagnostics
 *     DpiQueryMiniportInterface
 */

__int64 __fastcall DpiFdoInitializeDisplayDiagnostics(struct _DEVICE_OBJECT *a1)
{
  _WORD *DeviceExtension; // rdi
  int MiniportInterface; // ebx
  int v4; // [rsp+20h] [rbp-38h]

  DeviceExtension = a1->DeviceExtension;
  MiniportInterface = 0;
  if ( !DeviceExtension[2868] )
  {
    MiniportInterface = DpiQueryMiniportInterface(
                          a1,
                          (__int64)&GUID_DXGK_DISPLAY_DIAGNOSTICS_INTERFACE,
                          48,
                          1,
                          v4,
                          (unsigned __int64)(DeviceExtension + 2868));
    if ( MiniportInterface < 0 )
    {
LABEL_7:
      DpiFdoCleanupDisplayDiagnostics((__int64)DeviceExtension);
      return (unsigned int)MiniportInterface;
    }
    if ( DeviceExtension[2868] != 48 || !*((_QWORD *)DeviceExtension + 721) || !*((_QWORD *)DeviceExtension + 722) )
    {
      MiniportInterface = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 14331;
      goto LABEL_7;
    }
  }
  return (unsigned int)MiniportInterface;
}
