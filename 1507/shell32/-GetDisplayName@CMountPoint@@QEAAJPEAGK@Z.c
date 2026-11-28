/*
 * XREFs of ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x18024E8E0
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18026BF20 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x18026CAF8 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z @ 0x18027031C (-_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z.c)
 *     ?GetDisplayName@CFileSystemDriveProps@@UEAAJPEAGH@Z @ 0x180295920 (-GetDisplayName@CFileSystemDriveProps@@UEAAJPEAGH@Z.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x180350830 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18001FEA0 (ShellConstructMessageStringW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z @ 0x18024F27C (-_IsDriveDisplayFlagOn@CMountPoint@@AEAAHK@Z.c)
 */

__int64 __fastcall CMountPoint::GetDisplayName(CMountPoint *this, char *a2, unsigned int a3)
{
  __int64 v4; // r12
  int v6; // ebx
  int v7; // esi
  int v8; // r14d
  __int64 v9; // rax
  void *v10; // rdi
  char *v11; // r8
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // bx
  unsigned __int16 v14; // ax
  __int64 v15; // rax
  unsigned __int16 v16; // bx
  unsigned __int16 v17; // ax
  _DWORD v19[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR String2[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String1[264]; // [rsp+250h] [rbp+150h] BYREF

  v4 = a3;
  *(_WORD *)a2 = 0;
  v6 = (*(__int64 (__fastcall **)(CMountPoint *, WCHAR *, __int64, _DWORD *))(*(_QWORD *)this + 112LL))(
         this,
         String2,
         260LL,
         v19);
  if ( v6 >= 0 )
  {
    v7 = 1;
    if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 392LL))(this)
      || (v8 = 1, !(unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 4u)) )
    {
      v8 = 0;
    }
    if ( (unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 3u) )
    {
      if ( v8
        && (*(int (__fastcall **)(CMountPoint *, WCHAR *, __int64))(*(_QWORD *)this + 592LL))(this, String1, 260LL) >= 0
        && lstrcmpW(String1, String2) )
      {
        v6 = -2147024882;
        v9 = ShellConstructMessageStringW((__int64)g_hinst, 9231LL, String1, String2);
      }
      else
      {
        if ( v19[0]
          || !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 352LL))(this)
          || !(unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 5u)
          || (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26)) == 67 )
        {
          return (unsigned int)StringCchCopyW(a2, v4, (char *)String2);
        }
        v6 = -2147024882;
        v12 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
        v9 = ShellConstructMessageStringW((__int64)g_hinst, 9221LL, String2, (unsigned int)v12 - 67);
      }
      v10 = (void *)v9;
      if ( v9 )
      {
        v11 = (char *)v9;
LABEL_33:
        v6 = StringCchCopyW(a2, v4, v11);
        LocalFree(v10);
      }
    }
    else
    {
      if ( !(unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 2u)
        && (!(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 360LL))(this)
         || !(unsigned int)CMountPoint::_IsDriveDisplayFlagOn(this, 1u)) )
      {
        v7 = 0;
      }
      if ( v8
        && (*(int (__fastcall **)(CMountPoint *, WCHAR *, __int64))(*(_QWORD *)this + 592LL))(this, String1, 260LL) >= 0
        && lstrcmpW(String1, String2) )
      {
        v13 = 9230;
        if ( !v7 )
          v13 = 9229;
        v14 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
        v15 = ShellConstructMessageStringW((__int64)g_hinst, v13, String1, v14, String2);
      }
      else
      {
        v16 = 9228;
        if ( !v7 )
          v16 = 9224;
        v17 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
        v15 = ShellConstructMessageStringW((__int64)g_hinst, v16, String2, v17);
      }
      v10 = (void *)v15;
      v6 = -2147024882;
      if ( v15 )
      {
        v11 = (char *)v15;
        goto LABEL_33;
      }
    }
  }
  return (unsigned int)v6;
}
