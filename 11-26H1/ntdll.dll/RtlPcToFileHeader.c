/*
 * XREFs of RtlPcToFileHeader
 * Callers:
 *     RtlQueryInformationActivationContext
 * Callees:
 *     RtlpxLookupFunctionTable
 */

PVOID __stdcall RtlPcToFileHeader(PVOID PcValue, PVOID *BaseOfImage)
{
  PVOID result; // rax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  v5 = 0LL;
  result = (PVOID)*((_QWORD *)&xmmword_1801DD450 + 1);
  v4 = 0LL;
  if ( (unsigned __int64)PcValue < *((_QWORD *)&xmmword_1801DD450 + 1)
    || (unsigned __int64)PcValue >= *((_QWORD *)&xmmword_1801DD450 + 1)
                                  + (unsigned __int64)(unsigned int)qword_1801DD460 )
  {
    RtlpxLookupFunctionTable(PcValue, (__int64)&v4);
    result = (PVOID)*((_QWORD *)&v4 + 1);
    *BaseOfImage = (PVOID)*((_QWORD *)&v4 + 1);
  }
  else
  {
    *BaseOfImage = (PVOID)*((_QWORD *)&xmmword_1801DD450 + 1);
  }
  return result;
}
