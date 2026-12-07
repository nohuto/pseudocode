/*
 * XREFs of CmpSetSystemBiosInformation
 * Callers:
 *     CmpInitializeMachineDependentConfiguration
 * Callees:
 *     __security_check_cookie
 *     CmpGetBiosDate
 *     CmpGetBiosVersion
 *     CmpGetRegistryValue
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpAcpiGetTable
 *     memmove
 *     RtlAnsiStringToUnicodeString
 *     RtlCompareUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitAnsiString
 *     RtlInitUnicodeString
 *     sprintf_s
 *     ZwMapViewOfSection
 *     ZwSetValueKey
 *     ZwUnmapViewOfSection
 */

void __fastcall CmpSetSystemBiosInformation(__int64 a1, void *a2, void *a3)
{
  _WORD *Pool2; // rsi
  char *v5; // rbx
  unsigned __int16 v6; // di
  __int64 v7; // r13
  unsigned int v8; // r14d
  int v9; // edi
  _WORD *v10; // r15
  char *Table; // r9
  char *v12; // rcx
  __int64 v13; // rdx
  char v14; // r8
  unsigned int v15; // edx
  PVOID v16; // rcx
  int Length; // ebx
  size_t v18; // r12
  HANDLE v19; // r13
  PVOID BaseAddress; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING String1; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING ValueName; // [rsp+68h] [rbp-98h] BYREF
  STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING String2; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR ViewSize; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-50h]
  HANDLE KeyHandle; // [rsp+B8h] [rbp-48h]
  char SourceString[128]; // [rsp+C0h] [rbp-40h] BYREF

  v28 = a1;
  KeyHandle = a3;
  P = 0LL;
  BaseAddress = 0LL;
  ViewSize = 0x10000LL;
  SectionOffset.QuadPart = 983040LL;
  DestinationString = 0LL;
  String2 = 0LL;
  String1 = 0LL;
  ValueName = 0LL;
  if ( ZwMapViewOfSection(
         a2,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         &BaseAddress,
         0LL,
         0x10000uLL,
         &SectionOffset,
         &ViewSize,
         ViewUnmap,
         0,
         4u) >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, '  MC');
    if ( CmpGetBiosDate((__int64)BaseAddress + 65525, 8u, (__int64)SourceString, 1) )
    {
      RtlInitAnsiString(&DestinationString, SourceString);
      if ( RtlAnsiStringToUnicodeString(&String1, &DestinationString, 1u) >= 0 )
      {
        RtlInitUnicodeString(&ValueName, L"SystemBiosDate");
        if ( CmpGetRegistryValue(a3, ValueName.Buffer, &P) >= 0 )
        {
          v5 = (char *)P;
          if ( P )
          {
            String2.MaximumLength = *((_WORD *)P + 4);
            v6 = String2.MaximumLength - 2;
            String2.Buffer = (wchar_t *)((char *)P + 12);
            String2.Length = String2.MaximumLength - 2;
            if ( RtlCompareUnicodeString(&String1, &String2, 1u) )
            {
              RtlInitUnicodeString(&ValueName, L"OldSystemBiosDate");
              ZwSetValueKey(a3, &ValueName, 0, 1u, v5 + 12, v6 + 2);
            }
            ExFreePoolWithTag(v5, 0);
          }
        }
        RtlFreeAnsiString(&String1);
      }
    }
    if ( CmpGetBiosDate((__int64)BaseAddress, 0x10000u, (__int64)SourceString, 1) )
    {
      RtlInitUnicodeString(&ValueName, L"SystemBiosDate");
      RtlInitAnsiString(&DestinationString, SourceString);
      if ( RtlAnsiStringToUnicodeString(&String1, &DestinationString, 1u) >= 0 )
      {
        ZwSetValueKey(a3, &ValueName, 0, 1u, String1.Buffer, String1.Length + 2);
        RtlFreeAnsiString(&String1);
      }
    }
    if ( Pool2 )
    {
      v7 = v28;
      v8 = 0;
      v9 = 0;
      v10 = Pool2;
      while ( 1 )
      {
        if ( v9 )
        {
          v15 = 0x10000;
          if ( v9 != 1 )
          {
            v15 = 0;
          }
          v16 = 0LL;
          if ( v9 == 1 )
          {
            v16 = BaseAddress;
          }
          if ( !CmpGetBiosVersion((__int64)v16, v15, (__int64)SourceString) )
          {
LABEL_31:
            v19 = KeyHandle;
            if ( v8 )
            {
              *v10 = 0;
              RtlInitUnicodeString(&ValueName, L"SystemBiosVersion");
              ZwSetValueKey(v19, &ValueName, 0, 7u, Pool2, v8 + 2);
            }
            break;
          }
        }
        else
        {
          Table = HalpAcpiGetTable(v7, 1413763922, 0LL, 0LL);
          if ( !Table )
          {
            Table = HalpAcpiGetTable(v7, 1413763928, 0LL, 0LL);
            if ( !Table )
            {
              goto LABEL_30;
            }
          }
          v12 = SourceString;
          v13 = 0LL;
          do
          {
            v14 = Table[v13 + 10];
            if ( !v14 )
            {
              break;
            }
            *v12 = v14;
            v13 = (unsigned int)(v13 + 1);
            ++v12;
          }
          while ( (unsigned int)v13 < 6 );
          sprintf_s(v12, (unsigned int)(128 - v13), " - %x", *((_DWORD *)Table + 6));
        }
        RtlInitAnsiString(&DestinationString, SourceString);
        if ( RtlAnsiStringToUnicodeString(&String1, &DestinationString, 1u) >= 0 )
        {
          Length = String1.Length;
          v18 = (unsigned int)String1.Length + 2;
          memmove(v10, String1.Buffer, v18);
          v8 += Length + 2;
          RtlFreeAnsiString(&String1);
          if ( (unsigned __int64)v8 + 260 > 0x1000 )
          {
            goto LABEL_31;
          }
          v10 = (_WORD *)((char *)v10 + v18);
        }
LABEL_30:
        ++v9;
      }
    }
    ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
}
