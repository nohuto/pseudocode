/*
 * XREFs of CmpMigrateOOBELanguageToInstallationLanguage
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     __security_check_cookie
 *     ZwClose
 *     ZwOpenKey
 *     ZwSetValueKey
 */

__int64 CmpMigrateOOBELanguageToInstallationLanguage()
{
  __int64 result; // rax
  NTSTATUS v1; // ebx
  unsigned __int16 v2; // r8
  __int64 i; // rdx
  __int16 v4; // ax
  unsigned __int16 v5; // cx
  HANDLE KeyHandle; // [rsp+30h] [rbp-50h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-48h] BYREF
  __int64 Data; // [rsp+68h] [rbp-18h] BYREF

  result = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  Data = 0LL;
  if ( CmInstallUILanguageFallbackToOOBm )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&CmpCurrentControlSetControlNlsLanguagePathString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v1 = ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
    if ( v1 >= 0 )
    {
      v2 = PsInstallUILanguageId;
      for ( i = 3LL; i != -1; --i )
      {
        v4 = 55;
        v5 = v2 & 0xF;
        if ( v5 <= 9u )
        {
          v4 = 48;
        }
        v2 >>= 4;
        *((_WORD *)&Data + i) = v4 + v5;
      }
      v1 = ZwSetValueKey(KeyHandle, (PUNICODE_STRING)&CmpInstallLanguageString, 0, 1u, &Data, 8u);
      if ( v1 >= 0 )
      {
        v1 = 0;
      }
    }
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
    return (unsigned int)v1;
  }
  return result;
}
