/*
 * XREFs of CAnimateWindowSize_CreateInstance @ 0x18045B480
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CAnimateWindowSize@@QEAA@XZ @ 0x18045AFB4 (--0CAnimateWindowSize@@QEAA@XZ.c)
 *     ?Release@CAnimateWindowSize@@UEAAKXZ @ 0x18045B070 (-Release@CAnimateWindowSize@@UEAAKXZ.c)
 */

__int64 __fastcall CAnimateWindowSize_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CAnimateWindowSize *v6; // rax
  CAnimateWindowSize *v7; // rax
  CAnimateWindowSize *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CAnimateWindowSize *)operator new(0x10uLL);
  if ( v6 )
  {
    v7 = CAnimateWindowSize::CAnimateWindowSize(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180624580, a2, a3);
      CAnimateWindowSize::Release(v8);
    }
  }
  return v5;
}
