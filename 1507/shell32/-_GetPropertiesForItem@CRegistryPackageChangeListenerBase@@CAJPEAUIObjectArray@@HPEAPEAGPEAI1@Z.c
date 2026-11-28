/*
 * XREFs of ?_GetPropertiesForItem@CRegistryPackageChangeListenerBase@@CAJPEAUIObjectArray@@HPEAPEAGPEAI1@Z @ 0x1805A5760
 * Callers:
 *     ?_ReconcilePackageListWithStateStore@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPackageList@@PEAUIAppItemsState@@AEAV?$CDPANewMem@UAppStateUpdateItem@CRegistryPackageChangeListenerBase@@@@@Z @ 0x180106274 (-_ReconcilePackageListWithStateStore@CRegistryPackageChangeListenerBase@@AEAAJPEAVCRegistryPacka.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     IPropertyStore_GetString @ 0x18004B9D8 (IPropertyStore_GetString.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x18006C1B0 (-ParseAppUserModelId@@YAJPEBGPEAG_K12@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IPropertyStore_GetUInt32 @ 0x18011E564 (IPropertyStore_GetUInt32.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryPackageChangeListenerBase::_GetPropertiesForItem(
        struct IObjectArray *a1,
        unsigned int a2,
        unsigned __int16 **a3,
        unsigned int *a4,
        unsigned __int16 **a5)
{
  int UInt32; // esi
  unsigned __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 SecuritySet; // [rsp+20h] [rbp-E0h]
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h]
  __int64 v17; // [rsp+48h] [rbp-B8h]
  ULONG v18; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v19[3]; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR v20[72]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  *a5 = 0LL;
  *a4 = 0;
  UInt32 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))a1->lpVtbl->GetAt)(
             a1,
             a2,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v14);
  if ( UInt32 >= 0 )
  {
    UInt32 = IPropertyStore_GetUInt32(v14, (__int64)&PKEY_AppUserModel_RecordState, &v18);
    if ( UInt32 >= 0 )
    {
      if ( (v18 & 1) != 0 )
        UInt32 = -2147467260;
      if ( UInt32 >= 0 )
      {
        UInt32 = IPropertyStore_GetUInt32(v14, (__int64)&PKEY_Launcher_AppState, v19);
        if ( UInt32 >= 0 )
        {
          v15 = 0LL;
          v16 = 0LL;
          v17 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
          v8 = -1LL;
          v16 = -1LL;
          v17 = -1LL;
          UInt32 = IPropertyStore_GetString(v14, (__int64)&PKEY_AppUserModel_ID, &v15);
          if ( UInt32 >= 0 )
          {
            if ( !v15 || !*v15 )
              UInt32 = -2147023728;
            if ( UInt32 >= 0 )
            {
              if ( (int)ParseAppUserModelId(v15, v20, v9, 0LL, 0LL) >= 0 )
              {
                do
                  ++v8;
                while ( v20[v8] );
                UInt32 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, v20, v8, SecuritySet, (char **)a5);
              }
              if ( UInt32 >= 0 )
              {
                *a3 = v15;
                *a4 = v19[0];
                v15 = 0LL;
                v17 = 0LL;
                v16 = 0LL;
              }
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)UInt32;
}
