/*
 * XREFs of ?Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z @ 0x1802C2B50
 * Callers:
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1802C4A74 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMergedFldrItem::Init(
        CMergedFldrItem *this,
        struct IShellFolder *a2,
        struct _ITEMID_CHILD *a3,
        int a4)
{
  unsigned int v6; // edi
  struct IShellFolderVtbl *lpVtbl; // rax
  const struct _ITEMID_CHILD *v9; // [rsp+30h] [rbp-248h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-238h] BYREF

  *((_QWORD *)this + 2) = a3;
  *(_DWORD *)this = 537395200;
  *((_DWORD *)this + 6) = a4;
  v6 = 0;
  lpVtbl = a2->lpVtbl;
  v9 = a3;
  if ( ((int (__fastcall *)(struct IShellFolder *, __int64, const struct _ITEMID_CHILD **, CMergedFldrItem *))lpVtbl->GetAttributesOf)(
         a2,
         1LL,
         &v9,
         this) >= 0
    && DisplayNameOfW((CControlPanelCategoryFolder *)a2, v9, 0x8001u, psz, 0x104u) >= 0 )
  {
    return g_pfn_Str_SetPtrW((LPWSTR *)this + 1, psz);
  }
  return v6;
}
