/*
 * XREFs of SHELL32_CreateSharePointView @ 0x180359ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CSharePointView@@QEAA@XZ @ 0x18049A5A8 (--0CSharePointView@@QEAA@XZ.c)
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x18049AB98 (-Initialize@CSharePointView@@QEAAJPEBG@Z.c)
 *     ?Release@CSharePointView@@UEAAKXZ @ 0x18049B4D0 (-Release@CSharePointView@@UEAAKXZ.c)
 */

__int64 __fastcall SHELL32_CreateSharePointView(unsigned __int16 *a1, IID *riid, void **ppv)
{
  CSharePointView *v6; // rax
  CSharePointView *v7; // rax
  CSharePointView *v8; // rdi
  unsigned int v9; // ebx

  v6 = (CSharePointView *)operator new(0x778uLL);
  if ( v6 && (v7 = CSharePointView::CSharePointView(v6), (v8 = v7) != 0LL) )
  {
    v9 = CSharePointView::Initialize(v7, a1);
    if ( !v9 )
      v9 = QISearch(v8, &stru_1806252B0, riid, ppv);
    CSharePointView::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
