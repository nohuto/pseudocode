/*
 * XREFs of ?PmGetDevicePropertyString@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAU_UNICODE_STRING@@@Z @ 0x140025DE0
 * Callers:
 *     ?PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x14002509C (-PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     ?PmInitializeDevice@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140029474 (-PmInitializeDevice@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDevicePropertyData@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAPEAX@Z @ 0x140025E6C (-PmGetDevicePropertyData@@YAJPEAU_DEVICE_OBJECT@@PEBU_DEVPROPKEY@@PEAPEAX@Z.c)
 */

__int64 __fastcall PmGetDevicePropertyString(
        struct _DEVICE_OBJECT *a1,
        struct _DEVPROPKEY *a2,
        struct _UNICODE_STRING *a3)
{
  int DevicePropertyData; // ebx
  WCHAR *v5; // rcx
  PCWSTR SourceString; // [rsp+48h] [rbp+20h] BYREF

  SourceString = 0LL;
  DevicePropertyData = PmGetDevicePropertyData(a1, a2, (void **)&SourceString);
  if ( DevicePropertyData < 0 )
  {
    v5 = (WCHAR *)SourceString;
  }
  else
  {
    RtlInitUnicodeString(a3, SourceString);
    v5 = 0LL;
  }
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return (unsigned int)DevicePropertyData;
}
