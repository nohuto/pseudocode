/*
 * XREFs of ?IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180526DE8
 * Callers:
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1805246C4 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002587C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180025934 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_Sd @ 0x180200E64 (WPP_SF_Sd.c)
 */

__int64 __fastcall IsAppLockScreenCapable(__int64 *a1, __int64 a2, char a3, _DWORD *a4)
{
  int AsUInt32With; // ebx
  wchar_t *v8; // rdi
  LPVOID pv[2]; // [rsp+30h] [rbp-30h] BYREF
  PROPERTYKEY v11; // [rsp+40h] [rbp-20h] BYREF
  int v12; // [rsp+90h] [rbp+30h] BYREF
  __int64 *v13; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0;
  v13 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64 *))(*a1 + 8))(a1);
  v11.pid = 14;
  v11.fmtid = (GUID)PKEY_Tile_Flags;
  AsUInt32With = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                   (__int64)&v13,
                   (__int128 *)&v11,
                   0,
                   &v12);
  if ( AsUInt32With >= 0 && ((unsigned __int8)((4 * (a3 & 2)) | (4 * (a3 & 1))) & (unsigned __int8)v12) != 0 )
  {
    v11.pid = 19;
    v11.fmtid = (GUID)PKEY_AppUserModel_ParentID;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v13,
                (__int128 *)&v11,
                (unsigned __int16 **)pv) >= 0
      || (v11 = PKEY_AppUserModel_ID,
          AsUInt32With = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                           &v13,
                           (__int128 *)&v11,
                           (unsigned __int16 **)pv),
          AsUInt32With >= 0) )
    {
      v8 = (wchar_t *)pv[0];
      AsUInt32With = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, __int64, _DWORD *))(*(_QWORD *)a2 + 40LL))(
                       a2,
                       0LL,
                       pv[0],
                       615198LL,
                       a4);
      if ( AsUInt32With < 0 )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
          WPP_SF_Sd(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            0xBu,
            (__int64)&WPP_4da699405349b424826c0d3336c2f45f_Traceguids,
            v8);
        *a4 = 0;
      }
      CoTaskMemFree(v8);
    }
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v13);
  return (unsigned int)AsUInt32With;
}
