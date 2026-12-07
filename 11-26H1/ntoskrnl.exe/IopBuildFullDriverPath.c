/*
 * XREFs of IopBuildFullDriverPath
 * Callers:
 *     IopLoadDriver
 *     PiNormalizeDeviceText
 *     PpCheckInDriverDatabase
 * Callees:
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     IopQueryRegistryKeySystemPath
 *     RtlAppendUnicodeStringToString
 *     RtlInitUnicodeString
 *     RtlPrefixUnicodeString
 */

__int64 __fastcall IopBuildFullDriverPath(UNICODE_STRING *a1, void *a2, UNICODE_STRING *a3)
{
  NTSTATUS appended; // ebx
  NTSTATUS RegistryValue; // eax
  PVOID v8; // rsi
  unsigned int v9; // eax
  wchar_t *v10; // r14
  unsigned __int16 v11; // bx
  unsigned int v12; // edx
  wchar_t *Pool2; // rax
  UNICODE_STRING v15; // xmm6
  UNICODE_STRING String2; // [rsp+30h] [rbp-51h] BYREF
  UNICODE_STRING Source; // [rsp+48h] [rbp-39h] BYREF
  UNICODE_STRING v18; // [rsp+58h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-19h] BYREF
  UNICODE_STRING String1; // [rsp+78h] [rbp-9h] BYREF
  UNICODE_STRING v21; // [rsp+88h] [rbp+7h] BYREF
  PVOID P; // [rsp+100h] [rbp+7Fh] BYREF

  *(_QWORD *)&String1.Length = 1703960LL;
  String1.Buffer = (wchar_t *)L"\\SystemRoot\\";
  DestinationString = 0LL;
  Source = 0LL;
  v18 = 0LL;
  String2 = 0LL;
  v21 = 0LL;
  RtlInitUnicodeString(a3, 0LL);
  RtlInitUnicodeString(&DestinationString, 0LL);
  RtlInitUnicodeString(&Source, 0LL);
  RtlInitUnicodeString(&v18, 0LL);
  RtlInitUnicodeString(&String2, 0LL);
  RtlInitUnicodeString(&v21, 0LL);
  P = 0LL;
  appended = IopQueryRegistryKeySystemPath(a2, &DestinationString);
  if ( appended < 0 )
  {
    goto LABEL_17;
  }
  RegistryValue = IopGetRegistryValue(a2, L"ImagePath", 256, &P);
  v8 = P;
  if ( RegistryValue < 0 || (v9 = *((_DWORD *)P + 3), v9 < 2) )
  {
    v15 = *a1;
    *(_DWORD *)(&v18.MaximumLength + 1) = 0;
    v18.Buffer = L"System32\\Drivers\\";
    Source = DestinationString;
    *(_DWORD *)&v18.Length = 2359330;
    String2 = v15;
    RtlInitUnicodeString(&v21, L".SYS");
    v11 = _mm_cvtsi128_si32((__m128i)v15);
  }
  else
  {
    if ( v9 > 0xFFFF )
    {
      goto LABEL_20;
    }
    v10 = (wchar_t *)((char *)P + *((unsigned int *)P + 2));
    String2.MaximumLength = *((_DWORD *)P + 3);
    v11 = v9 - 2;
    String2.Buffer = v10;
    String2.Length = v9 - 2;
    if ( *v10 == 92 )
    {
      if ( RtlPrefixUnicodeString(&String1, &String2, 1u) )
      {
        v11 -= 24;
        Source = DestinationString;
        String2.Length = v11;
        String2.Buffer = v10 + 12;
      }
      else
      {
        RtlInitUnicodeString(&Source, 0LL);
      }
    }
    else
    {
      Source = DestinationString;
    }
  }
  v12 = Source.Length + 2 + v18.Length + v21.Length + v11;
  if ( v12 <= 0xFFFF )
  {
    a3->Length = 0;
    a3->MaximumLength = v12;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)v12, '  oI');
    a3->Buffer = Pool2;
    if ( Pool2 )
    {
      appended = RtlAppendUnicodeStringToString(a3, &Source);
      if ( appended >= 0 )
      {
        appended = RtlAppendUnicodeStringToString(a3, &v18);
        if ( appended >= 0 )
        {
          appended = RtlAppendUnicodeStringToString(a3, &String2);
          if ( appended >= 0 )
          {
            appended = RtlAppendUnicodeStringToString(a3, &v21);
            if ( appended >= 0 )
            {
              a3->Buffer[(unsigned __int64)a3->Length >> 1] = 0;
            }
          }
        }
      }
    }
    else
    {
      appended = STATUS_INSUFFICIENT_RESOURCES;
    }
    goto LABEL_15;
  }
LABEL_20:
  appended = STATUS_BUFFER_OVERFLOW;
LABEL_15:
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
LABEL_17:
  if ( DestinationString.Buffer )
  {
    ExFreePool(DestinationString.Buffer);
  }
  return (unsigned int)appended;
}
