/*
 * XREFs of ?_CreateDefaultPropBag@CCDBurn@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F6610
 * Callers:
 *     ?InitNew@CCDBurn@@UEAAJXZ @ 0x1801F2EC0 (-InitNew@CCDBurn@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z @ 0x1801FAD10 (-_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z.c)
 */

__int64 __fastcall CCDBurn::_CreateDefaultPropBag(CCDBurn *this, const struct _GUID *a2, void **a3)
{
  HRESULT v5; // esi
  unsigned __int64 v6; // r9
  void *ppv; // [rsp+30h] [rbp-58h] BYREF
  BOOL SecuritySet; // [rsp+38h] [rbp-50h] BYREF
  DWORD pcbData; // [rsp+3Ch] [rbp-4Ch] BYREF
  WCHAR value[20]; // [rsp+40h] [rbp-48h] BYREF

  *a3 = 0LL;
  v5 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( v5 >= 0 )
  {
    CCDBurn::_GetVolumeLabel((const unsigned __int16 *)this + 66, -1, value, v6);
    PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"Disc Label", value);
    pcbData = 4;
    if ( !SHGetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
            L"Auto Close Wizard",
            0LL,
            &SecuritySet,
            &pcbData)
      && SecuritySet )
    {
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppv, L"Auto Close Wizard", 1);
    }
    v5 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(ppv, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
