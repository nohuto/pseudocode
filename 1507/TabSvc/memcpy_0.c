/*
 * XREFs of memcpy_0 @ 0x18000BF66
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x1800017A0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x18000278C (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x1800029AC (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?Remove@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z @ 0x180004C5C (-Remove@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJI@Z.c)
 *     ?Add@?$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJPEAHH@Z @ 0x180004C90 (-Add@-$CPbPreallocArray@USessionDelayHandles@CServiceModule@@$09@@QEAAJPEAHH@Z.c)
 *     ?Add@?$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAVCPenSession@@H@Z @ 0x180004D00 (-Add@-$CPbPreallocArray@PEAVCPenSession@@$09@@QEAAJPEAVCPenSession@@H@Z.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180006D90 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x180006F20 (-SetGroup@StringSd@@QEAAJPEBG@Z.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x180007040 (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x1800071B0 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x1800073B0 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ?LicenseCheck@@YAHXZ @ 0x1800076E0 (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}
