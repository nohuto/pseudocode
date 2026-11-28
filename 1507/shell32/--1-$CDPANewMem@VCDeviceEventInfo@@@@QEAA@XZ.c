/*
 * XREFs of ??1?$CDPANewMem@VCDeviceEventInfo@@@@QEAA@XZ @ 0x1800B09E0
 * Callers:
 *     j_??1?$CDPANewMem@VCDeviceEventInfo@@@@QEAA@XZ @ 0x180177F40 (j_--1-$CDPANewMem@VCDeviceEventInfo@@@@QEAA@XZ.c)
 * Callees:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 */

void CDPANewMem<CDeviceEventInfo>::~CDPANewMem<CDeviceEventInfo>()
{
  if ( CDeviceEventHandler::s_dpaDeviceInterfaceEvents )
  {
    if ( !IsProcessShutdownInProgress() )
      CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy();
  }
}
