/*
 * XREFs of EQoSpValidateQueryData @ 0x1C01EDFF4
 * Callers:
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C01ED9B0 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     WPP_SF_DSSl @ 0x1C0153614 (WPP_SF_DSSl.c)
 */

__int64 __fastcall EQoSpValidateQueryData(
        const wchar_t *a1,
        int a2,
        unsigned int *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  _DWORD *v6; // r9
  unsigned int v7; // r10d

  v6 = *(_DWORD **)(a5 + 16);
  if ( !v6 )
    return 0LL;
  if ( (*v6 & 1) == 0 )
    return 0LL;
  if ( a2 != 4 )
    return 0LL;
  v7 = *a3;
  if ( *a3 >= v6[1] && v7 <= v6[2] )
    return 0LL;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_DSSl(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x4Du,
      a6,
      v7,
      a1,
      *(const wchar_t **)(a6 + 24),
      *(_DWORD *)(a6 + 16));
  }
  return 3221225485LL;
}
