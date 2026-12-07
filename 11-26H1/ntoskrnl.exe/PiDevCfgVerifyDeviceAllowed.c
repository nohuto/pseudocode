/*
 * XREFs of PiDevCfgVerifyDeviceAllowed
 * Callers:
 *     PiDevCfgConfigureDevice
 * Callees:
 *     ExFreePoolWithTag
 *     PiDevCfgFreeResolveContext
 *     PiDevCfgInitResolveContext
 *     PiDevCfgQueryResolveValue
 *     PnpValidateRegistryDword
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgVerifyDeviceAllowed(__int64 a1, void *a2)
{
  int inited; // ebx
  int v6; // edi
  unsigned int *v7; // rcx
  _QWORD v8[2]; // [rsp+20h] [rbp-60h] BYREF
  _OWORD v9[2]; // [rsp+30h] [rbp-50h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v12; // [rsp+B0h] [rbp+30h] BYREF

  ObjectAttributes.RootDirectory = a2;
  v8[0] = 917516LL;
  v8[1] = L"Status";
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v8;
  inited = 0;
  v12 = 0LL;
  memset(v9, 0, sizeof(v9));
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    inited = PiDevCfgInitResolveContext(a1, a2, (__int64)v9);
    if ( inited >= 0 && (int)PiDevCfgQueryResolveValue((__int64)v9, KeyHandle, L"Blocked", &v12) >= 0 )
    {
      v6 = 0;
      if ( PnpValidateRegistryDword(v12) )
      {
        v6 = *(unsigned int *)((char *)v7 + v7[2]);
      }
      ExFreePoolWithTag(v7, 0);
      if ( v6 )
      {
        inited = -1073740948;
      }
    }
  }
  PiDevCfgFreeResolveContext((__int64)v9);
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)inited;
}
