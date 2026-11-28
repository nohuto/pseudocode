/*
 * XREFs of CAutoplayContentHandler_CreateInstance @ 0x180424E10
 * Callers:
 *     ?Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z @ 0x180420D68 (-Create@CAutoplayContentHandler@@SAJPEAPEAUIAutoplayContentHandler@@KPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CAutoplayContentHandler@@QEAA@XZ @ 0x1801E9BAC (--0CAutoplayContentHandler@@QEAA@XZ.c)
 *     ?Release@CAutoplayContentHandler@@UEAAKXZ @ 0x180423450 (-Release@CAutoplayContentHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CAutoplayContentHandler_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CAutoplayContentHandler *v6; // rax
  CAutoplayContentHandler *v7; // rax
  CAutoplayContentHandler *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CAutoplayContentHandler *)operator new(0x220uLL);
  if ( v6 )
  {
    v7 = CAutoplayContentHandler::CAutoplayContentHandler(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1805FB1D0, a2, a3);
      CAutoplayContentHandler::Release(v8);
    }
  }
  return v5;
}
