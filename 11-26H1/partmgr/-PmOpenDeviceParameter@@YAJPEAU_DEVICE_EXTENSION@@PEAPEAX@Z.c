/*
 * XREFs of ?PmOpenDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAX@Z @ 0x140024F70
 * Callers:
 *     ?PmGetDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAK@Z @ 0x14002131C (-PmGetDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAK@Z.c)
 *     ?PmGetDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEA_K@Z @ 0x1400213FC (-PmGetDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEA_K@Z.c)
 *     ?PmGetDeviceParameterBinary@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAPEAXPEAK@Z @ 0x1400214E0 (-PmGetDeviceParameterBinary@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAPEAXPEAK@Z.c)
 *     ?PmSetDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAG_K@Z @ 0x140021A9C (-PmSetDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAG_K@Z.c)
 *     ?PmSetDeviceParameterBinary@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAXK@Z @ 0x140024D40 (-PmSetDeviceParameterBinary@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAXK@Z.c)
 *     ?PmGetRegistryId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_GUID@@@Z @ 0x140024DC4 (-PmGetRegistryId@@YAJPEAU_DEVICE_EXTENSION@@PEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PmOpenDeviceParameter(struct _DEVICE_EXTENSION *a1, void **a2)
{
  _DEVICE_OBJECT *v2; // rcx
  NTSTATUS result; // eax
  NTSTATUS v5; // ebx
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp+10h] BYREF

  v2 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 3);
  *a2 = 0LL;
  Handle = 0LL;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  result = IoOpenDeviceRegistryKey(v2, 1u, 0x20019u, &Handle);
  v5 = result;
  if ( result < 0 )
  {
    Handle = 0LL;
    if ( !KeyHandle )
      return result;
    ZwClose(KeyHandle);
  }
  else
  {
    ObjectAttributes.RootDirectory = Handle;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&Partmgr;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
    if ( v5 >= 0 )
      *a2 = KeyHandle;
    KeyHandle = 0LL;
  }
  if ( Handle )
    ZwClose(Handle);
  return v5;
}
