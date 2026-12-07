/*
 * XREFs of ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CMountPoint::HandleMountPointLocalEventThreadProc(WCHAR *lpThreadParameter, __int64 a2, __int64 a3)
{
  int v4; // ebp
  __int64 v5; // rcx
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  CDriveLetterCache *v8; // rbx
  unsigned int DriveNumberW; // eax
  CMtPtLocal *Local; // rcx
  CMountPoint *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  HRESULT v15; // ebx
  const EVENT_DESCRIPTOR *v16; // rdx
  __int64 v17; // rcx
  _RTL_RUN_ONCE *v18; // rax
  __int64 v19; // rcx
  CDriveLetterCache *v20; // rbx
  unsigned int v21; // eax
  __int64 v22; // rcx
  ULONGLONG Ptr; // rbx
  __int64 v24; // rax
  __int64 v25; // rdx
  HRESULT v26; // ebx
  __int64 v27; // r8
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)lpThreadParameter + 2) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        (__int64)lpThreadParameter,
        &Shell32_MountPoint_WMDeviceChange_MediaArrival_Start,
        a3,
        1u,
        &v29);
    }
    Sleep(0xBB8u);
    v4 = 0;
    v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v5);
    CCritSecDelayInitBase::Enter(v6 + 7);
    v8 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v7) + 264);
    DriveNumberW = PathGetDriveNumberW(lpThreadParameter);
    Local = CDriveLetterCache::GetLocal(v8, DriveNumberW);
    if ( Local )
    {
      LOBYTE(v4) = !CMtPtLocal::CanUseVolume(Local);
      CMountPoint::Release(v11);
    }
    v12 = Global_WindowsStorage_Untyped_MountPoint(Local);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 56));
    if ( v4 )
    {
      v15 = SHCoInitialize();
      if ( v15 >= 0 )
      {
        CMountPoint::OnMediaArrival(lpThreadParameter);
      }
      if ( !v15 )
      {
        CoUninitialize();
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v16 = (const EVENT_DESCRIPTOR *)&Shell32_MountPoint_WMDeviceChange_MediaArrival_Stop;
LABEL_24:
      McGenEventWrite_EventWriteTransfer(v13, v16, v14, 1u, &v29);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        (__int64)lpThreadParameter,
        &Shell32_MountPoint_WMDeviceChange_MountPointArrival_Start,
        a3,
        1u,
        &v29);
    }
    Sleep(0xBB8u);
    v18 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v17);
    CCritSecDelayInitBase::Enter(v18 + 7);
    v20 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v19) + 264);
    v21 = PathGetDriveNumberW(lpThreadParameter);
    v29.Ptr = (ULONGLONG)CDriveLetterCache::GetLocal(v20, v21);
    Ptr = v29.Ptr;
    if ( !v29.Ptr )
    {
      CMtPtLocal::_CreateMtPtLocal(lpThreadParameter);
    }
    v24 = Global_WindowsStorage_Untyped_MountPoint(v22);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v24 + 56));
    if ( !Ptr )
    {
      v26 = SHCoInitialize();
      if ( v26 >= 0 )
      {
        CMountPoint::OnMountPointArrival(lpThreadParameter, v25, v27);
      }
      if ( !v26 )
      {
        CoUninitialize();
      }
    }
    SafeRelease<CMtPtRemote>((CMountPoint **)&v29);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v16 = (const EVENT_DESCRIPTOR *)&Shell32_MountPoint_WMDeviceChange_MountPointArrival_Stop;
      goto LABEL_24;
    }
  }
  LocalFree(lpThreadParameter);
  return 0LL;
}
