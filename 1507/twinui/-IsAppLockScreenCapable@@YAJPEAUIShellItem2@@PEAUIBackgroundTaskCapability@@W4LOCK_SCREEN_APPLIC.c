/*
 * XREFs of ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180554440
 * Callers:
 *     ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18033C53C (-_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?s_InitializeList@CSimpleAppList@@CAKPEAX@Z @ 0x18033C8A0 (-s_InitializeList@CSimpleAppList@@CAKPEAX@Z.c)
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180551914 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180554440 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     WPP_SF_Sd @ 0x1801FDA54 (WPP_SF_Sd_ea_1801FDA54.c)
 *     ?IsAppAlarmCapable@@YAJPEBG0PEAH@Z @ 0x180554224 (-IsAppAlarmCapable@@YAJPEBG0PEAH@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180554440 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 */

__int64 __fastcall IsAppLockScreenCapable(__int64 a1, __int64 a2, int a3, int *a4)
{
  int v6; // ebx
  void *v7; // rcx
  __int64 v9; // [rsp+20h] [rbp-28h]
  LPVOID pv; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int16 *v11; // [rsp+38h] [rbp-10h] BYREF
  LPVOID v12; // [rsp+70h] [rbp+28h] BYREF
  __int64 v13; // [rsp+78h] [rbp+30h]
  int v14; // [rsp+80h] [rbp+38h]
  int v15; // [rsp+88h] [rbp+40h] BYREF

  v14 = a3;
  v13 = a2;
  *a4 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, int *))(*(_QWORD *)a1 + 144LL))(a1, &PKEY_Tile_Flags, &v15);
  if ( v6 >= 0 )
  {
    if ( (v14 & 0x10) != 0 )
    {
      v6 = IsAppLockScreenCapable(a1, v13, 2LL, &v12);
      if ( v6 >= 0 )
      {
        if ( (_DWORD)v12 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, const struct _tagpropertykey *, unsigned __int16 **))(*(_QWORD *)a1 + 136LL))(
                 a1,
                 &PKEY_AppUserModel_PackageFamilyName,
                 &v11);
          if ( v6 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, const struct _tagpropertykey *, LPVOID *))(*(_QWORD *)a1 + 136LL))(
                   a1,
                   &PKEY_AppUserModel_ParentID,
                   &pv) >= 0
              || (v6 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)a1 + 136LL))(
                         a1,
                         &PKEY_AppUserModel_ID,
                         &pv),
                  v6 >= 0) )
            {
              v6 = IsAppAlarmCapable(v11, (const WCHAR *)pv, a4);
              CoTaskMemFree_0(pv);
            }
            v7 = v11;
LABEL_19:
            CoTaskMemFree_0(v7);
          }
        }
      }
    }
    else if ( ((unsigned __int8)((4 * (v14 & 2)) | (4 * (v14 & 1))) & (unsigned __int8)v15) != 0 )
    {
      if ( (*(int (__fastcall **)(__int64, const struct _tagpropertykey *, LPVOID *))(*(_QWORD *)a1 + 136LL))(
             a1,
             &PKEY_AppUserModel_ParentID,
             &v12) >= 0
        || (v6 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)a1 + 136LL))(
                   a1,
                   &PKEY_AppUserModel_ID,
                   &v12),
            v6 >= 0) )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, __int64, int *))(*(_QWORD *)v13 + 40LL))(
               v13,
               0LL,
               v12,
               615198LL,
               a4);
        if ( v6 < 0 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            LODWORD(v9) = v6;
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xAu,
              &WPP_4da699405349b424826c0d3336c2f45f_Traceguids,
              (const wchar_t *)v12,
              v9);
          }
          *a4 = 0;
        }
        v7 = v12;
        goto LABEL_19;
      }
    }
  }
  return (unsigned int)v6;
}
