/*
 * XREFs of BiOpenKey
 * Callers:
 *     BcdEnumerateObjects
 *     BcdGetElementDataWithFlags
 *     BcdOpenObject
 *     BcdSetBootBcdAsSystemStore
 *     BcdSetElementDataWithFlags
 *     BiAddStoreFromFile
 *     BiBuildIdentifierList
 *     BiCleanupLoadedStores
 *     BiCreateObject
 *     BiDeleteElement
 *     BiDeleteKey
 *     BiDeleteRegistryValue
 *     BiGetObjectDescription
 *     BiGetRegistryValue
 *     BiIsPortableWorkspaceBoot
 *     BiOpenStoreKeyFromObject
 *     BiOpenSystemStore
 *     BiSetRegistryValue
 * Callees:
 *     BiCreateKeySecurityDescriptor
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 *     ZwSetSecurityObject
 */

__int64 __fastcall BiOpenKey(unsigned __int64 a1, const WCHAR *a2, ACCESS_MASK a3, HANDLE *a4)
{
  unsigned int i; // edi
  ACL *KeySecurityDescriptor; // r14
  ACCESS_MASK v10; // edx
  NTSTATUS v11; // ebx
  HANDLE KeyHandle; // [rsp+28h] [rbp-90h] BYREF
  HANDLE v14; // [rsp+30h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-70h] BYREF
  unsigned __int64 v17; // [rsp+C0h] [rbp+8h]

  v14 = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  for ( i = 0; ; ++i )
  {
    KeyHandle = 0LL;
    KeySecurityDescriptor = 0LL;
    RtlInitUnicodeString(&DestinationString, a2);
    v17 = a1 & 0xFFFFFFFFFFFFFFFDuLL;
    a3 |= 0x40000u;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = (HANDLE)(a1 & 0xFFFFFFFFFFFFFFFDuLL);
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v10 = 0x40000;
    if ( (a3 & 0x60019) == a3 )
    {
      v10 = a3;
    }
    v11 = ZwOpenKey(&KeyHandle, v10, &ObjectAttributes);
    if ( v11 >= 0 )
    {
      if ( (a3 & 0x60019) == a3 )
      {
        goto LABEL_6;
      }
      KeySecurityDescriptor = BiCreateKeySecurityDescriptor(983103);
      v11 = ZwSetSecurityObject(KeyHandle, 4u, KeySecurityDescriptor);
      if ( v11 >= 0 )
      {
        v11 = ZwOpenKey(&v14, a3, &ObjectAttributes);
        if ( v11 >= 0 )
        {
          ZwClose(KeyHandle);
          KeyHandle = v14;
LABEL_6:
          *a4 = KeyHandle;
        }
      }
    }
    if ( v11 < 0 && KeyHandle )
    {
      ZwClose(KeyHandle);
    }
    if ( KeySecurityDescriptor )
    {
      ExFreePoolWithTag(KeySecurityDescriptor, 'KDCB');
    }
    if ( v11 != STATUS_NO_LOG_SPACE )
    {
      break;
    }
    __debugbreak();
    if ( i >= 5 )
    {
      break;
    }
    a1 = v17;
  }
  return (unsigned int)v11;
}
