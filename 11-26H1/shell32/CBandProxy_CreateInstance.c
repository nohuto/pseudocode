/*
 * XREFs of CBandProxy_CreateInstance @ 0x1801E72C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@CBandProxy@@UEAAKXZ @ 0x1801E7510 (-Release@CBandProxy@@UEAAKXZ.c)
 *     ??0CBandProxy@@QEAA@XZ @ 0x18046D120 (--0CBandProxy@@QEAA@XZ.c)
 */

__int64 __fastcall CBandProxy_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CBandProxy *v5; // rax
  CBandProxy *v6; // rax
  CBandProxy *v7; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = (CBandProxy *)operator new(0x30uLL);
  if ( v5 && (v6 = CBandProxy::CBandProxy(v5), (v7 = v6) != 0LL) )
  {
    v8 = QISearch(v6, &stru_1805F9B90, a2, a3);
    CBandProxy::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
