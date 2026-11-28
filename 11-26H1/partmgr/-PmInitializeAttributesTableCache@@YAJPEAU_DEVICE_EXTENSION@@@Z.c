/*
 * XREFs of ?PmInitializeAttributesTableCache@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000AAE0
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1400078E4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDeviceParameterBinary@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAPEAXPEAK@Z @ 0x1400214E0 (-PmGetDeviceParameterBinary@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAPEAXPEAK@Z.c)
 */

__int64 __fastcall PmInitializeAttributesTableCache(struct _DEVICE_EXTENSION *a1)
{
  int DeviceParameterBinary; // edi
  __int64 v3; // rax
  KIRQL v4; // al
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  P = 0LL;
  v6 = 0;
  DeviceParameterBinary = PmGetDeviceParameterBinary(a1, L"AttributesTableCache", &P, &v6);
  if ( DeviceParameterBinary >= 0 )
  {
    if ( v6 >= 0x18 )
    {
      v3 = *(_QWORD *)P - *(_QWORD *)&PARTITION_BASIC_DATA_GUID.Data1;
      if ( *(_QWORD *)P == *(_QWORD *)&PARTITION_BASIC_DATA_GUID.Data1 )
        v3 = *((_QWORD *)P + 1) - *(_QWORD *)PARTITION_BASIC_DATA_GUID.Data4;
      if ( v3 )
      {
        DeviceParameterBinary = -1073739509;
      }
      else
      {
        v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
        *((_QWORD *)a1 + 141) = P;
        P = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v4);
      }
    }
    else
    {
      DeviceParameterBinary = -1073741820;
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)DeviceParameterBinary;
}
