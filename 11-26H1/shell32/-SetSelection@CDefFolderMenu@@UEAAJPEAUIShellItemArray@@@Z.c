/*
 * XREFs of ?SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802E2650
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     FreeIDListArrayChild @ 0x180071B94 (FreeIDListArrayChild.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800B62CC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefFolderMenu::SetSelection(CDefFolderMenu *this, struct IShellItemArray *a2)
{
  HRESULT EstimatedCount; // ebx
  LPVOID *v5; // rsi
  void *v6; // rcx
  HRESULT v7; // eax
  __int64 v8; // rdi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  void *v11; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-10h] BYREF

  v13 = 0;
  EstimatedCount = IShellItemArray_GetEstimatedCount(a2, &v13);
  if ( EstimatedCount < 0 )
    return (unsigned int)EstimatedCount;
  if ( v13 <= 0x10 )
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
    EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, char *))a2->lpVtbl->BindToHandler)(
                       a2,
                       0LL,
                       &BHID_DataObject,
                       &GUID_0000010e_0000_0000_c000_000000000046,
                       (char *)this + 80);
LABEL_15:
    if ( EstimatedCount >= 0 )
      IUnknown_Set((IUnknown **)this + 11, (IUnknown *)a2);
    return (unsigned int)EstimatedCount;
  }
  v5 = 0LL;
  v11 = 0LL;
  punk = 0LL;
  EstimatedCount = ULongLongMult(0x10uLL, 8uLL, (unsigned __int64 *)&punk);
  if ( EstimatedCount >= 0 )
  {
    v7 = CTCoAllocPolicy::Alloc(v6, 1, (SIZE_T)punk, &v11);
    v5 = (LPVOID *)v11;
    EstimatedCount = v7;
  }
  if ( EstimatedCount >= 0 )
  {
    v8 = 0LL;
    while ( (unsigned int)v8 < 0x10 )
    {
      lpVtbl = a2->lpVtbl;
      punk = 0LL;
      EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))lpVtbl->GetItemAt)(
                         a2,
                         (unsigned int)v8,
                         &punk);
      if ( EstimatedCount >= 0 )
      {
        EstimatedCount = SHGetIDListFromObject(punk, (LPITEMIDLIST *)&v5[v8]);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      v8 = (unsigned int)(v8 + 1);
      if ( EstimatedCount < 0 )
        goto LABEL_13;
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
    EstimatedCount = SHCreateFileDataObject(&c_idlDesktop, 16LL, v5);
    *((_DWORD *)this + 24) = 1;
LABEL_13:
    FreeIDListArrayChild(v5, 0x10u);
    goto LABEL_15;
  }
  return (unsigned int)EstimatedCount;
}
