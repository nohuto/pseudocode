/*
 * XREFs of PfpRpLogDeprioEvent
 * Callers:
 *     PfCheckDeprioritizeFile
 * Callees:
 *     PfLogEvent
 */

__int64 __fastcall PfpRpLogDeprioEvent(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h]
  int v7; // [rsp+3Ch] [rbp-1Ch]
  int v8; // [rsp+40h] [rbp-18h]
  int v9; // [rsp+44h] [rbp-14h]

  if ( !a1 )
  {
    return 3221225865LL;
  }
  v9 = 0;
  v5 = a2;
  v6 = xmmword_140F14668;
  v7 = a3;
  v8 = a4;
  return PfLogEvent(
           a1,
           30,
           dword_140E6746C
         + (unsigned int)((((SharedUserData.TickCountMultiplier
                           * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                         + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
           &v5,
           0x18u);
}
