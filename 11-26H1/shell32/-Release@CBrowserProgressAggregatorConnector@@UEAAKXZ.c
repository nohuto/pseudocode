/*
 * XREFs of ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x180036310
 * Callers:
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x180034F90 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800351D0 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x1800E7930 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@W7EAAKXZ @ 0x18046CF30 (-Release@CBrowserProgressAggregatorConnector@@W7EAAKXZ.c)
 * Callees:
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x180036800 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::Release(CBrowserProgressAggregatorConnector *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CBrowserProgressAggregatorConnector::~CBrowserProgressAggregatorConnector(this);
    operator delete(this, (const struct std::nothrow_t *)0x68);
  }
  return v2;
}
