/*
 * XREFs of USBPORT_RHStatus_TO_USBDStatus @ 0x18001534C
 * Callers:
 *     USBPORT_Rh_IntrEp_Worker @ 0x180007DA4 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1800150D4 (USBPORT_Rh_CtrlEp_Worker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_RHStatus_TO_USBDStatus(int a1)
{
  __int64 result; // rax
  int v2; // ecx
  int v3; // ecx

  result = 0LL;
  if ( a1 )
  {
    v2 = a1 - 1;
    if ( !v2 )
      return 3221225476LL;
    v3 = v2 - 1;
    if ( !v3 || v3 != 1 )
      return 3221225476LL;
  }
  return result;
}
