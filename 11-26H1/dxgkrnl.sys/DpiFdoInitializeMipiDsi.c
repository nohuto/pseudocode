/*
 * XREFs of DpiFdoInitializeMipiDsi
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     DpiFdoCleanupMipiDsi
 *     DpiQueryMiniportInterface
 */

__int64 __fastcall DpiFdoInitializeMipiDsi(struct _DEVICE_OBJECT *a1)
{
  char *DeviceExtension; // rdi
  int MiniportInterface; // esi
  _OWORD *v3; // rbx
  int v5; // [rsp+20h] [rbp-38h]

  DeviceExtension = (char *)a1->DeviceExtension;
  MiniportInterface = 0;
  v3 = DeviceExtension + 5608;
  if ( !*((_WORD *)DeviceExtension + 2804) )
  {
    MiniportInterface = DpiQueryMiniportInterface(
                          a1,
                          (__int64)&GUID_DXGK_MIPI_DSI_INTERFACE,
                          56,
                          1,
                          v5,
                          (unsigned __int64)(DeviceExtension + 5608));
    if ( MiniportInterface < 0 )
    {
      *v3 = 0LL;
      *(_OWORD *)(DeviceExtension + 5624) = 0LL;
      *(_OWORD *)(DeviceExtension + 5640) = 0LL;
      *((_QWORD *)DeviceExtension + 707) = 0LL;
      goto LABEL_9;
    }
    if ( *(_WORD *)v3 != 56
      || !*((_QWORD *)DeviceExtension + 705)
      || !*((_QWORD *)DeviceExtension + 706)
      || !*((_QWORD *)DeviceExtension + 707) )
    {
      MiniportInterface = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 14161;
LABEL_9:
      DpiFdoCleanupMipiDsi((__int64)DeviceExtension);
    }
  }
  return (unsigned int)MiniportInterface;
}
