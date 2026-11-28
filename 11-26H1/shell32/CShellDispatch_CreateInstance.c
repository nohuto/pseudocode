/*
 * XREFs of CShellDispatch_CreateInstance @ 0x18054D730
 * Callers:
 *     ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1805532A0 (-get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z.c)
 * Callees:
 *     ??0CObjectSafety@@QEAA@XZ @ 0x18006248C (--0CObjectSafety@@QEAA@XZ.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Release@CShellDispatch@@UEAAKXZ @ 0x1801D0380 (-Release@CShellDispatch@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CShellDispatch_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  char *v6; // rax
  _QWORD *v7; // rbx
  int v8; // r8d
  _QWORD *v9; // rcx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CObjectSafety::CObjectSafety((CObjectSafety *)(v6 + 8));
    v7[7] = 0LL;
    v7[4] = &IID_IShellDispatch6;
    v7[5] = &LIBID_Shell32;
    *((_DWORD *)v7 + 12) = 1;
    CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v7 + 8));
    *((_DWORD *)v7 + 20) = v8;
    v7[1] = &CShellDispatch::`vftable'{for `CObjectSafety'};
    *v7 = &CShellDispatch::`vftable'{for `IShellDispatch6'};
    v7[3] = &CShellDispatch::`vftable'{for `CImpIDispatch'};
    *v9 = &CShellDispatch::`vftable'{for `CObjectWithSite'};
    v5 = QISearch(v7, &stru_1805F81A0, a2, a3);
    CShellDispatch::Release((CShellDispatch *)v7);
  }
  return v5;
}
