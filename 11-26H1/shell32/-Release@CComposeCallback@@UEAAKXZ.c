/*
 * XREFs of ?Release@CComposeCallback@@UEAAKXZ @ 0x1805B9090
 * Callers:
 *     ?CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@Z @ 0x1805B8794 (-CComposeCallback_CreateInstance@@YAJPEAVCTLTStore@@PEAUIAggregateImageList@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CComposeCallback@@AEAA@XZ @ 0x1805B8684 (--1CComposeCallback@@AEAA@XZ.c)
 */

__int64 __fastcall CComposeCallback::Release(CComposeCallback *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CComposeCallback::~CComposeCallback((CTLTStore **)this);
    operator delete(this, (const struct std::nothrow_t *)0x20);
  }
  return v2;
}
