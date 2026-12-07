/*
 * XREFs of GetRegistryQwordValue
 * Callers:
 *     ProcLibGlobalInit
 * Callees:
 *     GetRegistryDwordValue
 *     memset
 */

__int64 __fastcall GetRegistryQwordValue(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+38h] [rbp-19h] BYREF
  __int64 v6; // [rsp+B8h] [rbp+67h] BYREF
  unsigned int v7; // [rsp+C0h] [rbp+6Fh] BYREF
  int v8; // [rsp+C4h] [rbp+73h]

  v8 = HIDWORD(a2);
  v7 = 0;
  v6 = 4294967288LL;
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[0].Flags = 292;
  QueryTable[0].EntryContext = &v6;
  QueryTable[0].Name = L"Capabilities";
  QueryTable[0].DefaultType = 184549376;
  if ( RtlQueryRegistryValuesEx(
         (ULONG)0,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor",
         QueryTable,
         0LL,
         0LL) < 0 )
  {
    GetRegistryDwordValue(L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor", L"Capabilities", &v7);
    result = v7;
  }
  else
  {
    result = v6;
  }
  *a3 = result;
  return result;
}
