/*
 * XREFs of ?SaveChanges_SortColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18029DD54
 * Callers:
 *     SaveTopViewSettings @ 0x18029F820 (SaveTopViewSettings.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall SaveChanges_SortColumns(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-20h] BYREF

  if ( ((int (__fastcall *)(struct IFolderView2 *, unsigned int *))a1->lpVtbl->GetSortColumnCount)(a1, &v5) >= 0 )
  {
    if ( v5 )
    {
      pv = 0LL;
      if ( is_mul_ok((int)v5, 0x18uLL) && (int)CTCoAllocPolicy::Alloc((void *)(int)v5, 1, 24LL * (int)v5, &pv) >= 0 )
      {
        if ( ((int (__fastcall *)(struct IFolderView2 *, LPVOID, _QWORD))a1->lpVtbl->GetSortColumns)(a1, pv, v5) >= 0 )
          (*(void (__fastcall **)(struct ITopViewDescription *, LPVOID, _QWORD))(*(_QWORD *)a2 + 248LL))(a2, pv, v5);
        CoTaskMemFree(pv);
      }
    }
  }
}
