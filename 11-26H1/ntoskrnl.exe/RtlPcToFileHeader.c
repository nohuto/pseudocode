/*
 * XREFs of RtlPcToFileHeader
 * Callers:
 *     EtwpLocateDbgIdForRegEntry
 *     EtwTimLogControlProtectionKernelModeReturnMismatch
 *     IoCreateDriver
 *     MiCallDllUnload
 *     MiIssueDllInitializeCall
 *     RtlGuardCheckLongJumpTarget
 *     sub_140C95040
 *     VslpRecordBootRanges
 * Callees:
 *     RtlpxLookupFunctionTable
 */

PVOID RtlPcToFileHeader(PVOID PcValue, PVOID *BaseOfImage)
{
  void *v2; // r8
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v2 = (void *)*((_QWORD *)&xmmword_141200030 + 1);
  v6 = 0LL;
  v5 = 0LL;
  if ( (unsigned __int64)PcValue < *((_QWORD *)&xmmword_141200030 + 1)
    || (unsigned __int64)PcValue >= *((_QWORD *)&xmmword_141200030 + 1)
                                  + (unsigned __int64)(unsigned int)qword_141200040 )
  {
    RtlpxLookupFunctionTable(PcValue, &v5);
    v2 = (void *)*((_QWORD *)&v5 + 1);
  }
  *BaseOfImage = v2;
  return v2;
}
