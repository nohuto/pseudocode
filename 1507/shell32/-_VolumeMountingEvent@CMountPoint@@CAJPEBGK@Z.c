/*
 * XREFs of ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1801484EC
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800B75C0 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002EB14 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1801480B0 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x180148758 (-_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?SetLabel@CVolume@@QEAAXPEBG@Z @ 0x1801498E8 (-SetLabel@CVolume@@QEAAXPEBG@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180149A94 (-Release@CVolume@@QEAAKXZ.c)
 */

__int64 __fastcall CMountPoint::_VolumeMountingEvent(LPCWSTR lpString2, int a2)
{
  _RTL_RUN_ONCE *v4; // rax
  struct CVolume *VolumeByID; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax

  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(lpString2);
  CCritSecDelayInitBase::Enter(v4 + 7);
  VolumeByID = CMtPtLocal::_GetVolumeByID(lpString2);
  v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 56));
  if ( VolumeByID )
  {
    if ( a2 == 512 )
    {
      *((_DWORD *)VolumeByID + 8) |= 4u;
      CVolume::SetLabel(VolumeByID, &pvParam);
      CMountPoint::_MediaArrivalRemovalHelper(lpString2, 0);
    }
    else
    {
      *((_DWORD *)VolumeByID + 8) &= ~4u;
    }
    CVolume::Release(VolumeByID);
  }
  return 0LL;
}
