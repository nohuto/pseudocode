/*
 * XREFs of RtlpGetRegistryHandle
 * Callers:
 *     RtlCheckPortableOperatingSystem
 *     RtlCheckRegistryKey
 *     RtlCreateRegistryKey
 *     RtlDeleteRegistryValue
 *     RtlpGetDynamicTimeZoneInfoHandle
 *     RtlpGetTimeZoneInfoHandle
 *     RtlpQueryRegistryValues
 *     RtlpSetTimeZoneInformationWorker
 *     RtlWriteRegistryValue
 * Callees:
 *     NtOpenKey
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlFormatCurrentUserKeyPath
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 *     ZwCreateKey
 */

__int64 __fastcall RtlpGetRegistryHandle(int a1, const WCHAR *a2, char a3, HANDLE *a4)
{
  __int64 result; // rax
  __int64 v8; // rbx
  NTSTATUS appended; // ebx
  NTSTATUS v10; // eax
  _UNICODE_STRING Destination; // [rsp+40h] [rbp-29h] BYREF
  _UNICODE_STRING CurrentUserKeyPath; // [rsp+50h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-9h] BYREF

  result = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Destination = 0LL;
  CurrentUserKeyPath = 0LL;
  if ( (a1 & 0x40000000) != 0 )
  {
    *a4 = (HANDLE)a2;
  }
  else
  {
    v8 = (unsigned int)a1;
    LODWORD(v8) = a1 & 0x7FFFFFFF;
    if ( a1 >= 0 )
    {
      v8 = (unsigned int)a1;
    }
    if ( (unsigned int)v8 >= 6 )
    {
      return 3221225485LL;
    }
    else
    {
      Destination.Buffer = (wchar_t *)RtlpAllocateAtom(0x20CuLL);
      if ( Destination.Buffer )
      {
        *(_DWORD *)&Destination.Length = 34340864;
        if ( !(_DWORD)v8 )
        {
          goto LABEL_7;
        }
        if ( (_DWORD)v8 == 5 && RtlFormatCurrentUserKeyPath(&CurrentUserKeyPath) >= 0 )
        {
          appended = RtlAppendUnicodeStringToString(&Destination, &CurrentUserKeyPath);
          if ( CurrentUserKeyPath.Buffer )
          {
            RtlpSysVolFree(CurrentUserKeyPath.Buffer);
          }
        }
        else
        {
          appended = RtlAppendUnicodeToString(&Destination, RtlpRegistryPaths[v8]);
        }
        if ( appended >= 0 )
        {
          appended = RtlAppendUnicodeToString(&Destination, L"\\");
          if ( appended >= 0 )
          {
LABEL_7:
            appended = RtlAppendUnicodeToString(&Destination, a2);
            if ( appended >= 0 )
            {
              ObjectAttributes.Length = 48;
              ObjectAttributes.ObjectName = &Destination;
              ObjectAttributes.RootDirectory = 0LL;
              ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              if ( a3 )
              {
                v10 = ZwCreateKey(a4, 0x40000000u, &ObjectAttributes, 0, 0LL, 0, 0LL);
              }
              else
              {
                v10 = NtOpenKey(a4, 0x82000000, &ObjectAttributes);
              }
              appended = v10;
            }
          }
        }
        RtlpSysVolFree(Destination.Buffer);
        return (unsigned int)appended;
      }
      else
      {
        return 3221225495LL;
      }
    }
  }
  return result;
}
