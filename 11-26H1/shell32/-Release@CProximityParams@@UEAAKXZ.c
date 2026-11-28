/*
 * XREFs of ?Release@CProximityParams@@UEAAKXZ @ 0x180354010
 * Callers:
 *     ?_StartDirectAutoPlay@@YAJPEBG@Z @ 0x180355B64 (-_StartDirectAutoPlay@@YAJPEBG@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CProximityParams@@QEAA@XZ @ 0x180350714 (--1CProximityParams@@QEAA@XZ.c)
 */

__int64 __fastcall CProximityParams::Release(CProximityParams *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CProximityParams::~CProximityParams(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
