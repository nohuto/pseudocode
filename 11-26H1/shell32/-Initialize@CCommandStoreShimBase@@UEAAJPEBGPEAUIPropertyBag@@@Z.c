/*
 * XREFs of ?Initialize@CCommandStoreShimBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1801967B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandStoreShimBase::Initialize(
        CCommandStoreShimBase *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  unsigned int v4; // edx

  v4 = *((_DWORD *)this + 16) == 0 ? 0x80004005 : 0;
  if ( a3 && !*((_DWORD *)this + 16) )
  {
    v4 = (*(__int64 (__fastcall **)(char *, struct IPropertyBag *))(*((_QWORD *)this - 6) + 48LL))(
           (char *)this - 48,
           a3);
    *((_DWORD *)this + 16) = (v4 & 0x80000000) == 0;
  }
  return v4;
}
