/*
 * XREFs of ?CopyAllHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x1801E3D00
 * Callers:
 *     ?CopyAllHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x1801E39E0 (-CopyAllHiddenData@@YAJPEAUIShellItem@@0@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@details@0@AEAV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@Z @ 0x1801E1D1C (--$out_param@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@wil@@YA-AU-$o.c)
 *     ILCloneWithHiddenID @ 0x180514958 (ILCloneWithHiddenID.c)
 *     ILFindFirstHiddenID @ 0x180514DC4 (ILFindFirstHiddenID.c)
 *     ILFindHiddenIDOn @ 0x180514E20 (ILFindHiddenIDOn.c)
 *     ILNextHidden @ 0x180514F10 (ILNextHidden.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CopyAllHiddenData(const struct _ITEMID_CHILD *a1, const ITEMIDLIST *a2, struct _ITEMID_CHILD **a3)
{
  unsigned int *HiddenID; // rsi
  char *v7; // r12
  LPITEMIDLIST v8; // rbx
  int v9; // edi
  __int64 v10; // rax
  void *v11; // r14
  void **v12; // r15
  void *v13; // rcx
  ITEMIDLIST *v14; // rax
  struct _ITEMID_CHILD *v15; // rax
  void **v17; // [rsp+28h] [rbp-18h] BYREF
  void *v18; // [rsp+30h] [rbp-10h]
  char v19; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  LPVOID pv; // [rsp+80h] [rbp+40h] BYREF
  LPITEMIDLIST v22; // [rsp+90h] [rbp+50h]

  *a3 = 0LL;
  HiddenID = (unsigned int *)ILFindFirstHiddenID(a1);
  v7 = (char *)a1 + *(unsigned __int16 *)a1;
  v8 = ILCloneFirst(a2);
  v22 = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xED,
      (__int64)"shell\\inc\\hiddenproperties.h",
      (const char *)0x8007000ELL);
    goto LABEL_18;
  }
  if ( !HiddenID )
  {
LABEL_17:
    v15 = (struct _ITEMID_CHILD *)v8;
    v8 = 0LL;
    v22 = 0LL;
    *a3 = v15;
    v9 = 0;
    goto LABEL_18;
  }
  while ( ILFindHiddenIDOn(v8, HiddenID[1]) )
  {
LABEL_13:
    HiddenID = (unsigned int *)ILNextHidden(HiddenID, v7);
    if ( !HiddenID )
      goto LABEL_17;
  }
  pv = 0LL;
  v10 = wil::out_param<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::cotaskmem_deleter>>((__int64)&v17, (__int64)&pv);
  v9 = ILCloneWithHiddenID(v8, HiddenID, (void **)(v10 + 8));
  if ( v19 )
  {
    v11 = v18;
    v12 = v17;
    v13 = *v17;
    if ( v18 != *v17 )
    {
      if ( v13 )
        CoTaskMemFree(v13);
      *v12 = v11;
    }
  }
  if ( v9 >= 0 )
  {
    v14 = (ITEMIDLIST *)pv;
    pv = v8;
    v8 = v14;
    v22 = v14;
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xF4,
    (__int64)"shell\\inc\\hiddenproperties.h",
    (const char *)(unsigned int)v9);
  if ( pv )
    CoTaskMemFree(pv);
LABEL_18:
  if ( v8 )
    CoTaskMemFree(v8);
  return (unsigned int)v9;
}
