/*
 * XREFs of CProgressDialog_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??0CProgressDialog@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CProgressDialog@@UEAAKXZ
 *     CProgressTimer_CreateInstance
 */

__int64 __fastcall CProgressDialog_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  int Instance; // ebx
  CProgressDialog *v6; // rax
  IUnknown *v7; // rax
  void **p_lpVtbl; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx

  *a3 = 0LL;
  Instance = -2147024882;
  v6 = (CProgressDialog *)operator new(0x138uLL);
  if ( v6 )
  {
    v7 = (IUnknown *)CProgressDialog::CProgressDialog(v6);
    p_lpVtbl = (void **)&v7->lpVtbl;
    if ( v7 )
    {
      SafeRelease<IUpdatableItemSet>(v7 + 10);
      Instance = CProgressTimer_CreateInstance(v10, v9, p_lpVtbl + 10);
      if ( Instance >= 0 )
      {
        Instance = QISearch(p_lpVtbl, &stru_1805FAFC0, a2, a3);
      }
      CProgressDialog::Release((CProgressDialog *)p_lpVtbl);
    }
  }
  return (unsigned int)Instance;
}
