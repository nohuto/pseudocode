/*
 * XREFs of ??_GCCallWithTimeoutParams@@MEAAPEAXI@Z @ 0x1805A3130
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCallWithTimeoutParams@@MEAA@XZ @ 0x1801A811C (--1CCallWithTimeoutParams@@MEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCallWithTimeoutParams *__fastcall CCallWithTimeoutParams::`scalar deleting destructor'(
        CCallWithTimeoutParams *this,
        char a2)
{
  CCallWithTimeoutParams::~CCallWithTimeoutParams(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
