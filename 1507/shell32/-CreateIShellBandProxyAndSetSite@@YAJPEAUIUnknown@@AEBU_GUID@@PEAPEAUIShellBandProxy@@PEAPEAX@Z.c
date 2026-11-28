/*
 * XREFs of ?CreateIShellBandProxyAndSetSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAUIShellBandProxy@@PEAPEAX@Z @ 0x180541768
 * Callers:
 *     ?SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z @ 0x180537F50 (-SetSite@CISFBand@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CreateIShellBandProxyAndSetSite(struct IUnknown *a1, const struct _GUID *a2, LPVOID *a3, void **a4)
{
  HRESULT Instance; // esi

  Instance = CoCreateInstance(&CLSID_ShellBandProxy, 0LL, 1u, &GUID_924502a7_cc8e_4f60_ae1f_f70c0a2b7a7c, a3);
  if ( Instance >= 0 )
    (*(void (__fastcall **)(LPVOID, struct IUnknown *))(*(_QWORD *)*a3 + 24LL))(*a3, a1);
  return (unsigned int)Instance;
}
