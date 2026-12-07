/*
 * XREFs of ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z
 * Callees:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z
 *     ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z
 *     ?_SlashToPound@CMountPoint@@CAIPEBGPEAGK@Z
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?Release@CVolume@@QEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CMountPoint::_MountPointAdded(WCHAR *a1, const unsigned __int16 *a2, __int64 a3)
{
  int MtPtLocalWithVolume; // esi
  BOOL v6; // r14d
  HANDLE v7; // rax
  __int64 v8; // rcx
  void *v9; // rbx
  _RTL_RUN_ONCE *v10; // rax
  struct CVolume *VolumeByID; // rdi
  __int64 v12; // rcx
  CDriveLetterCache *v13; // rbx
  unsigned int DriveNumberW; // eax
  CMtPtLocal *Local; // rcx
  __int64 v16; // r8
  CMountPoint *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+30h] [rbp-248h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer((__int64)a1, &Shell32_MountPoint_MountPointAdded_Start, a3, 1u, &v23);
  }
  MtPtLocalWithVolume = -2147467259;
  v6 = 1;
  CMountPoint::_SlashToPound(a2, Name);
  v7 = OpenEventW(0x1F0003u, 0, Name);
  v9 = v7;
  if ( v7 )
  {
    WaitForSingleObject(v7, 0x7530u);
    CloseHandle(v9);
  }
  v10 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v8);
  CCritSecDelayInitBase::Enter(v10 + 7);
  VolumeByID = CMtPtLocal::_GetVolumeByID(a2);
  v13 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v12) + 264);
  DriveNumberW = PathGetDriveNumberW(a1);
  Local = CDriveLetterCache::GetLocal(v13, DriveNumberW);
  if ( Local )
  {
    v6 = !CMtPtLocal::CanUseVolume(Local);
    CMountPoint::Release(v17);
  }
  if ( VolumeByID )
  {
    MtPtLocalWithVolume = CMtPtLocal::_CreateMtPtLocalWithVolume(a1, VolumeByID, v16);
  }
  v18 = Global_WindowsStorage_Untyped_MountPoint(Local);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v18 + 56));
  if ( VolumeByID )
  {
    if ( MtPtLocalWithVolume >= 0 && v6 )
    {
      CMountPoint::OnMountPointArrival(a1, v19, v21);
    }
    CVolume::Release(VolumeByID);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v20, &Shell32_MountPoint_MountPointAdded_Stop, v21, 1u, &v23);
  }
  return (unsigned int)MtPtLocalWithVolume;
}
