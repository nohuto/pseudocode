/*
 * XREFs of CBandProxy_CreateInstance @ 0x180127CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CBandProxy@@UEAAKXZ @ 0x180127ED0 (-Release@CBandProxy@@UEAAKXZ.c)
 */

__int64 __fastcall CBandProxy_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x30);
  v6 = v5;
  if ( v5 )
  {
    v5[2] = 0LL;
    v5[5] = 0LL;
    *v5 = &CBandProxy::`vftable'{for `IShellBandProxy'};
    v5[1] = &CBandProxy::`vftable'{for `CObjectWithSite'};
    v5[3] = &CBandProxy::`vftable'{for `IServiceProvider'};
    *((_DWORD *)v5 + 8) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_180624150, a2, a3);
    CBandProxy::Release((CBandProxy *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
