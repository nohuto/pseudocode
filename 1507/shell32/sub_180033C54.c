/*
 * XREFs of sub_180033C54 @ 0x180033C54
 * Callers:
 *     sub_180032794 @ 0x180032794 (sub_180032794.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0_N@Z @ 0x1802588F0 (-_SetUserChoiceAndHash@@YAJPEBG0_N@Z.c)
 * Callees:
 *     SHGetUserSid @ 0x180035950 (SHGetUserSid.c)
 *     ?CurrentUserIsConnectedAtLogon@@YA_NXZ @ 0x18008929C (-CurrentUserIsConnectedAtLogon@@YA_NXZ.c)
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x18057F374 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall sub_180033C54(__int64 a1, unsigned __int16 **a2)
{
  *a2 = 0LL;
  if ( (_BYTE)a1 && CurrentUserIsConnectedAtLogon() )
    return GetConnectedSid(a2);
  else
    return SHGetUserSid(a1, a2);
}
