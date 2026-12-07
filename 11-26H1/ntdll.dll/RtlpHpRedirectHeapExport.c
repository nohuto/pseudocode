/*
 * XREFs of RtlpHpRedirectHeapExport
 * Callers:
 *     LdrpResolveProcedureAddress
 *     LdrpSnapModule
 * Callees:
 *     <none>
 */

__int64 (__fastcall *__fastcall RtlpHpRedirectHeapExport(
        char *(__fastcall *a1)(__int64 a1, int a2, unsigned __int64 a3, unsigned __int64 a4)))(__int64 a1, int a2, unsigned __int64 a3)
{
  if ( RtlpHpExportType )
  {
    if ( RtlpHpExportType == 1 )
    {
      if ( (char *)a1 == (char *)RtlAllocateHeapExport )
      {
        return (__int64 (__fastcall *)(__int64, int, unsigned __int64))RtlAllocateHeapFast;
      }
      else if ( (char *)a1 == (char *)RtlFreeHeapExport )
      {
        return RtlFreeHeapFast;
      }
      else if ( a1 == RtlReAllocateHeapExport )
      {
        return (__int64 (__fastcall *)(__int64, int, unsigned __int64))RtlReAllocateHeapFast;
      }
    }
  }
  else if ( (char *)a1 == (char *)RtlAllocateHeapExport )
  {
    return (__int64 (__fastcall *)(__int64, int, unsigned __int64))RtlAllocateHeapFull;
  }
  else if ( (char *)a1 == (char *)RtlFreeHeapExport )
  {
    return RtlFreeHeapFull;
  }
  else if ( a1 == RtlReAllocateHeapExport )
  {
    return (__int64 (__fastcall *)(__int64, int, unsigned __int64))RtlReAllocateHeapFull;
  }
  return (__int64 (__fastcall *)(__int64, int, unsigned __int64))a1;
}
