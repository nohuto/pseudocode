/*
 * XREFs of NtfsBlockOnReservedBuffer @ 0x1C0034448
 * Callers:
 *     NtfsCreateMdlAndBuffer @ 0x1C0013F7C (NtfsCreateMdlAndBuffer.c)
 * Callees:
 *     NtfsGetReservedBuffer @ 0x1C00140FC (NtfsGetReservedBuffer.c)
 */

__int64 __fastcall NtfsBlockOnReservedBuffer(__int64 a1, unsigned __int16 a2)
{
  int *v4; // rbx
  __int64 ReservedBuffer; // rbp

  if ( a2 == 1 )
    v4 = *(int **)(*(_QWORD *)(a1 + 64) + 5560LL);
  else
    v4 = &dword_1C0071130;
  ExAcquireResourceExclusiveLite((PERESOURCE)(v4 + 4), 1u);
  *((_BYTE *)v4 + 120) = 1;
  while ( 1 )
  {
    ReservedBuffer = NtfsGetReservedBuffer(a1, a2);
    if ( ReservedBuffer )
      break;
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
  }
  if ( !ExGetExclusiveWaiterCount((PERESOURCE)(v4 + 4)) )
    *((_BYTE *)v4 + 120) = 0;
  ExReleaseResourceLite((PERESOURCE)(v4 + 4));
  return ReservedBuffer;
}
