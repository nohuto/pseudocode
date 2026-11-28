/*
 * XREFs of NtfsLocateEaByName @ 0x1C00E50A0
 * Callers:
 *     NtfsBuildEaList @ 0x1C00996B4 (NtfsBuildEaList.c)
 *     NtfsQueryEaUserEaList @ 0x1C00E4EE8 (NtfsQueryEaUserEaList.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsLocateEaByName(__int64 a1, unsigned int a2, const STRING *a3, unsigned int *a4)
{
  __int64 v9; // rdi
  unsigned int v10; // eax
  _STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  if ( !a1 )
    return 0;
  *a4 = 0;
  while ( 1 )
  {
    v9 = a1 + *a4;
    RtlInitString(&DestinationString, (PCSZ)(v9 + 8));
    if ( !RtlCompareString(a3, &DestinationString, 1u) )
      break;
    v10 = *(_DWORD *)v9;
    if ( !*(_DWORD *)v9 )
      v10 = (*(unsigned __int16 *)(v9 + 6) + *(unsigned __int8 *)(v9 + 5) + 12) & 0xFFFFFFFC;
    *a4 += v10;
    if ( *a4 >= a2 )
      return 0;
  }
  return 1;
}
