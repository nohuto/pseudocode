/*
 * XREFs of ?_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z @ 0x180106D18
 * Callers:
 *     ?GetUIObjectOf@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801071A0 (-GetUIObjectOf@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateDefaultExtractIcon @ 0x18011E710 (SHCreateDefaultExtractIcon.c)
 *     ?SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z @ 0x18011E880 (-SetNormalIcon@CExtractIcon@@UEAAJPEBGH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelCategoryFolder::_GetCategoryIcon(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  HRESULT v6; // esi
  unsigned int v7; // edi
  __int64 (__fastcall *v8)(CExtractIcon *__hidden, const unsigned __int16 *, int); // rsi
  int v9; // eax
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  v6 = -2147024809;
  if ( (unsigned __int64)a2 < 0xC )
  {
    ppv = 0LL;
    v7 = -dword_18064D5E0[a2];
    v6 = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &ppv);
    if ( v6 >= 0 )
    {
      v8 = *(__int64 (__fastcall **)(CExtractIcon *__hidden, const unsigned __int16 *, int))(*(_QWORD *)ppv + 40LL);
      v9 = v8 == CExtractIcon::SetNormalIcon
         ? CExtractIcon::SetNormalIcon((CExtractIcon *)ppv, L"imageres.dll", v7)
         : v8((CExtractIcon *)ppv, L"imageres.dll", v7);
      v6 = v9;
      if ( v9 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(void *, __int64, __int64))ppv)(ppv, a3, a4);
    }
    if ( ppv )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
