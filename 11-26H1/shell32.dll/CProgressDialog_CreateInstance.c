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
  CProgressDialog *v7; // rax
  void **v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx

  *a3 = 0LL;
  Instance = -2147024882;
  v6 = (CProgressDialog *)operator new(0x138uLL);
  if ( v6 )
  {
    v7 = CProgressDialog::CProgressDialog(v6);
    v8 = (void **)v7;
    if ( v7 )
    {
      SafeRelease<IUpdatableItemSet>((__int64 *)v7 + 10);
      Instance = CProgressTimer_CreateInstance(v10, v9, v8 + 10);
      if ( Instance >= 0 )
      {
        Instance = QISearch(v8, &stru_1805FAFC0, a2, a3);
      }
      CProgressDialog::Release((CProgressDialog *)v8);
    }
  }
  return (unsigned int)Instance;
}
