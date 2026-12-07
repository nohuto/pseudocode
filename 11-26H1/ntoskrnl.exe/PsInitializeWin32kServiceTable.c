/*
 * XREFs of PsInitializeWin32kServiceTable
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     MmCompactServiceTable
 *     MmProtectDriverSection
 *     RtlCompareUnicodeString
 *     VslGetNestedPageProtectionFlags
 */

NTSTATUS PsInitializeWin32kServiceTable()
{
  NTSTATUS result; // eax
  PVOID *v1; // rbx
  PVOID *v2; // rdi
  int v3; // eax
  int v4; // eax
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  result = Win32kGetSupportedExportsVersion((__int64)&v5);
  if ( result != STATUS_NOT_SUPPORTED )
  {
    if ( PsWin32kDataTableEntry )
    {
      KeBugCheckEx(0x164u, 0x45uLL, PsWin32kDataTableEntry, 0LL, 0LL);
    }
    v1 = (PVOID *)PsLoadedModuleList;
    v2 = 0LL;
    while ( v1 != &PsLoadedModuleList )
    {
      v2 = v1;
      if ( !RtlCompareUnicodeString((PCUNICODE_STRING)(v1 + 11), &WIN32KSYS, 1u) )
      {
        PsWin32kDataTableEntry = (ULONG_PTR)v1;
        break;
      }
      v1 = (PVOID *)*v1;
    }
    v3 = MmCompactServiceTable((unsigned __int64)v2[6]);
    if ( v3 < 0 )
    {
      KeBugCheckEx(0x164u, 0x46uLL, v3, 0LL, 0LL);
    }
    v4 = Win32kSystemTableAdd();
    if ( v4 < 0 )
    {
      KeBugCheckEx(0x164u, 0x47uLL, v4, 0LL, 0LL);
    }
    result = VslGetNestedPageProtectionFlags(0LL);
    if ( (result & 4) != 0 )
    {
      if ( AddressWithinSection )
      {
        return MmProtectDriverSection(AddressWithinSection, 0LL, 0);
      }
    }
  }
  return result;
}
