/*
 * XREFs of ?PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x14002509C
 * Callers:
 *     ?PmInitializeDevice@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140029474 (-PmInitializeDevice@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     memset @ 0x140012200 (memset.c)
 *     ?PmConstructDeviceLocationNetworkStorage@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1400210DC (-PmConstructDeviceLocationNetworkStorage@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmConstructDeviceLocationVhd@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140021184 (-PmConstructDeviceLocationVhd@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z @ 0x1400256E4 (-PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z.c)
 *     ?PmGetDevicePropertyString@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAU_UNICODE_STRING@@@Z @ 0x140025DE0 (-PmGetDevicePropertyString@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAU_UNICODE_STRING@@@Z.c)
 *     ?PmConstructDeviceLocationDefault@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x140027340 (-PmConstructDeviceLocationDefault@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmConstructDeviceLocation(struct _DEVICE_EXTENSION *a1, struct _IRP *a2)
{
  __int64 v4; // rax
  _DEVICE_OBJECT *v5; // r14
  __int64 v6; // rdi
  unsigned int DevicePropertyString; // ebx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  unsigned int v23; // [rsp+40h] [rbp-39h] BYREF
  int Data; // [rsp+44h] [rbp-35h] BYREF
  ULONG Type; // [rsp+48h] [rbp-31h] BYREF
  ULONG RequiredSize; // [rsp+4Ch] [rbp-2Dh] BYREF
  __int64 v27; // [rsp+50h] [rbp-29h] BYREF
  _DWORD v28[16]; // [rsp+60h] [rbp-19h] BYREF

  RequiredSize = 0;
  memset(v28, 0, sizeof(v28));
  v4 = *((_QWORD *)a1 + 3);
  if ( v4 )
    v4 = *(_QWORD *)(*(_QWORD *)(v4 + 312) + 40LL);
  v5 = 0LL;
  v23 = 0;
  Data = 0;
  v27 = 0LL;
  Type = 0;
  if ( v4 )
    v5 = *(_DEVICE_OBJECT **)(*(_QWORD *)(v4 + 16) + 32LL);
  v6 = *((_QWORD *)a2 + 23);
  v28[0] = 65600;
  v28[3] = -1;
  v28[2] = -1;
  memset((void *)(v6 - 72), 0, 0x48uLL);
  *(_WORD *)(v6 - 72) = 2331;
  *(_QWORD *)(v6 - 64) = v28;
  *((_DWORD *)a2 + 12) = -1073741637;
  *((_QWORD *)a2 + 7) = 0LL;
  if ( (int)IoSynchronousCallDriver(*((_QWORD *)a1 + 2), a2) >= 0 )
    *((_DWORD *)a1 + 103) = v28[3];
  if ( v5 )
  {
    if ( IoGetDevicePropertyData(v5, &DEVPKEY_Device_BusNumber, 0, 0, 4u, &Data, &RequiredSize, &Type) >= 0 )
      *((_DWORD *)a1 + 108) = Data;
    if ( IoGetDevicePropertyData(v5, &DEVPKEY_Device_Address, 0, 0, 4u, &v23, &RequiredSize, &Type) >= 0 )
    {
      *((_DWORD *)a1 + 109) = HIWORD(v23);
      *((_DWORD *)a1 + 110) = (unsigned __int16)v23;
    }
  }
  DevicePropertyString = PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 2), 0x41018u, 0LL, 0, &v27, 8u, 0);
  if ( (DevicePropertyString & 0x80000000) != 0 )
  {
    DevicePropertyString = 0;
  }
  else
  {
    *((_DWORD *)a1 + 104) = BYTE4(v27);
    *((_DWORD *)a1 + 105) = BYTE5(v27);
    *((_DWORD *)a1 + 106) = BYTE6(v27);
    *((_DWORD *)a1 + 107) = HIBYTE(v27);
  }
  v8 = *(_DWORD *)(*((_QWORD *)a1 + 29) + 28LL);
  if ( v8 > 9 )
  {
    v16 = v8 - 10;
    if ( !v16 )
      return (unsigned int)PmConstructDeviceLocationDefault(a1);
    v17 = v16 - 1;
    if ( !v17 )
      return (unsigned int)PmConstructDeviceLocationDefault(a1);
    v18 = v17 - 1;
    if ( !v18 )
      return (unsigned int)PmConstructDeviceLocationDefault(a1);
    v19 = v18 - 1;
    if ( !v19 )
      return (unsigned int)PmConstructDeviceLocationDefault(a1);
    v20 = v19 - 2;
    if ( !v20 )
    {
      PmConstructDeviceLocationVhd(a1);
      return DevicePropertyString;
    }
    v21 = v20 - 2;
    if ( !v21 )
    {
      if ( !v5 )
        return (unsigned int)PmConstructDeviceLocationDefault(a1);
      DevicePropertyString = PmGetDevicePropertyString(
                               v5,
                               &DEVPKEY_PciDevice_Label_String,
                               (struct _UNICODE_STRING *)a1 + 28);
      if ( (DevicePropertyString & 0x80000000) != 0 )
        return (unsigned int)PmConstructDeviceLocationDefault(a1);
      return DevicePropertyString;
    }
    v22 = v21 - 2;
    if ( !v22 )
      return (unsigned int)PmConstructDeviceLocationDefault(a1);
    if ( v22 != 1 )
      return DevicePropertyString;
LABEL_34:
    PmConstructDeviceLocationNetworkStorage(a1);
    return DevicePropertyString;
  }
  if ( v8 == 9 )
    goto LABEL_34;
  v9 = v8 - 1;
  if ( !v9 )
    return (unsigned int)PmConstructDeviceLocationDefault(a1);
  v10 = v9 - 1;
  if ( !v10 )
    return (unsigned int)PmConstructDeviceLocationDefault(a1);
  v11 = v10 - 1;
  if ( !v11 )
    return (unsigned int)PmConstructDeviceLocationDefault(a1);
  v12 = v11 - 1;
  if ( !v12 )
    return (unsigned int)PmConstructDeviceLocationDefault(a1);
  v13 = v12 - 1;
  if ( !v13 )
    return (unsigned int)PmConstructDeviceLocationDefault(a1);
  v14 = v13 - 1;
  if ( !v14 || (unsigned int)(v14 - 1) <= 1 )
    return (unsigned int)PmConstructDeviceLocationDefault(a1);
  return DevicePropertyString;
}
