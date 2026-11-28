/*
 * XREFs of NtfsPcwGetVolumeName @ 0x14026AA90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsPcwGetVolumeName(__int64 a1, _UNICODE_STRING *a2, _BYTE *a3)
{
  NTSTATUS v6; // ebx
  _UNICODE_STRING v8; // xmm0

  if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(a1 - 8336)) || KeAreAllApcsDisabled() )
  {
    v6 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x40029Cu);
  }
  else
  {
    v6 = IoVolumeDeviceToDosName(*(PVOID *)(a1 - 10272), a2);
    if ( v6 < 0 )
    {
      if ( *(_WORD *)(a1 - 2624) )
        v8 = *(_UNICODE_STRING *)(a1 - 2624);
      else
        v8 = *(_UNICODE_STRING *)(a1 - 2640);
      *a2 = v8;
      *a3 = 0;
    }
    else
    {
      *a3 = 1;
    }
  }
  return (unsigned int)v6;
}
