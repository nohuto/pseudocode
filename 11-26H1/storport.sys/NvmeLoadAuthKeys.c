/*
 * XREFs of NvmeLoadAuthKeys
 * Callers:
 *     DllInitialize
 * Callees:
 *     RaidAllocatePool
 *     TransformNvmeAuthKey
 */

void NvmeLoadAuthKeys()
{
  unsigned int *Pool; // rbx
  ULONG v1; // edi
  ULONG i; // edx
  _DWORD *v3; // rdx
  char *inserted; // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+80h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+88h] [rbp+18h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  KeyHandle = 0LL;
  ResultLength = 0;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\StorPort\\NVMeAuthKeys");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    Pool = (unsigned int *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x348uLL, 0x414E6152u, 0LL);
    if ( Pool )
    {
      v1 = 0;
      for ( i = 0; ZwEnumerateValueKey(KeyHandle, i, KeyValueFullInformation, Pool, 0x348u, &ResultLength) >= 0; i = v1 )
      {
        if ( Pool[3] >= 0x214 )
        {
          v3 = (unsigned int *)((char *)Pool + Pool[2]);
          if ( *v3 == 1314275659 )
          {
            inserted = (char *)RtlInsertElementGenericTable(&NvmeAuthKeyTable, v3, 0x314u, 0LL);
            if ( !inserted
              || (int)TransformNvmeAuthKey(
                        (PUCHAR)inserted + 20,
                        *((_WORD *)inserted + 5),
                        inserted + 276,
                        *((_WORD *)inserted + 4),
                        (unsigned __int16 *)inserted + 7,
                        (PUCHAR)inserted + 532) < 0 )
            {
              break;
            }
          }
        }
        ++v1;
      }
      ExFreePoolWithTag(Pool, 'ANaR');
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
}
