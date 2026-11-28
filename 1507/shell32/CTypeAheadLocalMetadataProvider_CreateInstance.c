/*
 * XREFs of CTypeAheadLocalMetadataProvider_CreateInstance @ 0x1804D9400
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ @ 0x1804D93B0 (-Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ.c)
 */

__int64 __fastcall CTypeAheadLocalMetadataProvider_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  unsigned int v7; // ebx

  *a3 = 0LL;
  v5 = operator new((DirectUI *)0x58, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *v5 = &CTypeAheadLocalMetadataProvider::`vftable';
    memset_0(v5 + 2, 0, 0x28uLL);
    v6[7] = 0LL;
    v6[8] = 0LL;
    v6[9] = 0LL;
    v6[10] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_180632088, a2, a3);
    CTypeAheadLocalMetadataProvider::Release((CTypeAheadLocalMetadataProvider *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
