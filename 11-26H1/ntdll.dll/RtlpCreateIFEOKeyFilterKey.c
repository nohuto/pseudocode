/*
 * XREFs of RtlpCreateIFEOKeyFilterKey
 * Callers:
 *     RtlpOpenImageFileOptionsKeyEx
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     RtlFreeAnsiString
 *     RtlRandomEx
 *     RtlStringFromGUIDEx
 *     ZwCreateKey
 */

__int64 __fastcall RtlpCreateIFEOKeyFilterKey(HANDLE *a1, void *a2, ACCESS_MASK a3)
{
  HANDLE v4; // rcx
  GUID *p_Guid; // rbx
  int v8; // edi
  NTSTATUS v9; // ebx
  ULONG Disposition; // [rsp+40h] [rbp-39h] BYREF
  ULONG Seed; // [rsp+44h] [rbp-35h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-31h] BYREF
  _UNICODE_STRING GuidString; // [rsp+50h] [rbp-29h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-19h] BYREF
  GUID Guid; // [rsp+90h] [rbp+17h] BYREF

  Disposition = 1;
  v4 = 0LL;
  KeyHandle = 0LL;
  Guid = 0LL;
  GuidString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  while ( 1 )
  {
    if ( v4 )
    {
      NtClose(v4);
    }
    p_Guid = &Guid;
    v8 = 8;
    Seed = SharedUserData.SystemTime.LowPart;
    do
    {
      LOWORD(p_Guid->Data1) = RtlRandomEx(&Seed);
      p_Guid = (GUID *)((char *)p_Guid + 2);
      --v8;
    }
    while ( v8 );
    v9 = RtlStringFromGUIDEx(&Guid, &GuidString, 1u);
    if ( v9 < 0 )
    {
      break;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &GuidString;
    ObjectAttributes.RootDirectory = a2;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v9 = ZwCreateKey(&KeyHandle, a3, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    RtlFreeAnsiString(&GuidString);
    if ( v9 < 0 )
    {
      break;
    }
    if ( Disposition != 2 )
    {
      *a1 = KeyHandle;
      return (unsigned int)v9;
    }
    v4 = KeyHandle;
  }
  return (unsigned int)v9;
}
