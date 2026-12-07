/*
 * XREFs of PiGetServiceNameInfo
 * Callers:
 *     IoGetDriverDirectory
 *     IoOpenDriverRegistryKey
 * Callees:
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     PipOpenServiceEnumKeys
 *     RtlCompareUnicodeStrings
 *     RtlDuplicateUnicodeString
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     ZwClose
 */

__int64 __fastcall PiGetServiceNameInfo(__int64 a1, UNICODE_STRING *a2, char *a3)
{
  int inited; // ebx
  NTSTATUS RegistryValue; // eax
  PVOID v8; // rdi
  __int64 v9; // rdx
  char v10; // si
  UNICODE_STRING *p_DestinationString; // rdx
  unsigned int v13; // ecx
  const WCHAR *v14; // rdx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp+30h] BYREF
  PVOID P; // [rsp+88h] [rbp+48h] BYREF

  DestinationString = 0LL;
  P = 0LL;
  Handle = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  inited = PipOpenServiceEnumKeys((UNICODE_STRING *)(*(_QWORD *)(a1 + 48) + 24LL), 0x20019u, &Handle, 0LL, 0);
  if ( inited < 0 )
  {
    goto LABEL_8;
  }
  RegistryValue = IopGetRegistryValue(Handle, L"OriginalServiceName", 256, &P);
  v8 = P;
  inited = RegistryValue;
  if ( RegistryValue == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    goto LABEL_3;
  }
  if ( RegistryValue >= 0 )
  {
    if ( *((_DWORD *)P + 1) != 1
      || (v13 = *((_DWORD *)P + 3), v13 < 2)
      || (v14 = (const WCHAR *)((char *)P + *((unsigned int *)P + 2)), v14[((unsigned __int64)v13 >> 1) - 1]) )
    {
      inited = -1073741492;
    }
    else
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, v14);
      if ( inited >= 0 )
      {
        if ( RtlCompareUnicodeStrings(
               *(PCWCH *)(*(_QWORD *)(a1 + 48) + 32LL),
               (unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 24LL) >> 1,
               DestinationString.Buffer,
               (unsigned __int64)DestinationString.Length >> 1,
               1u) )
        {
          v10 = 1;
          p_DestinationString = &DestinationString;
LABEL_4:
          inited = RtlDuplicateUnicodeString(1u, p_DestinationString, a2);
          if ( inited >= 0 )
          {
            *a3 = v10;
          }
          goto LABEL_6;
        }
LABEL_3:
        v9 = *(_QWORD *)(a1 + 48);
        v10 = 0;
        p_DestinationString = (UNICODE_STRING *)(v9 + 24);
        goto LABEL_4;
      }
    }
  }
LABEL_6:
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
LABEL_8:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)inited;
}
