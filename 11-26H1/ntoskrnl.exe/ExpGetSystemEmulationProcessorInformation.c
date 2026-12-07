/*
 * XREFs of ExpGetSystemEmulationProcessorInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     KeQueryMaximumProcessorCountEx
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall ExpGetSystemEmulationProcessorInformation(__int64 a1)
{
  char PreviousMode; // bl
  _WORD *v3; // rcx
  _WORD *v4; // rcx
  __int16 MaximumProcessorCount; // ax
  __int16 *v6; // rcx

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    RtlWriteUShortToUser((_WORD *)a1, 0);
  }
  else
  {
    *(_WORD *)a1 = 0;
  }
  v3 = (_WORD *)(a1 + 2);
  if ( PreviousMode )
  {
    RtlWriteUShortToUser(v3, KeProcessorLevel);
  }
  else
  {
    *v3 = KeProcessorLevel;
  }
  v4 = (_WORD *)(a1 + 4);
  if ( PreviousMode )
  {
    RtlWriteUShortToUser(v4, KeProcessorRevision);
  }
  else
  {
    *v4 = KeProcessorRevision;
  }
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v6 = (__int16 *)(a1 + 6);
  if ( PreviousMode )
  {
    RtlWriteUShortToUser(v6, MaximumProcessorCount);
  }
  else
  {
    *v6 = MaximumProcessorCount;
  }
  if ( PreviousMode )
  {
    RtlWriteULongToUser((_DWORD *)(a1 + 8), KeFeatureBits);
  }
  else
  {
    *(_DWORD *)(a1 + 8) = KeFeatureBits;
  }
  return 0LL;
}
