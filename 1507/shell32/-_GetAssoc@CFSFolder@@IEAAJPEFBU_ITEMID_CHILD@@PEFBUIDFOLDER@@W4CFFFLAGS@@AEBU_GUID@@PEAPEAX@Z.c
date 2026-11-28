/*
 * XREFs of ?_GetAssoc@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@W4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FDE38
 * Callers:
 *     ?s_GetAssoc@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180406AE0 (-s_GetAssoc@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@.c)
 *     ?s_GetContextMenu@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180406B10 (-s_GetContextMenu@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDF.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PROVIDER_INFO_FLAGS@@PEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@11PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x180403408 (-_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PRO.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 */

__int64 __fastcall CFSFolder::_GetAssoc(
        enum _PROGRESS_INVOKE_SETTING *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  int v10; // ebx
  __int64 v11; // rdi
  CSafeServiceSite *v13; // [rsp+50h] [rbp-B0h] BYREF
  int (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+68h] [rbp-98h] BYREF
  BOOL v17; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v18[12]; // [rsp+74h] [rbp-8Ch] BYREF
  _QWORD v19[148]; // [rsp+80h] [rbp-80h] BYREF

  if ( !(unsigned int)CFSFolder::_GetStorageProviderInfoFromChildId(
                        a1,
                        a2,
                        0LL,
                        0LL,
                        (enum STORAGE_PROVIDER_INFO_FLAGS *)&v17,
                        (enum STORAGE_PROVIDER_PATH_COMPARE_FLAGS *)v18,
                        0LL,
                        0LL,
                        0LL) )
    a4 |= 8u;
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v19, (struct CFSFolder *)a1, a2, a3);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
  v10 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, GUID *, CSafeServiceSite **))(v19[0] + 48LL))(
          v19,
          a4,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v13);
  if ( v10 >= 0 )
  {
    if ( (a4 & 8) != 0 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
      if ( (**(int (__fastcall ***)(CSafeServiceSite *, GUID *, __int64 *))v13)(
             v13,
             &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
             &v15) >= 0 )
      {
        v14 = 0LL;
        v11 = v15;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
        if ( (*(int (__fastcall **)(__int64, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v11 + 32LL))(
               v11,
               &v14) >= 0 )
        {
          v16 = 0LL;
          Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v16);
          if ( (**v14)(v14, &GUID_f2de7931_44dd_46d7_8245_0cb9de200034, &v16) >= 0 )
            (*(void (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v16 + 32LL))(v16, &v17);
          Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v16);
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v15);
    }
    v10 = (**(__int64 (__fastcall ***)(CSafeServiceSite *, __int64, __int64))v13)(v13, a5, a6);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v13);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v19);
  return (unsigned int)v10;
}
