/*
 * XREFs of PiDevCfgConfigureDeviceFilters
 * Callers:
 *     PiDevCfgConfigureDeviceKeys
 * Callees:
 *     _PnpCtxRegCopyTree
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgConfigureDeviceFilters(__int64 a1, void *a2)
{
  NTSTATUS v3; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  _QWORD v7[2]; // [rsp+30h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF
  HANDLE KeyHandle; // [rsp+A8h] [rbp+30h] BYREF

  ObjectAttributes.RootDirectory = a2;
  KeyHandle = 0LL;
  v7[0] = 1048590LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v7;
  v7[1] = L"Filters";
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  v5 = v3;
  if ( v3 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v5 = 0;
  }
  else if ( v3 >= 0 )
  {
    v5 = PnpCtxRegCopyTree(v4, (__int64)KeyHandle, 0LL, a1, L"Filters");
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return v5;
}
