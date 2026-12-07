/*
 * XREFs of SHELL32_CreateSharePointView
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSharePointView@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z
 *     ?Release@CSharePointView@@UEAAKXZ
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
    {
      v9 = QISearch(v8, &stru_1806252B0, riid, ppv);
    }
    CSharePointView::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
