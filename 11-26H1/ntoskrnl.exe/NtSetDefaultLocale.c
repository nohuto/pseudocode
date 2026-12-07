/*
 * XREFs of NtSetDefaultLocale
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExCheckFullProcessInformationAccess
 *     OpenGlobalizationUserSettingsKey
 *     RtlInitUnicodeString
 *     RtlIsMultiSessionSku
 *     ZwClose
 *     ZwDeleteValueKey
 *     ZwOpenKey
 *     ZwQueryValueKey
 *     ZwSetValueKey
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS NtSetDefaultLocale(BOOLEAN UserProfile, LCID DefaultLocaleId)
{
  int v2; // edi
  NTSTATUS result; // eax
  HANDLE v5; // rax
  ULONG v6; // ecx
  int v7; // ebx
  int *v8; // rdx
  unsigned int i; // r9d
  int v10; // ecx
  unsigned int v11; // eax
  _KPROCESS *Process; // rax
  unsigned __int64 CycleTime; // rcx
  unsigned int v14; // r9d
  __int64 v15; // rcx
  _WORD *v16; // r8
  _WORD *v17; // rdx
  unsigned int v18; // ecx
  __int16 v19; // ax
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING v24; // [rsp+58h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  _WORD KeyValueInformation[2]; // [rsp+A0h] [rbp-60h] BYREF
  int v27; // [rsp+A4h] [rbp-5Ch] BYREF
  unsigned int v28; // [rsp+A8h] [rbp-58h]
  int v29; // [rsp+ACh] [rbp-54h] BYREF

  Handle = 0LL;
  KeyHandle = 0LL;
  v2 = DefaultLocaleId;
  ResultLength = 0;
  memset(&ObjectAttributes, 0, 44);
  v24 = 0LL;
  DestinationString = 0LL;
  if ( UserProfile )
  {
    result = OpenGlobalizationUserSettingsKey(UserProfile, *(__int64 *)&DefaultLocaleId, &Handle);
    if ( result < 0 )
    {
      return result;
    }
    RtlInitUnicodeString(&DestinationString, L"Locale");
    RtlInitUnicodeString(&v24, L"Control Panel\\International");
    v5 = Handle;
    v6 = 1600;
  }
  else
  {
    result = ExCheckFullProcessInformationAccess(KeGetCurrentThread()->PreviousMode);
    if ( result < 0 )
    {
      return result;
    }
    RtlInitUnicodeString(&DestinationString, L"Default");
    RtlInitUnicodeString(&v24, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Nls\\Language");
    v5 = 0LL;
    v6 = 576;
    Handle = 0LL;
  }
  ObjectAttributes.RootDirectory = v5;
  ObjectAttributes.ObjectName = &v24;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = v6;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( v2 )
  {
    if ( !UserProfile || RtlIsMultiSessionSku() )
    {
      v7 = ZwOpenKey(&KeyHandle, 0x40000000u, &ObjectAttributes);
      if ( v7 < 0 )
      {
        goto LABEL_14;
      }
      v14 = v2;
      v15 = UserProfile != 0 ? 4 : 0;
      *((_WORD *)&v28 + v15) = 0;
      v16 = (_WORD *)&v27 + v15 + 1;
      if ( v16 >= KeyValueInformation )
      {
        do
        {
          v17 = v16 - 1;
          v18 = v14 & 0xF;
          v19 = 48;
          if ( v18 > 9 )
          {
            v19 = 55;
          }
          v14 >>= 4;
          *v16-- = v18 + v19;
        }
        while ( v17 >= KeyValueInformation );
      }
      v7 = ZwSetValueKey(KeyHandle, &DestinationString, 0, 1u, KeyValueInformation, UserProfile != 0 ? 18 : 10);
    }
    else
    {
      v7 = ZwOpenKey(&KeyHandle, 0x40000000u, &ObjectAttributes);
      if ( v7 < 0 )
      {
        goto LABEL_14;
      }
      ZwDeleteValueKey(KeyHandle, &DestinationString);
    }
    goto LABEL_13;
  }
  v7 = ZwOpenKey(&KeyHandle, 0x80000000, &ObjectAttributes);
  if ( v7 >= 0 )
  {
    v7 = ZwQueryValueKey(
           KeyHandle,
           &DestinationString,
           KeyValuePartialInformation,
           KeyValueInformation,
           0x100u,
           &ResultLength);
    if ( v7 >= 0 )
    {
      if ( v27 == 1 )
      {
        v8 = &v29;
        for ( i = 0; i < v28; i += 2 )
        {
          v10 = *(unsigned __int16 *)v8;
          if ( (unsigned __int16)(v10 - 48) > 9u )
          {
            if ( (unsigned __int16)(v10 - 65) > 5u )
            {
              if ( (unsigned __int16)(v10 - 97) > 5u )
              {
                break;
              }
              v11 = v10 - 87;
            }
            else
            {
              v11 = v10 - 55;
            }
          }
          else
          {
            v11 = v10 - 48;
          }
          if ( v11 >= 0x10 )
          {
            break;
          }
          v8 = (int *)((char *)v8 + 2);
          v2 = v11 | (16 * v2);
        }
      }
      else if ( v27 == 4 && v28 == 4 )
      {
        v2 = v29;
      }
      else
      {
        v7 = -1073741823;
      }
    }
LABEL_13:
    ZwClose(KeyHandle);
  }
LABEL_14:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v7 >= 0 )
  {
    if ( UserProfile )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      CycleTime = Process[1].CycleTime;
      if ( !CycleTime || (Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
      {
        PsDefaultThreadLocaleId = v2;
      }
      else
      {
        *(_DWORD *)(CycleTime + 48) = v2;
      }
    }
    else
    {
      PsDefaultSystemLocaleId = v2;
    }
  }
  return v7;
}
