/*
 * XREFs of ??_GCFilterSmoother@@QEAAPEAXI@Z @ 0x1801A5BD8
 * Callers:
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801B46F8 (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 * Callees:
 *     ??1CFilterSmoother@@QEAA@XZ @ 0x1801A5C04 (--1CFilterSmoother@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CFilterSmoother *__fastcall CFilterSmoother::`scalar deleting destructor'(CFilterSmoother *this)
{
  CFilterSmoother::~CFilterSmoother(this);
  operator delete(this, (const struct std::nothrow_t *)0x78);
  return this;
}
