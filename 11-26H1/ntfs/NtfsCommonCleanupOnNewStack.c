/*
 * XREFs of NtfsCommonCleanupOnNewStack @ 0x1401C7814
 * Callers:
 *     NtfsFsdCleanup @ 0x1401C79C0 (NtfsFsdCleanup.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCommonCleanupOnNewStack(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  int v5; // ecx
  unsigned int v6; // ecx
  _QWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+50h] [rbp-18h]

  *(_QWORD *)(a1 + 16) |= 1uLL;
  v9 = 0LL;
  v8[0] = a1;
  v8[1] = a2;
  v10 = 0LL;
  KeExpandKernelStackAndCalloutEx(
    (PEXPAND_STACK_CALLOUT)NtfsCommonCleanupCallout,
    v8,
    0x6000uLL,
    0,
    (PVOID)NtfsReserveStackCleanup);
  v4 = *(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFEuLL;
  *(_QWORD *)(a1 + 16) = v4;
  if ( (v4 & 2) != 0 )
  {
    *(_QWORD *)(a1 + 16) = v4 & 0xFFFFFFFFFFFFFFFDuLL;
    v5 = v10;
    if ( NtfsStatusDebugFlags
      && (_DWORD)v10
      && (_DWORD)v10 != 294
      && (unsigned int)(v10 - 298) > 1
      && (unsigned int)v10 < 0xFFFFFFED
      && (_DWORD)v10 != -1073741608
      && (_DWORD)v10 != -1073741802
      && (_DWORD)v10 != -1073741807
      && (unsigned int)(v10 + 2147483643) > 1
      && (_DWORD)v10 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v10, 0x70107u);
      v5 = v10;
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, v5, a2 != 0, v5 >= 0);
  }
  v6 = v10;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v10
    && (_DWORD)v10 != 294
    && (unsigned int)(v10 - 298) > 1
    && (unsigned int)v10 < 0xFFFFFFED
    && (_DWORD)v10 != -1073741608
    && (_DWORD)v10 != -1073741802
    && (_DWORD)v10 != -1073741807
    && (unsigned int)(v10 + 2147483643) > 1
    && (_DWORD)v10 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v10, 0x7010Au);
    return (unsigned int)v10;
  }
  return v6;
}
