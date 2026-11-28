/*
 * XREFs of WfpAlepSetOptionsCalloutClassify @ 0x140139AE0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlepSetOptionsCalloutClassify(
        __int64 a1,
        const FWPS_INCOMING_METADATA_VALUES0 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 v8; // rcx
  int v9; // r8d
  const char *v10; // rdx
  __int64 v11; // rsi
  unsigned int v12; // edi
  __int64 i; // rbx
  NTSTATUS v14; // eax

  *a7 = 8198;
  v8 = *(_QWORD *)(a5 + 56);
  if ( v8 )
  {
    v11 = *(_QWORD *)(v8 + 72);
    v12 = 0;
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)v11; i = (unsigned int)(i + 1) )
    {
      v14 = FwpsClassifyOptionSet0(
              a2,
              *(const FWP_CLASSIFY_OPTION_TYPE *)(*(_QWORD *)(v11 + 8) + 24 * i),
              (const FWP_VALUE0 *)(*(_QWORD *)(v11 + 8) + 8LL + 24 * i));
      if ( v14 )
      {
        v9 = v14;
        v10 = "FwpsClassifyOptionSet0";
        return (unsigned int)WfpReportSysErrorAsNtStatus(v8, (int)v10, v9);
      }
    }
  }
  else
  {
    v9 = -1073741811;
    v10 = "WfpAlepSetOptionsCalloutClassify";
    return (unsigned int)WfpReportSysErrorAsNtStatus(v8, (int)v10, v9);
  }
  return v12;
}
