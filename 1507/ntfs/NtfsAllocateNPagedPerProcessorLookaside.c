/*
 * XREFs of NtfsAllocateNPagedPerProcessorLookaside @ 0x1C0004AAC
 * Callers:
 *     NtfsInitializeIoContext @ 0x1C00049E8 (NtfsInitializeIoContext.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 */

_QWORD *__fastcall NtfsAllocateNPagedPerProcessorLookaside(__int64 a1)
{
  ULONG CurrentProcessorNumber; // eax
  __int64 v3; // rbx
  _QWORD *result; // rax

  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  if ( CurrentProcessorNumber >= NtfsNumberProcessors )
    CurrentProcessorNumber %= (unsigned int)NtfsNumberProcessors;
  v3 = CurrentProcessorNumber;
  result = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(a1
                                                                    + ((unsigned __int64)CurrentProcessorNumber << 7)));
  if ( result )
    *result++ = v3;
  return result;
}
