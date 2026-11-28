/*
 * XREFs of ?PmGetPersistedAttributes@@YAJPEAU_DEVICE_EXTENSION@@PEA_K@Z @ 0x14001DA1C
 * Callers:
 *     ?PmAttributesPhase1@@YAJPEAU_DEVICE_EXTENSION@@PEAE@Z @ 0x14002863C (-PmAttributesPhase1@@YAJPEAU_DEVICE_EXTENSION@@PEAE@Z.c)
 * Callees:
 *     ?PmGetDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAK@Z @ 0x14002131C (-PmGetDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAK@Z.c)
 *     ?PmGetDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEA_K@Z @ 0x1400213FC (-PmGetDeviceParameter@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEA_K@Z.c)
 */

__int64 __fastcall PmGetPersistedAttributes(struct _DEVICE_EXTENSION *a1, unsigned __int16 *a2)
{
  unsigned __int16 *v4; // rdx
  int DeviceParameter; // r8d
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  DeviceParameter = PmGetDeviceParameter(a1, a2, (unsigned __int64 *)a2);
  if ( DeviceParameter == -1073741788 )
  {
    DeviceParameter = PmGetDeviceParameter(a1, v4, &v7);
    if ( DeviceParameter >= 0 )
      *(_QWORD *)a2 = v7;
  }
  return (unsigned int)DeviceParameter;
}
