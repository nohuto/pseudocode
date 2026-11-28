/*
 * XREFs of NtfsPostCreateOnNewStack @ 0x140248218
 * Callers:
 *     NtfsFsdCreate @ 0x1401A58E0 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

NTSTATUS __fastcall NtfsPostCreateOnNewStack(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  int v5; // ecx
  _QWORD v6[3]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v7; // [rsp+48h] [rbp-20h]

  *(_QWORD *)(a1 + 16) |= 1uLL;
  v6[0] = a1;
  v6[1] = a2;
  v6[2] = a3;
  v7 = 0LL;
  result = KeExpandKernelStackAndCalloutEx(NtfsPostCreateCallout, v6, 0x6000uLL, 0, 0LL);
  *(_QWORD *)(a1 + 16) &= ~1uLL;
  if ( result < 0 )
  {
    if ( result == -1073741801 )
      return -1073741670;
  }
  else
  {
    v5 = DWORD2(v7);
    if ( NtfsStatusDebugFlags
      && DWORD2(v7)
      && DWORD2(v7) != 294
      && (unsigned int)(DWORD2(v7) - 298) > 1
      && DWORD2(v7) < 0xFFFFFFED
      && DWORD2(v7) != -1073741608
      && DWORD2(v7) != -1073741802
      && DWORD2(v7) != -1073741807
      && (unsigned int)(DWORD2(v7) + 2147483643) > 1
      && DWORD2(v7) != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, DWORD2(v7), 0xA0489u);
      return DWORD2(v7);
    }
    return v5;
  }
  return result;
}
