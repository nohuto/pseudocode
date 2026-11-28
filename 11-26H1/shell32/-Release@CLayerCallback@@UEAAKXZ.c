/*
 * XREFs of ?Release@CLayerCallback@@UEAAKXZ @ 0x1801C4CB0
 * Callers:
 *     ?CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z @ 0x180033520 (-CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CComPtr@VCIconCache@@@ATL@@QEAA@XZ @ 0x180318E8C (--1-$CComPtr@VCIconCache@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall CLayerCallback::Release(CLayerCallback *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CLayerCallback::`vftable';
    ATL::CComPtr<CIconCache>::~CComPtr<CIconCache>((char *)this + 16);
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
