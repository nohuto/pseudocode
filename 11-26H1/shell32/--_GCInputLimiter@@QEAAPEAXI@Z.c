/*
 * XREFs of ??_GCInputLimiter@@QEAAPEAXI@Z @ 0x1801E8864
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x18013E680 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 *     SHLimitInputEditWithFlags @ 0x1801B4080 (SHLimitInputEditWithFlags.c)
 *     SHLimitInputEndSubclass @ 0x1801EFBC0 (SHLimitInputEndSubclass.c)
 * Callees:
 *     ??1CInputLimiter@@QEAA@XZ @ 0x1801E8890 (--1CInputLimiter@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CInputLimiter *__fastcall CInputLimiter::`scalar deleting destructor'(CInputLimiter *this)
{
  CInputLimiter::~CInputLimiter(this);
  operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
