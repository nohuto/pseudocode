/*
 * XREFs of NtfsCompleteCreateRequest @ 0x1C01710F0
 * Callers:
 *     NtfsFsdCreate @ 0x1C00CBEF0 (NtfsFsdCreate.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteCreateRequest(__int64 a1, __int64 a2, __int64 a3, NTSTATUS a4)
{
  int v4; // ebx
  int v8; // eax

  v4 = 0;
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 || *(_QWORD *)(a2 + 152) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags && a4 )
      NtfsStatusTraceAndDebugInternal(a1, a4, 675511);
    LOBYTE(v4) = a4 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, a4, 1u, v4);
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 12);
    if ( (v8 & 1) != 0 )
    {
      *(_DWORD *)(a1 + 12) = v8 | 2;
    }
    else
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        if ( a4 )
          NtfsStatusTraceAndDebugInternal(a1, a4, 675534);
      }
      NtfsExtendedCompleteRequestInternal(a1, a3, a4, a3 != 0, a4 >= 0);
    }
  }
}
