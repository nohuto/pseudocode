/*
 * XREFs of MiCacheImageSymbols
 * Callers:
 *     MiDriverLoadSucceeded
 * Callees:
 *     _wcsnicmp
 *     DbgLoadImageSymbolsUnicode
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiModeCopyExceptionFilterEx
 *     MmGetCurrentProcessorColor
 *     RtlGetNtSystemRoot
 *     RtlImageDirectoryEntryToData
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 */

void __fastcall MiCacheImageSymbols(__int64 a1, UNICODE_STRING *a2, __int64 a3)
{
  unsigned __int64 *v6; // r14
  __int64 v7; // rcx
  int CurrentProcessorColor; // eax
  wchar_t *PoolMm; // rsi
  PWSTR NtSystemRoot; // rax
  NTSTATUS v11; // eax
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-50h] BYREF
  ULONG v13; // [rsp+A8h] [rbp+20h] BYREF

  v6 = (unsigned __int64 *)(a1 + 48);
  *(_QWORD *)&DestinationString.Length = a1 + 48;
  if ( RtlImageDirectoryEntryToData(*(PVOID *)(a1 + 48), 1u, 6u, &v13) )
  {
    DestinationString = 0LL;
    CurrentProcessorColor = MmGetCurrentProcessorColor(v7);
    PoolMm = (wchar_t *)ExAllocatePoolMm(256LL, 256LL, 1850502477LL, CurrentProcessorColor | 0x80000000);
    if ( PoolMm )
    {
      if ( a2->Length <= 0x16u || wcsnicmp(a2->Buffer, L"\\SystemRoot", 0xBuLL) )
      {
        v11 = RtlStringCbPrintfW(PoolMm, 0x100uLL, L"%wZ", a3);
      }
      else
      {
        DestinationString = *a2;
        DestinationString.Buffer = a2->Buffer + 11;
        DestinationString.Length -= 22;
        NtSystemRoot = RtlGetNtSystemRoot();
        v11 = RtlStringCbPrintfW(PoolMm, 0x100uLL, L"%ws%wZ", NtSystemRoot + 2, &DestinationString);
      }
      if ( v11 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, PoolMm);
        if ( (unsigned int)DbgLoadImageSymbolsUnicode(&DestinationString, *v6) == 1 )
        {
          *(_DWORD *)(a1 + 104) |= 0x100000u;
        }
      }
      ExFreePoolWithTag(PoolMm, 0);
    }
  }
}
