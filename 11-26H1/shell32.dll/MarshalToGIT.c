/*
 * XREFs of ?MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z
 * Callers:
 *     ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z
 *     ?_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z
 *     ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z
 *     ?Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall MarshalToGIT(struct IUnknown *a1, const struct _GUID *a2, unsigned int *a3)
{
  HRESULT v6; // ebx
  LPVOID v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0;
  v8 = 0LL;
  v6 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, struct IUnknown *, const struct _GUID *, unsigned int *))(*(_QWORD *)v8 + 24LL))(
           v8,
           a1,
           a2,
           a3);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
