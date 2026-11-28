/*
 * XREFs of ?ReleaseSearcher@CUpdateSearcher@@QEAAXXZ @ 0x1802149E8
 * Callers:
 *     _lambda_91722038c1d937324d86ead378be080d_::_helper_func_cdecl_ @ 0x18020A0C0 (_lambda_91722038c1d937324d86ead378be080d_--_helper_func_cdecl_.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009F5D0 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

void __fastcall CUpdateSearcher::ReleaseSearcher(CUpdateSearcher *this)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  if ( *((_QWORD *)this + 4) )
    ATL::AtlComPtrAssign((struct IUnknown **)this + 4, 0LL);
  if ( *((_QWORD *)this + 3) )
    ATL::AtlComPtrAssign((struct IUnknown **)this + 3, 0LL);
  if ( *((_QWORD *)this + 1) )
    ATL::AtlComPtrAssign((struct IUnknown **)this + 1, 0LL);
  ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
}
