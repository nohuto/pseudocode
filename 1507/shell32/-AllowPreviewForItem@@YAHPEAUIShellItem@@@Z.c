/*
 * XREFs of ?AllowPreviewForItem@@YAHPEAUIShellItem@@@Z @ 0x180390624
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1803DCFB0 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x180485340 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall AllowPreviewForItem(struct IShellItem *a1)
{
  unsigned int v1; // esi
  LPVOID pv; // [rsp+50h] [rbp-28h] BYREF
  int v4; // [rsp+58h] [rbp-20h] BYREF

  v1 = 1;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a1->lpVtbl->GetDisplayName)(a1, 2147909632LL, &pv) >= 0 )
  {
    if ( (int)ZoneCheckUrlExCacheW(pv, &v4, 4LL, 0LL, 0, 6159, 1, 0LL, 0LL) < 0 || v4 )
      v1 = 0;
    CoTaskMemFree(pv);
  }
  return v1;
}
