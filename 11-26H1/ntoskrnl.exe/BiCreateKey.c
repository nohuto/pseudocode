/*
 * XREFs of BiCreateKey
 * Callers:
 *     BcdSetElementDataWithFlags
 *     BiAddStoreFromFile
 *     BiCreateObject
 *     BiSetObjectDescription
 * Callees:
 *     BiCreateKeySecurityDescriptor
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwSetSecurityObject
 */

__int64 __fastcall BiCreateKey(unsigned __int64 a1, const WCHAR *a2, ACCESS_MASK a3, char a4, HANDLE *a5, bool *a6)
{
  char v6; // r14
  const WCHAR *v8; // rax
  unsigned int i; // r15d
  int v11; // edi
  char v12; // r12
  ACL *KeySecurityDescriptor; // rax
  ACL *v14; // r14
  NTSTATUS v15; // edi
  ACCESS_MASK DesiredAccess; // [rsp+40h] [rbp-98h]
  ULONG Disposition; // [rsp+44h] [rbp-94h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-90h] BYREF
  HANDLE v20; // [rsp+50h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-80h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-70h] BYREF

  v6 = a4;
  v8 = a2;
  Disposition = 0;
  v20 = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  for ( i = 0; ; ++i )
  {
    KeyHandle = 0LL;
    RtlInitUnicodeString(&DestinationString, v8);
    a1 &= ~2uLL;
    a3 |= 0x40000u;
    v11 = 64;
    DesiredAccess = a3;
    v12 = 0;
    if ( (v6 & 1) != 0 )
    {
      v11 = 192;
      if ( (a3 & 0x60019) != a3 )
      {
        DesiredAccess = 0x40000;
        v12 = 1;
      }
    }
    KeySecurityDescriptor = BiCreateKeySecurityDescriptor(983103);
    v14 = KeySecurityDescriptor;
    if ( KeySecurityDescriptor )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = (HANDLE)a1;
      ObjectAttributes.Attributes = v11 | 0x200;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.SecurityDescriptor = KeySecurityDescriptor;
      ObjectAttributes.SecurityQualityOfService = 0LL;
      v15 = ZwCreateKey(&KeyHandle, DesiredAccess, &ObjectAttributes, 0, 0LL, (a4 & 2) != 0, &Disposition);
      if ( v15 < 0 )
      {
        goto LABEL_12;
      }
      if ( v12 )
      {
        v15 = ZwSetSecurityObject(KeyHandle, 4u, v14);
        if ( v15 < 0 )
        {
          goto LABEL_12;
        }
        v15 = ZwOpenKey(&v20, a3, &ObjectAttributes);
        if ( v15 < 0 )
        {
          goto LABEL_12;
        }
        ZwClose(KeyHandle);
        KeyHandle = v20;
      }
      if ( a6 )
      {
        *a6 = Disposition == 1;
      }
      *a5 = KeyHandle;
LABEL_12:
      if ( v15 >= 0 )
      {
        goto LABEL_13;
      }
      goto LABEL_22;
    }
    v15 = STATUS_INVALID_SECURITY_DESCR;
LABEL_22:
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
LABEL_13:
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 'KDCB');
    }
    if ( v15 != STATUS_NO_LOG_SPACE )
    {
      break;
    }
    __debugbreak();
    if ( i >= 5 )
    {
      break;
    }
    v6 = a4;
    v8 = a2;
  }
  return (unsigned int)v15;
}
