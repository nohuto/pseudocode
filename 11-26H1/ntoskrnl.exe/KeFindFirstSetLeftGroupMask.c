/*
 * XREFs of KeFindFirstSetLeftGroupMask
 * Callers:
 *     EtwpExtractCompactedAffinity
 * Callees:
 *     __security_check_cookie
 *     KeFindFirstSetRightGroupMask
 *     RtlNumberOfSetBitsEx
 */

__int64 __fastcall KeFindFirstSetLeftGroupMask(__int128 *a1)
{
  __int128 v1; // xmm0
  unsigned __int16 FirstSetRightGroupMask; // bx
  __int16 v4; // r11
  __int64 v5[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF

  v1 = *a1;
  v5[0] = 32LL;
  v5[1] = (__int64)&v6;
  v6 = v1;
  FirstSetRightGroupMask = 0;
  if ( (unsigned __int16)RtlNumberOfSetBitsEx(v5) )
  {
    do
    {
      FirstSetRightGroupMask = KeFindFirstSetRightGroupMask((__int64 *)&v6);
      *((_BYTE *)&v6 + ((unsigned __int64)FirstSetRightGroupMask >> 3)) &= ~(1 << (FirstSetRightGroupMask & 7));
    }
    while ( v4 != 1 );
  }
  return FirstSetRightGroupMask;
}
