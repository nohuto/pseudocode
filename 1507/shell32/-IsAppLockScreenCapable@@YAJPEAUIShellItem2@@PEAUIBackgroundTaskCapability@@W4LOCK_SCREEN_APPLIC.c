/*
 * XREFs of ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180526F64
 * Callers:
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1805246C4 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180526F64 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_Sd @ 0x180200E64 (WPP_SF_Sd.c)
 *     ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z @ 0x180526D2C (-IsAppAlarmCapable@@YAJPEBG0PEAH@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180526F64 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 */

__int64 __fastcall IsAppLockScreenCapable(__int64 a1, __int64 a2, int a3, int *a4)
{
  int v6; // ebx
  void *v7; // rcx
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int16 *v10; // [rsp+38h] [rbp-10h] BYREF
  LPVOID v11; // [rsp+70h] [rbp+28h] BYREF
  __int64 v12; // [rsp+78h] [rbp+30h]
  int v13; // [rsp+80h] [rbp+38h]
  int v14; // [rsp+88h] [rbp+40h] BYREF

  v13 = a3;
  v12 = a2;
  *a4 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)a1 + 144LL))(a1, &PKEY_Tile_Flags, &v14);
  if ( v6 >= 0 )
  {
    if ( (v13 & 0x10) != 0 )
    {
      v6 = IsAppLockScreenCapable(a1, v12, 2LL, &v11);
      if ( v6 >= 0 )
      {
        if ( (_DWORD)v11 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned __int16 **))(*(_QWORD *)a1 + 136LL))(
                 a1,
                 &PKEY_AppUserModel_PackageFamilyName,
                 &v10);
          if ( v6 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)a1 + 136LL))(
                   a1,
                   &PKEY_AppUserModel_ParentID,
                   &pv) >= 0
              || (v6 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)a1 + 136LL))(
                         a1,
                         &PKEY_AppUserModel_ID,
                         &pv),
                  v6 >= 0) )
            {
              v6 = IsAppAlarmCapable(v10, (const unsigned __int16 *)pv, a4);
              CoTaskMemFree(pv);
            }
            v7 = v10;
LABEL_19:
            CoTaskMemFree(v7);
          }
        }
      }
    }
    else if ( ((unsigned __int8)((4 * (v13 & 2)) | (4 * (v13 & 1))) & (unsigned __int8)v14) != 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)a1 + 136LL))(
             a1,
             &PKEY_AppUserModel_ParentID,
             &v11) >= 0
        || (v6 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)a1 + 136LL))(
                   a1,
                   &PKEY_AppUserModel_ID,
                   &v11),
            v6 >= 0) )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, __int64, int *))(*(_QWORD *)v12 + 40LL))(
               v12,
               0LL,
               v11,
               615198LL,
               a4);
        if ( v6 < 0 )
        {
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
            WPP_SF_Sd(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0xAu,
              (__int64)&WPP_4da699405349b424826c0d3336c2f45f_Traceguids,
              (const wchar_t *)v11);
          *a4 = 0;
        }
        v7 = v11;
        goto LABEL_19;
      }
    }
  }
  return (unsigned int)v6;
}
