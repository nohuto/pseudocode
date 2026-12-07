/*
 * XREFs of ?ndisConvertNdisStatusToNtStatusForIoctl@@YAJJHE@Z
 * Callers:
 *     ?ndisDeviceControlHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisMiniportOidIoctl@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_USER_OPEN_CONTEXT@@KKKPEAEPEAU_MDL@@AEAK@Z
 *     ndisLwmIoctlIrpHandler
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisConvertNdisStatusToNtStatusForIoctl(unsigned int a1, int a2, char a3)
{
  __int64 result; // rax

  if ( !a2 )
  {
    return a1;
  }
  if ( a2 == -1073676268 )
  {
    return 2147483653LL;
  }
  result = 3221225659LL;
  if ( a2 != -1073741637 )
  {
    return 3221225473LL;
  }
  if ( a3 )
  {
    return 0LL;
  }
  return result;
}
