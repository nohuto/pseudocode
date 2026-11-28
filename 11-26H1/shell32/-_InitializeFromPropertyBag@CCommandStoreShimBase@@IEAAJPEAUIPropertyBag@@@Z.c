/*
 * XREFs of ?_InitializeFromPropertyBag@CCommandStoreShimBase@@IEAAJPEAUIPropertyBag@@@Z @ 0x1801958D0
 * Callers:
 *     ?Load@CCommandStoreShimBase@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1804124B0 (-Load@CCommandStoreShimBase@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandStoreShimBase::_InitializeFromPropertyBag(
        CCommandStoreShimBase *this,
        struct IPropertyBag *a2)
{
  __int64 v3; // r8

  v3 = *((_DWORD *)this + 28) == 0 ? 0x80004005 : 0;
  if ( a2 && !*((_DWORD *)this + 28) )
  {
    LODWORD(v3) = (*(__int64 (__fastcall **)(CCommandStoreShimBase *, struct IPropertyBag *, __int64))(*(_QWORD *)this + 48LL))(
                    this,
                    a2,
                    v3);
    *((_DWORD *)this + 28) = (int)v3 >= 0;
  }
  return (unsigned int)v3;
}
