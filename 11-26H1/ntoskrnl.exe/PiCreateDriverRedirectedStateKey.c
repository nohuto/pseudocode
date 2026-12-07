/*
 * XREFs of PiCreateDriverRedirectedStateKey
 * Callers:
 *     IopInitializeBootDrivers
 *     PiCreateServiceStateKey
 * Callees:
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     PiCreateServiceKeyUnderPath
 *     RtlGetPersistedStateLocation
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     ZwClose
 */

__int64 __fastcall PiCreateDriverRedirectedStateKey(UNICODE_STRING *a1, ULONG a2, _QWORD *a3)
{
  HANDLE v4; // rdi
  NTSTATUS PersistedStateLocation; // eax
  int inited; // ebx
  ULONG BufferLengthIn; // ebx
  WCHAR *TargetPath; // r14
  __int64 v10; // r8
  NTSTATUS v12; // eax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  HANDLE v14; // [rsp+80h] [rbp+30h] BYREF
  ULONG BufferLengthOut; // [rsp+88h] [rbp+38h] BYREF

  BufferLengthOut = a2;
  v4 = 0LL;
  v14 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !a1 || !a1->Buffer || a1->Length < 2u || !a3 )
  {
    inited = -1073741811;
    goto LABEL_10;
  }
  BufferLengthOut = 0;
  PersistedStateLocation = RtlGetPersistedStateLocation(
                             L"DriverStatePath",
                             0LL,
                             0LL,
                             LocationTypeRegistry,
                             0LL,
                             0,
                             &BufferLengthOut);
  inited = PersistedStateLocation;
  if ( PersistedStateLocation >= 0 )
  {
    inited = -1073741823;
    goto LABEL_10;
  }
  if ( PersistedStateLocation != STATUS_BUFFER_OVERFLOW )
  {
    goto LABEL_10;
  }
  BufferLengthIn = BufferLengthOut;
  TargetPath = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, BufferLengthOut, 'oipP');
  if ( !TargetPath )
  {
    inited = -1073741670;
    goto LABEL_10;
  }
  v12 = RtlGetPersistedStateLocation(
          L"DriverStatePath",
          0LL,
          0LL,
          LocationTypeRegistry,
          TargetPath,
          BufferLengthIn,
          &BufferLengthOut);
  inited = v12;
  if ( v12 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    inited = -1073741595;
    goto LABEL_9;
  }
  if ( v12 < 0 || (inited = RtlInitUnicodeStringEx(&DestinationString, TargetPath), inited < 0) )
  {
LABEL_9:
    ExFreePoolWithTag(TargetPath, 0);
    if ( inited < 0 )
    {
      goto LABEL_10;
    }
  }
  inited = PiCreateServiceKeyUnderPath(a1, &DestinationString, v10, &v14);
  if ( inited < 0 )
  {
    v4 = v14;
  }
  else
  {
    *a3 = v14;
  }
LABEL_10:
  if ( DestinationString.Buffer )
  {
    ExFreePool(DestinationString.Buffer);
    DestinationString = 0LL;
  }
  if ( v4 )
  {
    ZwClose(v4);
  }
  return (unsigned int)inited;
}
