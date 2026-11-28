/*
 * XREFs of CDUIViewFrame_CreateInstance @ 0x1801CDF90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@CDUIViewFrame@@UEAAKXZ @ 0x18013D890 (-Release@CDUIViewFrame@@UEAAKXZ.c)
 *     ??0CDUIViewFrame@@QEAA@XZ @ 0x1801CE004 (--0CDUIViewFrame@@QEAA@XZ.c)
 */

__int64 __fastcall CDUIViewFrame_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CDUIViewFrame *v6; // rax
  CDUIViewFrame *v7; // rax
  CDUIViewFrame *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CDUIViewFrame *)operator new(0x180uLL);
  if ( v6 )
  {
    v7 = CDUIViewFrame::CDUIViewFrame(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805EFCF0, a2, a3);
      CDUIViewFrame::Release(v8);
    }
  }
  return v5;
}
