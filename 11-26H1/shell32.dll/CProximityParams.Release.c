/*
 * XREFs of ?Release@CProximityParams@@UEAAKXZ
 * Callers:
 *     ?_StartDirectAutoPlay@@YAJPEBG@Z
 * Callees:
 *     ??1CProximityParams@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
