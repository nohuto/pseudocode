/*
 * XREFs of USBPORT_Check_DCA_Enabled @ 0x180040750
 * Callers:
 *     USBPORT_PdoPnP @ 0x180009338 (USBPORT_PdoPnP.c)
 *     USBPORT_UserClearRootPortFeature @ 0x18003BE18 (USBPORT_UserClearRootPortFeature.c)
 *     USBPORT_UserSetRootPortFeature @ 0x18003C35C (USBPORT_UserSetRootPortFeature.c)
 *     USBPORT_GetRootPortStatus @ 0x1800409C8 (USBPORT_GetRootPortStatus.c)
 *     USBPORT_UserRawResetPort @ 0x180041C34 (USBPORT_UserRawResetPort.c)
 *     USBPORT_UserRefreshHctRegKeys @ 0x180042074 (USBPORT_UserRefreshHctRegKeys.c)
 *     USBPORT_UserSendOnePacket @ 0x180042154 (USBPORT_UserSendOnePacket.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_DCA_KeyEnabled @ 0x1800407E8 (USBPORT_DCA_KeyEnabled.c)
 */

char __fastcall USBPORT_Check_DCA_Enabled(__int64 a1)
{
  int *v1; // rbx
  char v2; // al
  int v3; // ecx
  unsigned int v4; // ecx
  char result; // al

  v1 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  v2 = USBPORT_DCA_KeyEnabled();
  v3 = v1[332];
  if ( v2 )
  {
    v4 = v3 | 0x10000;
    result = 1;
  }
  else
  {
    v4 = v3 & 0xFFFEFFFF;
    result = 0;
  }
  v1[332] = v4;
  return result;
}
