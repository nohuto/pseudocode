/*
 * XREFs of IppTimerTrackAndUpdateNextExpirationTick @ 0x14009CF50
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x14009B840 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppTimerTrackAndUpdateNextExpirationTick(__int64 a1, char a2, _DWORD *a3, int a4)
{
  __int64 result; // rax

  result = a1;
  if ( a4 && (!*a3 || a4 - *a3 < 0) )
  {
    *a3 = a4;
    *(_DWORD *)(a1 + 23000) = 0;
  }
  if ( *a3 == a4 )
    *(_DWORD *)(a1 + 23000) |= 1 << a2;
  return result;
}
