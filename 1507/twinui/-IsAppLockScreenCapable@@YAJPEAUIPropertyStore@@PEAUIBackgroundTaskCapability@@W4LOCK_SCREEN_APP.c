/*
 * XREFs of ?IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1805542D8
 * Callers:
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180551914 (-_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_.c)
 * Callees:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18002A3B0 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     WPP_SF_Sd @ 0x1801FDA54 (WPP_SF_Sd_ea_1801FDA54.c)
 */

__int64 __fastcall IsAppLockScreenCapable(struct IPropertyStore *a1, __int64 a2, char a3, _DWORD *a4)
{
  int AsUInt32With; // ebx
  wchar_t *v8; // rdi
  __int64 v10; // [rsp+20h] [rbp-40h]
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  PROPERTYKEY v13; // [rsp+40h] [rbp-20h] BYREF
  ULONG v14; // [rsp+98h] [rbp+38h] BYREF

  *a4 = 0;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v11, a1);
  v13.pid = 14;
  v13.fmtid = (GUID)PKEY_Tile_Flags;
  AsUInt32With = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                   &v11,
                   (__int128 *)&v13,
                   0,
                   &v14);
  if ( AsUInt32With >= 0 && ((unsigned __int8)((4 * (a3 & 2)) | (4 * (a3 & 1))) & (unsigned __int8)v14) != 0 )
  {
    v13 = PKEY_AppUserModel_ParentID;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v11,
                (__int128 *)&v13,
                (LARGE_INTEGER *)&pv) >= 0
      || (v13 = PKEY_AppUserModel_ID,
          AsUInt32With = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                           &v11,
                           (__int128 *)&v13,
                           (LARGE_INTEGER *)&pv),
          AsUInt32With >= 0) )
    {
      v8 = (wchar_t *)pv;
      AsUInt32With = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID, __int64, _DWORD *))(*(_QWORD *)a2 + 40LL))(
                       a2,
                       0LL,
                       pv,
                       615198LL,
                       a4);
      if ( AsUInt32With < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          LODWORD(v10) = AsUInt32With;
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xBu,
            &WPP_4da699405349b424826c0d3336c2f45f_Traceguids,
            v8,
            v10);
        }
        *a4 = 0;
      }
      CoTaskMemFree_0(v8);
    }
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v11);
  return (unsigned int)AsUInt32With;
}
