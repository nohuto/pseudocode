/*
 * XREFs of ?GetTopViewSubKey@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGIPEAH@Z @ 0x1800F6D7C
 * Callers:
 *     ?GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800F6E88 (-GetBrowserSettingsPropertyBag@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x180505E48 (-ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     SHGetFolderTypeDescription @ 0x180064EE0 (SHGetFolderTypeDescription.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x180065A40 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?GetViewSettingsPersistence@CFolderTypeDescription@@UEAAJPEAW4FTVS_PERSIST_TYPE@@@Z @ 0x180065A80 (-GetViewSettingsPersistence@CFolderTypeDescription@@UEAAJPEAW4FTVS_PERSIST_TYPE@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetTopViewAwareItemFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITopViewAwareItem@@@Z @ 0x1800F2F24 (-GetTopViewAwareItemFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUITopViewAwareItem@@@Z.c)
 *     GetShellFolderType @ 0x1800F6D04 (GetShellFolderType.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHGetTopViewDescription @ 0x180207040 (SHGetTopViewDescription.c)
 */

__int64 __fastcall GetTopViewSubKey(const ITEMIDLIST *a1, char *a2, __int64 a3, int *a4)
{
  int v7; // esi
  __int64 (__fastcall *v8)(RTL_SRWLOCK *, enum FTVS_PERSIST_TYPE *); // rdi
  int ViewSettingsPersistence; // eax
  int v10; // r8d
  int v11; // r9d
  __int64 (__fastcall *v12)(CFolderTypeDescription *); // rdi
  struct ITopViewAwareItem *v14; // rdi
  int v15; // [rsp+20h] [rbp-60h] BYREF
  struct ITopViewAwareItem *v16; // [rsp+28h] [rbp-58h] BYREF
  CFolderTypeDescription *v17; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+38h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  GUID v20; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v21[32]; // [rsp+58h] [rbp-28h] BYREF

  *a4 = 0;
  v20 = FOLDERTYPEID_Generic;
  GetShellFolderType(a1, &v20);
  v7 = SHStringFromGUIDW(&v20, a2, 260LL);
  if ( v7 >= 0 )
  {
    v7 = SHGetFolderTypeDescription(&v20, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (void **)&v17);
    if ( v7 >= 0 )
    {
      v8 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, enum FTVS_PERSIST_TYPE *))(*(_QWORD *)v17 + 104LL);
      if ( v8 == CFolderTypeDescription::GetViewSettingsPersistence )
        ViewSettingsPersistence = CFolderTypeDescription::GetViewSettingsPersistence(
                                    (RTL_SRWLOCK *)v17,
                                    (enum FTVS_PERSIST_TYPE *)&v15);
      else
        ViewSettingsPersistence = v8((RTL_SRWLOCK *)v17, (enum FTVS_PERSIST_TYPE *)&v15);
      if ( ViewSettingsPersistence >= 0
        && v15 == 1
        && (int)GetTopViewAwareItemFromIDList((const struct _ITEMIDLIST_ABSOLUTE *)a1, &v16, v10, v11) >= 0 )
      {
        v14 = v16;
        *a4 = 1;
        v7 = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, _BYTE *))(*(_QWORD *)v14 + 24LL))(v14, v21);
        if ( v7 >= 0 )
        {
          v7 = SHGetTopViewDescription(v21, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v18);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v18 + 104LL))(v18, &pv);
            if ( v7 >= 0 )
            {
              v7 = StringCchCopyW(a2, 260LL, (char *)pv);
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
        }
        (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v12 = *(__int64 (__fastcall **)(CFolderTypeDescription *))(*(_QWORD *)v17 + 16LL);
      if ( v12 == CFolderTypeDescription::Release )
        CFolderTypeDescription::Release(v17);
      else
        v12(v17);
    }
  }
  return (unsigned int)v7;
}
