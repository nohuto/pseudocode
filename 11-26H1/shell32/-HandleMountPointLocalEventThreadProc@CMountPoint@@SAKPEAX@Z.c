/*
 * XREFs of ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1805A93D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18002C4E4 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180064518 (McGenEventWrite_EventWriteTransfer.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800A6138 (-SHCoInitialize@@YAJXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D63B0 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x1800D6960 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x180171FF8 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x1801F3558 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x1805A96A8 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1805A9948 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::HandleMountPointLocalEventThreadProc(WCHAR *a1, __int64 a2, __int64 a3)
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
  CMountPoint *v23; // rbx
  __int64 v24; // rax
  HRESULT v25; // ebx
  CMountPoint *v27[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)a1 + 2) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (__int64)a1,
        &Shell32_MountPoint_WMDeviceChange_MediaArrival_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v27);
    Sleep(0xBB8u);
    v4 = 0;
    v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v5);
    CCritSecDelayInitBase::Enter(v6 + 7);
    v8 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v7) + 264);
    DriveNumberW = PathGetDriveNumberW(a1);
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
        CMountPoint::OnMediaArrival(a1);
      if ( !v15 )
        CoUninitialize();
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v16 = (const EVENT_DESCRIPTOR *)&Shell32_MountPoint_WMDeviceChange_MediaArrival_Stop;
LABEL_24:
      McGenEventWrite_EventWriteTransfer(v13, v16, v14, 1u, (PEVENT_DATA_DESCRIPTOR)v27);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (__int64)a1,
        &Shell32_MountPoint_WMDeviceChange_MountPointArrival_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v27);
    Sleep(0xBB8u);
    v18 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v17);
    CCritSecDelayInitBase::Enter(v18 + 7);
    v20 = (CDriveLetterCache *)(Global_WindowsStorage_Untyped_MountPoint(v19) + 264);
    v21 = PathGetDriveNumberW(a1);
    v27[0] = CDriveLetterCache::GetLocal(v20, v21);
    v23 = v27[0];
    if ( !v27[0] )
      CMtPtLocal::_CreateMtPtLocal(a1);
    v24 = Global_WindowsStorage_Untyped_MountPoint(v22);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v24 + 56));
    if ( !v23 )
    {
      v25 = SHCoInitialize();
      if ( v25 >= 0 )
        CMountPoint::OnMountPointArrival(a1);
      if ( !v25 )
        CoUninitialize();
    }
    SafeRelease<CMtPtRemote>(v27);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v16 = (const EVENT_DESCRIPTOR *)&Shell32_MountPoint_WMDeviceChange_MountPointArrival_Stop;
      goto LABEL_24;
    }
  }
  LocalFree(a1);
  return 0LL;
}
