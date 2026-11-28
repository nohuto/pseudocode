/*
 * XREFs of CLocalCopyHelper_CreateInstance @ 0x1802BD6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CLocalCopyHelper@@UEAAKXZ @ 0x1802BCA00 (-Release@CLocalCopyHelper@@UEAAKXZ.c)
 */

__int64 __fastcall CLocalCopyHelper_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x270, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    *v6 = &CLocalCopyHelper::`vftable'{for `IInitializeWithItem'};
    v6[1] = &CLocalCopyHelper::`vftable'{for `ILocalCopy'};
    v6[2] = &CLocalCopyHelper::`vftable'{for `IPersist'};
    v6[4] = 0LL;
    v6[5] = 0LL;
    v6[6] = 0LL;
    *((_BYTE *)v6 + 98) = 0;
    *((_WORD *)v6 + 50) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18062E680, a2, a3);
    CLocalCopyHelper::Release((CLocalCopyHelper *)v7);
  }
  return v5;
}
