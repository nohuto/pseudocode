/*
 * XREFs of ?RevokeFromGIT@@YAXK@Z
 * Callers:
 *     ??1CAutoplayDeviceData@@EEAA@XZ
 *     ??1CBrowserProgressAggregator@@EEAA@XZ
 *     ??1CCopyThread@@EEAA@XZ
 *     ??1CNavigateAndSelectAsync@@AEAA@XZ
 *     ??1CSendToMenu@@EEAA@XZ
 *     ?_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z
 *     ?Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall RevokeFromGIT(unsigned int a1)
{
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 )
  {
    ppv = 0LL;
    if ( CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, a1);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
}
