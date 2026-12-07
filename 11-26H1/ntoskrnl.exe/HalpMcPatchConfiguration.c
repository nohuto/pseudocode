/*
 * XREFs of HalpMcPatchConfiguration
 * Callers:
 *     HalpLoadMicrocode
 * Callees:
 *     HalpMcEnumerateAndSetPatchConfig
 *     ZwClose
 *     ZwOpenKey
 */

__int64 HalpMcPatchConfiguration()
{
  NTSTATUS v0; // eax
  unsigned int v1; // ebx
  _QWORD v3[2]; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp+10h] BYREF

  v3[0] = 9437326LL;
  v3[1] = L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\MCUpdate\\PatchConfig";
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v3;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v0 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  v1 = v0;
  if ( v0 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v1 = 0;
  }
  else if ( v0 >= 0 )
  {
    v1 = HalpMcEnumerateAndSetPatchConfig(KeyHandle, 0LL, 0);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return v1;
}
