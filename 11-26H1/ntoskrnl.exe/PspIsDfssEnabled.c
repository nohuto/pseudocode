/*
 * XREFs of PspIsDfssEnabled
 * Callers:
 *     PsBootPhaseComplete
 * Callees:
 *     PspReadDfssConfigurationValues
 *     RtlQueryImageFileKeyOption
 *     ZwClose
 *     ZwOpenKey
 */

char PspIsDfssEnabled()
{
  char v0; // di
  unsigned int v1; // esi
  NTSTATUS v2; // ebx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  int v5; // [rsp+80h] [rbp+20h] BYREF
  HANDLE KeyHandle; // [rsp+88h] [rbp+28h] BYREF

  v5 = 0;
  v0 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v1 = 0;
  KeyHandle = 0LL;
  do
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&PspQuotaKeyNames[2 * v1];
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes) < 0 )
    {
      break;
    }
    v2 = RtlQueryImageFileKeyOption(KeyHandle, L"EnableCpuQuota", 4, &v5, 4u, 0LL);
    ZwClose(KeyHandle);
    if ( v2 < 0 )
    {
      break;
    }
    if ( !v5 )
    {
      v0 = 0;
      break;
    }
    ++v1;
    v0 = 1;
  }
  while ( v1 < 2 );
  PspReadDfssConfigurationValues();
  return v0;
}
