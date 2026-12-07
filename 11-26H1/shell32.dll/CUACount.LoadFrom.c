/*
 * XREFs of ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z
 * Callers:
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUACount::LoadFrom(CUACount *this, const struct FNNRW3 *a2, struct NRWINFO *a3)
{
  __int64 result; // rax

  result = CUADBLog::s_Nrw3Info(this, 72LL, a3);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 20) |= 1u;
  }
  return result;
}
