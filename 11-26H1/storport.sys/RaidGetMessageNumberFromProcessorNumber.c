/*
 * XREFs of RaidGetMessageNumberFromProcessorNumber
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall RaidGetMessageNumberFromProcessorNumber(__int64 a1, unsigned __int16 *a2, _DWORD *a3)
{
  int v3; // ecx

  if ( !a1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x18u, (__int64)&WPP_fc235f9cd02a3c4256abef97e62f1829_Traceguids);
    }
    return 3238002694LL;
  }
  if ( *(_DWORD *)a1 != 1094997074 )
  {
    return 3238002694LL;
  }
  if ( (*(_BYTE *)(a1 + 4724) & 2) == 0
    || *a2 >= *(_WORD *)(a1 + 4726)
    || (v3 = *(unsigned __int8 *)(*((unsigned __int8 *)a2 + 2) + ((unsigned __int64)*a2 << 6) + *(_QWORD *)(a1 + 4744)),
        *a3 = v3,
        v3 == 255) )
  {
    *a3 = 0;
  }
  return 0LL;
}
