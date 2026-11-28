/*
 * XREFs of CProgressDialog_CreateInstance @ 0x1803C7040
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x180235690 (-Release@CProgressDialog@@UEAAKXZ.c)
 *     ??0CProgressDialog@@QEAA@XZ @ 0x1803C2BA0 (--0CProgressDialog@@QEAA@XZ.c)
 *     CProgressTimer_CreateInstance @ 0x1803C70CC (CProgressTimer_CreateInstance.c)
 */

__int64 __fastcall CProgressDialog_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT Instance; // ebx
  CProgressDialog *v6; // rax
  CProgressDialog *v7; // rax
  CProgressDialog *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx

  *a3 = 0LL;
  Instance = -2147024882;
  v6 = (CProgressDialog *)operator new(0x138uLL);
  if ( v6 )
  {
    v7 = CProgressDialog::CProgressDialog(v6);
    v8 = v7;
    if ( v7 )
    {
      SafeRelease<IUpdatableItemSet>((__int64 *)v7 + 10);
      Instance = CProgressTimer_CreateInstance(v10, v9, (char *)v8 + 80);
      if ( Instance >= 0 )
        Instance = QISearch(v8, &stru_1805FAFC0, a2, a3);
      CProgressDialog::Release(v8);
    }
  }
  return (unsigned int)Instance;
}
