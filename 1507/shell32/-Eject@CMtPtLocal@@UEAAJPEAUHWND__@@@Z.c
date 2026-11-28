/*
 * XREFs of ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x180350830
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifySuspendResume @ 0x1800B9BE0 (SHChangeNotifySuspendResume.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1802071C0 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x18020A84C (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x18024E8E0 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     ?TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z @ 0x1803529EC (-TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1803533A4 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x180353BD8 (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z @ 0x180353E88 (-_TryLowPrivilegeDeviceSafeRemoval@CMtPtLocal@@AEAAJPEAUHWND__@@PEA_N@Z.c)
 *     CreateSimpleIDListWithSFGAOFlags @ 0x1804F0CE4 (CreateSimpleIDListWithSFGAOFlags.c)
 */

__int64 __fastcall CMtPtLocal::Eject(CMtPtLocal *this, HWND a2)
{
  int DisplayName; // ebx
  HWND v3; // r15
  int v5; // eax
  __int64 v6; // rdx
  bool v7; // si
  char v8; // r13
  void *HandleWithAccessAndShareMode; // r14
  bool v10; // r12
  int v11; // eax
  char v12; // r15
  int v13; // eax
  int v14; // eax
  HINSTANCE v15; // rax
  bool v17; // [rsp+40h] [rbp-C0h] BYREF
  char v18; // [rsp+41h] [rbp-BFh]
  bool v19; // [rsp+42h] [rbp-BEh] BYREF
  HWND v20; // [rsp+48h] [rbp-B8h]
  HMODULE v21; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  __int16 dwItem1; // [rsp+60h] [rbp-A0h] BYREF
  int dwItem1_2; // [rsp+62h] [rbp-9Eh]
  __int16 dwItem1_6; // [rsp+66h] [rbp-9Ah]
  int v26; // [rsp+68h] [rbp-98h]
  __int16 v27; // [rsp+70h] [rbp-90h] BYREF
  int v28; // [rsp+72h] [rbp-8Eh]
  __int16 v29; // [rsp+76h] [rbp-8Ah]
  int v30; // [rsp+78h] [rbp-88h]
  unsigned __int16 v31[264]; // [rsp+80h] [rbp-80h] BYREF

  DisplayName = 0;
  v20 = a2;
  v3 = a2;
  if ( _InterlockedIncrement((volatile signed __int32 *)this + 148) != 1 )
    goto LABEL_32;
  dwItem1_6 = 0;
  dwItem1 = 10;
  v26 = 0;
  dwItem1_2 = 15;
  SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  v5 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 464LL))(this);
  pv = 0LL;
  if ( v5 )
  {
    v18 = 0;
    DisplayName = CreateSimpleIDListWithSFGAOFlags((char *)this + 52, v6, &pv);
    if ( DisplayName >= 0 )
    {
      v18 = 1;
      SHChangeNotifySuspendResume(1, pv, 1);
      DisplayName = CMountPoint::GetDisplayName(this, (char *)v31, 0x104u);
    }
    v7 = 0;
    v17 = 0;
    if ( DisplayName >= 0 )
    {
      v8 = 0;
      HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0x80000000, 3u);
      if ( HandleWithAccessAndShareMode == (void *)-1LL )
      {
        v8 = 1;
        HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0, 3u);
      }
      v10 = 0;
      v19 = 0;
      if ( HandleWithAccessAndShareMode != (void *)-1LL )
      {
        v11 = TryVirtualDiscImageDriveEject(HandleWithAccessAndShareMode, v3, &v19);
        v10 = v19;
        DisplayName = v11;
      }
      v12 = 0;
      if ( !v8 && !v10 )
      {
        if ( HandleWithAccessAndShareMode == (void *)-1LL )
          goto LABEL_20;
        v13 = CMtPtLocal::_TryClassicEject(this, HandleWithAccessAndShareMode, v20, v31);
        DisplayName = v13;
        if ( v13 == -2147467260 )
        {
          v7 = 1;
          v17 = 1;
LABEL_15:
          v12 = 1;
          goto LABEL_16;
        }
        v7 = 0;
        v17 = 0;
        if ( v13 >= 0 )
          goto LABEL_15;
        v12 = 0;
      }
LABEL_16:
      if ( HandleWithAccessAndShareMode != (void *)-1LL )
        CloseHandle(HandleWithAccessAndShareMode);
      if ( v10 || v12 )
      {
        v3 = v20;
        goto LABEL_24;
      }
LABEL_20:
      v3 = v20;
      v14 = CMtPtLocal::_TryLowPrivilegeDeviceSafeRemoval(this, v20, &v17);
      v7 = v17;
      DisplayName = v14;
LABEL_24:
      if ( DisplayName >= 0 || v7 )
        goto LABEL_29;
    }
  }
  else
  {
    DisplayName = -2147467259;
    v18 = 0;
  }
  v21 = 0LL;
  v15 = Shell32Instance::get((Shell32Instance *)&v21);
  ShellMessageBoxW(v15, v3, (LPCWSTR)0x823A, (LPCWSTR)0x107B, 0x10010u, v31, v31);
  Shell32Instance::~Shell32Instance(&v21);
LABEL_29:
  if ( v18 )
    SHChangeNotifySuspendResume(0, pv, 1);
  CoTaskMemFree(pv);
LABEL_32:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 148, 0xFFFFFFFF) == 1 )
  {
    v29 = 0;
    v27 = 10;
    v30 = 0;
    v28 = 15;
    SHChangeNotify(0x4000000, 0x3000u, &v27, 0LL);
  }
  return (unsigned int)DisplayName;
}
