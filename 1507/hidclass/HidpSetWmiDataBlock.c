/*
 * XREFs of HidpSetWmiDataBlock @ 0x1C0025690
 * Callers:
 *     <none>
 * Callees:
 *     HidpToggleRemoteWake @ 0x1C000C7B8 (HidpToggleRemoteWake.c)
 *     HidpToggleSelSusp @ 0x1C000CA64 (HidpToggleSelSusp.c)
 */

NTSTATUS __fastcall HidpSetWmiDataBlock(_DEVICE_OBJECT *a1, _IRP *a2, int a3, int a4, int a5, char *a6)
{
  ULONG v7; // ebx
  PDEVICE_OBJECT *DeviceExtension; // rcx
  NTSTATUS v10; // eax

  v7 = 0;
  DeviceExtension = (PDEVICE_OBJECT *)a1->DeviceExtension;
  if ( !*((_BYTE *)DeviceExtension + 24) )
  {
    if ( !a3 )
    {
      v7 = 1;
      if ( a5 )
      {
        if ( !a4 )
        {
          v10 = HidpToggleSelSusp(DeviceExtension + 4, *a6);
          return WmiCompleteRequest(a1, a2, v10, v7, 0);
        }
        goto LABEL_11;
      }
LABEL_9:
      v10 = -1073741789;
      return WmiCompleteRequest(a1, a2, v10, v7, 0);
    }
LABEL_7:
    v10 = -1073741163;
    return WmiCompleteRequest(a1, a2, v10, v7, 0);
  }
  if ( a3 )
    goto LABEL_7;
  v7 = 1;
  if ( !a5 )
    goto LABEL_9;
  if ( a4 )
  {
LABEL_11:
    v10 = -1073741808;
    return WmiCompleteRequest(a1, a2, v10, v7, 0);
  }
  v10 = HidpToggleRemoteWake((__int64)(DeviceExtension + 4), *a6);
  return WmiCompleteRequest(a1, a2, v10, v7, 0);
}
