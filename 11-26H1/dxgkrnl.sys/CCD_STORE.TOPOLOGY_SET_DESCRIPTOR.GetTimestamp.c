/*
 * XREFs of ?GetTimestamp@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAAEBT_LARGE_INTEGER@@XZ
 * Callers:
 *     ?_FindTopologySetIdDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 * Callees:
 *     <none>
 */

const union _LARGE_INTEGER *__fastcall CCD_STORE::TOPOLOGY_SET_DESCRIPTOR::GetTimestamp(
        CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *this)
{
  __int64 *v1; // rbx
  const WCHAR *v2; // rdx
  NTSTATUS v3; // eax
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-19h] BYREF
  __int128 v6; // [rsp+68h] [rbp+1Fh]
  __int128 v7; // [rsp+78h] [rbp+2Fh]
  __int128 v8; // [rsp+88h] [rbp+3Fh]
  __int64 v9; // [rsp+98h] [rbp+4Fh]
  __int64 v10; // [rsp+B0h] [rbp+67h] BYREF

  v1 = (__int64 *)((char *)this + 56);
  if ( !*((_QWORD *)this + 7) )
  {
    v2 = (const WCHAR *)*((_QWORD *)this + 8);
    QueryTable.Name = (PWSTR)L"Timestamp";
    v10 = 4294967288LL;
    QueryTable.EntryContext = &v10;
    v9 = 0LL;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.Flags = 292;
    QueryTable.DefaultType = 184549376;
    QueryTable.DefaultData = 0LL;
    QueryTable.DefaultLength = 0;
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v3 = RtlQueryRegistryValuesEx(0x40000000u, v2, &QueryTable, 0LL, 0LL);
    if ( v3 < 0 )
    {
      WdLogSingleEntry1(2LL, v3);
      WdLogGlobalForLineNumber = 1114;
    }
    else
    {
      *v1 = v10;
    }
  }
  return (const union _LARGE_INTEGER *)v1;
}
