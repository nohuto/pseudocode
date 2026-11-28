/*
 * XREFs of ?SaveChanges_SortColumns@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1803670F0
 * Callers:
 *     SaveTopViewSettings @ 0x180368A00 (SaveTopViewSettings.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SaveChanges_SortColumns(struct IFolderView2 *a1, struct ITopViewDescription *a2)
{
  struct IFolderView2Vtbl *lpVtbl; // rax
  void *v5; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v8 = 0;
  if ( ((int (__fastcall *)(struct IFolderView2 *, unsigned int *))lpVtbl->GetSortColumnCount)(a1, &v8) >= 0 )
  {
    if ( v8 )
    {
      pv = 0LL;
      v7 = 0LL;
      if ( (int)ULongLongMult((int)v8, 0x18uLL, &v7) >= 0 && (int)CTCoAllocPolicy::Alloc(v5, 1, v7, &pv) >= 0 )
      {
        if ( ((int (__fastcall *)(struct IFolderView2 *, LPVOID, _QWORD))a1->lpVtbl->GetSortColumns)(a1, pv, v8) >= 0 )
          (*(void (__fastcall **)(struct ITopViewDescription *, LPVOID, _QWORD))(*(_QWORD *)a2 + 248LL))(a2, pv, v8);
        CoTaskMemFree(pv);
      }
    }
  }
}
