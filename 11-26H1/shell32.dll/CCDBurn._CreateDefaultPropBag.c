/*
 * XREFs of ?_CreateDefaultPropBag@CCDBurn@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?InitNew@CCDBurn@@UEAAJXZ
 * Callees:
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCDBurn::_CreateDefaultPropBag(CCDBurn *this, const struct _GUID *a2, void **a3)
{
  HRESULT v5; // ebx
  void *ppv; // [rsp+30h] [rbp-40h] BYREF
  int pvData; // [rsp+38h] [rbp-38h] BYREF
  DWORD pcbData; // [rsp+3Ch] [rbp-34h] BYREF
  WCHAR value[20]; // [rsp+40h] [rbp-30h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  v5 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( v5 >= 0 )
  {
    CCDBurn::_GetVolumeLabel((const unsigned __int16 *)this + 66, -1, value);
    PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"Disc Label", value);
    pvData = 0;
    pcbData = 4;
    if ( !SHGetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
            L"Auto Close Wizard",
            0LL,
            &pvData,
            &pcbData)
      && pvData )
    {
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppv, L"Auto Close Wizard", 1);
    }
    v5 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(ppv, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v5;
}
