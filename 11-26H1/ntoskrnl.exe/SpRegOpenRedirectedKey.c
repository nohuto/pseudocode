/*
 * XREFs of SpRegOpenRedirectedKey
 * Callers:
 *     ExpOsProductCacheProviderHelper
 *     sub_14084675C
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlGetPersistedStateLocation
 *     RtlInitUnicodeString
 *     SpRegOpenKey
 *     ZwClose
 */

__int64 __fastcall SpRegOpenRedirectedKey(__int64 a1, __int64 a2, _QWORD *a3)
{
  NTSTATUS PersistedStateLocation; // eax
  int v5; // ebx
  ULONG BufferLengthIn; // ebx
  WCHAR *TargetPath; // rdi
  UNICODE_STRING *p_DestinationString; // rcx
  HANDLE v9; // rcx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  HANDLE v12; // [rsp+70h] [rbp+20h] BYREF
  ULONG NumberOfBytes; // [rsp+78h] [rbp+28h] BYREF
  int NumberOfBytes_4; // [rsp+7Ch] [rbp+2Ch]

  NumberOfBytes_4 = HIDWORD(a2);
  v12 = 0LL;
  NumberOfBytes = 0;
  DestinationString = 0LL;
  PersistedStateLocation = RtlGetPersistedStateLocation(
                             off_140FD7600,
                             L"TargetNtPath",
                             0LL,
                             LocationTypeRegistry,
                             0LL,
                             0,
                             &NumberOfBytes);
  v5 = PersistedStateLocation;
  if ( PersistedStateLocation == STATUS_BUFFER_OVERFLOW )
  {
    BufferLengthIn = NumberOfBytes;
    TargetPath = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, ' SLS');
    if ( !TargetPath )
    {
      return (unsigned int)-1073741801;
    }
    v5 = RtlGetPersistedStateLocation(
           off_140FD7600,
           L"TargetNtPath",
           0LL,
           LocationTypeRegistry,
           TargetPath,
           BufferLengthIn,
           &NumberOfBytes);
    if ( v5 < 0 )
    {
LABEL_15:
      ExFreePoolWithTag(TargetPath, ' SLS');
      return (unsigned int)v5;
    }
    RtlInitUnicodeString(&DestinationString, TargetPath);
    p_DestinationString = &DestinationString;
  }
  else
  {
    TargetPath = 0LL;
    if ( PersistedStateLocation != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( PersistedStateLocation < 0 )
      {
        return (unsigned int)v5;
      }
      goto LABEL_11;
    }
    p_DestinationString = (UNICODE_STRING *)&unk_140FD7608;
  }
  v5 = SpRegOpenKey(p_DestinationString, &v12);
  if ( v5 < 0 )
  {
    v9 = v12;
    goto LABEL_12;
  }
LABEL_11:
  v9 = 0LL;
  *a3 = v12;
LABEL_12:
  if ( v9 )
  {
    ZwClose(v9);
  }
  if ( TargetPath )
  {
    goto LABEL_15;
  }
  return (unsigned int)v5;
}
