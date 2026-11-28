/*
 * XREFs of NtfsComputeCorruptionDescriptionSignature @ 0x1400BB284
 * Callers:
 *     NtfsRemoveCorruptionLru @ 0x1400CAE7C (NtfsRemoveCorruptionLru.c)
 *     NtfsTelemetryCorruption @ 0x1400F5308 (NtfsTelemetryCorruption.c)
 *     NtfsEventLogCorruption @ 0x1401BE140 (NtfsEventLogCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1402628B8 (NtfsTestCorruptionLru.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall NtfsComputeCorruptionDescriptionSignature(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  ULONG result; // eax
  int v6; // ebx
  ULONG v7; // r8d

  v1 = a1 + 24;
  v2 = *(unsigned __int16 *)(a1 + 24) - 10;
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      v4 = v3 - 2;
      if ( v4 )
      {
        if ( (unsigned int)(v4 - 1) >= 2 )
          return RtlComputeCrc32(0, (PUCHAR)v1, *(_DWORD *)(v1 + 4));
      }
    }
  }
  v6 = *(_DWORD *)(v1 + 16);
  v7 = *(_DWORD *)(v1 + 4);
  *(_DWORD *)(v1 + 16) = 0;
  result = RtlComputeCrc32(0, (PUCHAR)v1, v7);
  *(_DWORD *)(v1 + 16) = v6;
  return result;
}
