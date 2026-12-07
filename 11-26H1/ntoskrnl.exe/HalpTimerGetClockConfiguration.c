/*
 * XREFs of HalpTimerGetClockConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     HalpTimerGetClockRates
 */

unsigned __int64 __fastcall HalpTimerGetClockConfiguration(__int64 a1)
{
  __int64 v1; // r9
  char v3; // cl
  unsigned __int64 *v4; // rbx
  unsigned __int64 result; // rax

  v1 = HalpClockTimer;
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  if ( *(_DWORD *)(v1 + 228) == 8 || (*(_DWORD *)(v1 + 224) & 1) == 0 )
  {
    v3 = 2;
    *(_BYTE *)a1 = 2;
  }
  else
  {
    v3 = 0;
  }
  if ( (*(_DWORD *)(v1 + 224) & 1) != 0 )
  {
    v3 |= 4u;
    *(_BYTE *)a1 = v3;
  }
  if ( HalpAlwaysOnTimer )
  {
    v3 |= 1u;
    *(_BYTE *)a1 = v3;
  }
  if ( (*(_DWORD *)(v1 + 224) & 0x20) != 0 )
  {
    *(_BYTE *)a1 = v3 | 8;
  }
  v4 = (unsigned __int64 *)(a1 + 16);
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(v1 + 228);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(v1 + 224);
  result = HalpTimerGetClockRates(v1, (unsigned __int64 *)(a1 + 16), (_DWORD *)(a1 + 24));
  if ( !HalpTimerMaxIncrement )
  {
    result = *v4;
    HalpTimerMaxIncrement = *v4;
  }
  return result;
}
