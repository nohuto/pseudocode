/*
 * XREFs of PciGetHackFlagsFromRegistry @ 0x14001C91C
 * Callers:
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetHackFlagsFromRegistry(__int64 a1, _DEVICE_OBJECT **a2)
{
  _DEVOBJ_EXTENSION *DeviceObjectExtension; // r8
  _DEVICE_OBJECT *DeviceObject; // r10
  unsigned int v6; // ebx
  __int16 Type; // ax
  __int16 v8; // di
  char v9; // dl
  unsigned int v10; // ecx
  __int64 result; // rax

  DeviceObjectExtension = WPP_MAIN_CB.DeviceObjectExtension;
  DeviceObject = 0LL;
  v6 = 0;
  Type = WPP_MAIN_CB.DeviceObjectExtension->Type;
  if ( WPP_MAIN_CB.DeviceObjectExtension->Type != -1 )
  {
    v8 = *(_WORD *)(a1 + 42);
    do
    {
      if ( DeviceObjectExtension->Size != v8 || Type != *(_WORD *)(a1 + 40) )
        goto LABEL_14;
      v9 = BYTE1(DeviceObjectExtension->PowerFlags);
      v10 = 1;
      if ( (v9 & 2) != 0 )
      {
        if ( LOBYTE(DeviceObjectExtension->PowerFlags) != *(_BYTE *)(a1 + 44) )
          goto LABEL_14;
        v10 = 3;
      }
      if ( (v9 & 1) == 0 )
        goto LABEL_12;
      if ( *(&DeviceObjectExtension->Size + 1) == *(_WORD *)(a1 + 48)
        && *(&DeviceObjectExtension->Size + 2) == *(_WORD *)(a1 + 50) )
      {
        v10 += 4;
LABEL_12:
        if ( v10 > v6 )
        {
          DeviceObject = DeviceObjectExtension->DeviceObject;
          v6 = v10;
        }
      }
LABEL_14:
      DeviceObjectExtension = (_DEVOBJ_EXTENSION *)((char *)DeviceObjectExtension + 24);
      Type = DeviceObjectExtension->Type;
    }
    while ( DeviceObjectExtension->Type != -1 );
  }
  result = 0LL;
  *a2 = DeviceObject;
  return result;
}
