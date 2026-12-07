/*
 * XREFs of WheaAddressTranslateAndAddToDefectList
 * Callers:
 *     WheaAttemptRowOffline
 *     WheapAttemptPhysicalPageOffline
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall WheaAddressTranslateAndAddToDefectList(__int64 a1, __int128 *a2)
{
  __int64 result; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  _OWORD v5[2]; // [rsp+20h] [rbp-50h] BYREF
  int v6; // [rsp+40h] [rbp-30h]
  _OWORD v7[2]; // [rsp+48h] [rbp-28h] BYREF

  v6 = 0;
  memset(v7, 0, 28);
  memset(v5, 0, sizeof(v5));
  if ( a2 )
  {
    v4 = *a2;
    v3 = a2[1];
    v6 = *((_DWORD *)a2 + 8);
    v5[0] = v4;
  }
  else
  {
    result = PshedTranslatePhysicalAddress(a1, (__int64)v7);
    if ( (int)result < 0 )
    {
      return result;
    }
    LODWORD(v5[0]) = 0;
    v3 = *(_OWORD *)((char *)v7 + 12);
    v6 = 0;
    *(_OWORD *)((char *)v5 + 4) = v7[0];
  }
  v5[1] = v3;
  return PshedAddToDefectList((__int64)v5);
}
