/*
 * XREFs of KiEncodeTolerableDelayValue
 * Callers:
 *     KeSetCoalescableTimer
 *     PopFxEnableWorkOrderWatchdog
 * Callees:
 *     <none>
 */

char __fastcall KiEncodeTolerableDelayValue(unsigned int a1)
{
  __int16 v1; // ax
  unsigned int v2; // r8d
  bool v3; // zf
  unsigned int v4; // edx
  char v5; // dl
  __int16 v6; // ax

  v1 = 960;
  if ( (unsigned __int16)(a1 / 0x2710) <= 0x3C0u )
  {
    v1 = a1 / 0x2710;
  }
  v2 = (unsigned __int16)(2 * (v1 & 0x1FFF));
  v3 = !_BitScanReverse(&v4, v2);
  if ( v3 || v4 < 3 )
  {
    v5 = 0;
  }
  else
  {
    v5 = v4 - 3;
    LOWORD(v2) = (unsigned __int16)v2 >> v5;
  }
  v6 = (unsigned __int16)v2 >> 1;
  if ( v5 )
  {
    LOBYTE(v6) = v2;
  }
  return (8 * v5) | v6 & 7;
}
