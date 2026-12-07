/*
 * XREFs of ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z
 * Callers:
 *     ?CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CompareIDs@CCommonPlaceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CompareIDs@CControlPanelFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ILCompareRelIDs
 *     SHCompareResultFromInt
 */

__int64 __fastcall CompareIDsImpl(
        struct IShellFolder2 *a1,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned int v7; // ebx
  const struct _ITEMIDLIST_RELATIVE *v8; // r9
  const struct _ITEMIDLIST_RELATIVE *v9; // r8
  const struct _ITEMIDLIST_RELATIVE *v10; // r9
  const ITEMIDLIST *v11; // rcx
  ITEMIDLIST *v12; // r14
  const ITEMIDLIST *v13; // r13
  const ITEMIDLIST *v14; // rcx
  ITEMIDLIST *v15; // r15
  struct IShellFolder2Vtbl *lpVtbl; // rax
  HRESULT v17; // ebx
  struct IShellFolder2Vtbl *v18; // rax
  int v19; // eax
  unsigned int v20; // eax
  const struct _ITEMIDLIST_RELATIVE *v22; // [rsp+30h] [rbp-49h]
  VARIANT var2; // [rsp+40h] [rbp-39h] BYREF
  VARIANT var1; // [rsp+58h] [rbp-21h] BYREF
  __int128 v26; // [rsp+70h] [rbp-9h] BYREF
  int v27; // [rsp+80h] [rbp+7h]

  v7 = -2147024809;
  if ( a3 && a4 && !(unsigned int)ILIsEmpty(a3) && !(unsigned int)ILIsEmpty(v8) )
  {
    if ( v9 == v10 )
    {
      return 0;
    }
    if ( (unsigned int)ILIsChild(v9) )
    {
      v12 = 0LL;
      v13 = v11;
    }
    else
    {
      v12 = ILCloneFirst(v11);
      v7 = v12 == 0LL ? 0x8007000E : 0;
      if ( !v12 )
      {
        return v7;
      }
      v13 = v12;
    }
    if ( (unsigned int)ILIsChild(a4) )
    {
      v15 = 0LL;
      v22 = a4;
    }
    else
    {
      v15 = ILCloneFirst(v14);
      v7 = v15 == 0LL ? 0x8007000E : 0;
      if ( !v15 )
      {
LABEL_22:
        ILFree(v12);
        return v7;
      }
      v22 = (const struct _ITEMIDLIST_RELATIVE *)v15;
    }
    v27 = 0;
    lpVtbl = a1->lpVtbl;
    v26 = 0LL;
    v7 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, __int128 *))lpVtbl->MapColumnToSCID)(
           a1,
           (unsigned __int16)a2,
           &v26);
    if ( (v7 & 0x80000000) == 0 )
    {
      memset(&var1, 0, sizeof(var1));
      v17 = 0;
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) )
      {
        v17 = SHCoInitialize();
      }
      if ( ((int (__fastcall *)(struct IShellFolder2 *, const ITEMIDLIST *, __int128 *, VARIANT *))a1->lpVtbl->GetDetailsEx)(
             a1,
             v13,
             &v26,
             &var1) < 0 )
      {
        memset(&var1, 0, sizeof(var1));
      }
      v18 = a1->lpVtbl;
      memset(&var2, 0, sizeof(var2));
      if ( ((int (__fastcall *)(struct IShellFolder2 *, const struct _ITEMIDLIST_RELATIVE *, __int128 *, VARIANT *))v18->GetDetailsEx)(
             a1,
             v22,
             &v26,
             &var2) < 0 )
      {
        memset(&var2, 0, sizeof(var2));
      }
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) && !v17 )
      {
        CoUninitialize();
      }
      v19 = VariantCompare(&var1, &var2);
      if ( v19 )
      {
        v20 = SHCompareResultFromInt(v19);
      }
      else
      {
        v20 = ILCompareRelIDs((__int64 *)a1, (unsigned __int16 *)a3, (unsigned __int16 *)a4, a2);
      }
      v7 = v20;
      VariantClear(&var2);
      VariantClear(&var1);
    }
    ILFree(v15);
    goto LABEL_22;
  }
  return v7;
}
