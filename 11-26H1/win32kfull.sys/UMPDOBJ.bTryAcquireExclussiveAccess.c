/*
 * XREFs of ?bTryAcquireExclussiveAccess@UMPDOBJ@@QEAA_NXZ
 * Callers:
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     NtGdiSetPUMPDOBJ
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

bool __fastcall UMPDOBJ::bTryAcquireExclussiveAccess(UMPDOBJ *this)
{
  return _InterlockedCompareExchange64((volatile signed __int64 *)this + 3, (signed __int64)GreGetCurrentThread(), 0LL) == 0;
}
