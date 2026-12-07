/*
 * XREFs of IopInitCrashDumpDuringSysInit
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     __security_check_cookie
 *     IoConfigureCrashDump
 *     IoInitializeCrashDump
 *     IopDumpTraceForceDumpDisabled
 *     IopInitializeOfflineCrashDump
 *     memset_0
 *     MmInitializeMemoryLimits
 *     RtlQueryRegistryValuesEx
 *     SecureDump_Init
 */

__int64 __fastcall IopInitCrashDumpDuringSysInit(_QWORD *Context, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  char v4; // si
  __int64 i; // rcx
  unsigned int v7; // ebx
  char v9; // [rsp+38h] [rbp-D0h] BYREF
  UNICODE_STRING v10; // [rsp+48h] [rbp-C0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v12[30]; // [rsp+C8h] [rbp-40h] BYREF
  __int16 v13; // [rsp+E6h] [rbp-22h]
  char v14; // [rsp+E8h] [rbp-20h]
  char v15; // [rsp+EDh] [rbp-1Bh]

  v4 = a2;
  v9 = 0;
  if ( !ForceDumpDisabled && (int)SecureDump_Init((__int64)Context, a2) < 0 && !SecureDmpCertProvisionFailedDuringBoot )
  {
    ForceDumpDisabled = 1;
    IopDumpTraceForceDumpDisabled();
  }
  if ( Context && !SpecialMemoryRanges )
  {
    for ( i = 0LL; (unsigned int)i < 0x31; i = (unsigned int)(i + 1) )
    {
      v12[i] = 0;
    }
    v13 = 257;
    v12[6] = 1;
    v14 = 1;
    v15 = 1;
    SpecialMemoryRanges = (__int64)MmInitializeMemoryLimits((__int64)Context, (__int64)v12);
  }
  if ( !v4 )
  {
    if ( (*(_DWORD *)(Context[30] + 132LL) & 0x100000) != 0 )
    {
      LOBYTE(a2) = 1;
      IoConfigureCrashDump(0LL, a2, a3, a4);
    }
    memset_0(&QueryTable, 0, 0x70uLL);
    QueryTable.Flags = 4;
    QueryTable.QueryRoutine = (int (__fastcall *)(wchar_t *, unsigned int, void *, unsigned int, void *, void *))&IopInitCrashDumpRegCallback;
    QueryTable.DefaultType = 0;
    QueryTable.Name = L"ExistingPageFiles";
    QueryTable.EntryContext = &v9;
    RtlQueryRegistryValuesEx(2u, L"Session Manager\\Memory Management", &QueryTable, Context, 0LL);
  }
  if ( v9 )
  {
    v7 = 0;
  }
  else
  {
    v10 = 0LL;
    v7 = IoInitializeCrashDump(0LL, &v10) == 0 ? 0xC0000001 : 0;
  }
  if ( !v4 )
  {
    IopInitializeOfflineCrashDump(Context[30]);
  }
  return v7;
}
