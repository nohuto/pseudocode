/*
 * XREFs of ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z
 * Callees:
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z
 *     ?Attach@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAAXPEAVCMtPtLocal@@@Z
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z
 */

__int64 __fastcall CMountPoint::_MountPointRemoved(WCHAR *a1)
{
  int v2; // esi
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  CDriveLetterCache *v5; // rbx
  unsigned int DriveNumberW; // eax
  CMountPoint *Local; // rax
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rax
  CMtPtLocal *v12; // [rsp+38h] [rbp+10h] BYREF

  v2 = 1;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v3 + 7);
  if ( CMountPoint::IsDriveLetter(a1) )
  {
    v12 = 0LL;
    v5 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 264);
    DriveNumberW = PathGetDriveNumberW(a1);
    Local = CDriveLetterCache::GetLocal(v5, DriveNumberW);
    Microsoft::WRL::ComPtr<CMtPtLocal>::Attach(&v12, Local);
    if ( !v12 || !CMtPtLocal::CanUseVolume(v12) )
    {
      v2 = 0;
    }
    Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v12);
  }
  v8 = CMountPoint::_RemoveLocalMountPoint(a1);
  v10 = Global_WindowsStorage_Untyped_MountPoint(v9);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 56));
  if ( v8 >= 0 && v2 )
  {
    CMountPoint::OnMountPointRemoval(a1);
  }
  return (unsigned int)v8;
}
