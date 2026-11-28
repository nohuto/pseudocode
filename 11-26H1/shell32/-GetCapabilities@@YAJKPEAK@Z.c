/*
 * XREFs of ?GetCapabilities@@YAJKPEAK@Z @ 0x1805A3D40
 * Callers:
 *     ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z @ 0x1802A2FFC (-_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

CONFIGRET __fastcall GetCapabilities(DEVINST a1, unsigned int *a2)
{
  CONFIGRET result; // eax
  ULONG v4; // [rsp+40h] [rbp-18h] BYREF
  ULONG v5; // [rsp+44h] [rbp-14h] BYREF

  *a2 = 0;
  v5 = 4;
  v4 = 0;
  result = CM_Get_DevNode_Registry_Property_ExW(a1, 0x10u, &v4, a2, &v5, 0, 0LL);
  if ( result || v4 != 4 || v5 < 4 )
  {
    *a2 = 0;
    return -2147467259;
  }
  return result;
}
