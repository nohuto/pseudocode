/*
 * XREFs of ?Init@VIDMM_SYSTEM_HEAP@@UEAAJPEAVVIDMM_PROCESS@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VIDMM_SYSTEM_HEAP::Init(VIDMM_SYSTEM_HEAP *this, struct VIDMM_PROCESS *a2, int a3)
{
  __int64 result; // rax

  *((_QWORD *)this + 1) = a2;
  result = 0LL;
  *((_DWORD *)this + 5) = a3;
  return result;
}
