/*
 * XREFs of CElevatableDiscImageMount_CreateInstance @ 0x180479060
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CElevatableDiscImageMount@@QEAA@XZ @ 0x1804756BC (--0CElevatableDiscImageMount@@QEAA@XZ.c)
 *     ?Release@CElevatableDiscImageMount@@UEAAKXZ @ 0x1804782F0 (-Release@CElevatableDiscImageMount@@UEAAKXZ.c)
 */

__int64 __fastcall CElevatableDiscImageMount_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CElevatableDiscImageMount *v5; // rax
  CElevatableDiscImageMount *v6; // rax
  CElevatableDiscImageMount *v7; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = (CElevatableDiscImageMount *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = CElevatableDiscImageMount::CElevatableDiscImageMount(v5), (v7 = v6) != 0LL) )
  {
    v8 = QISearch(v6, &`CElevatableDiscImageMount::QueryInterface'::`2'::qit, a2, a3);
    CElevatableDiscImageMount::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
