/*
 * XREFs of ?GetMillisecondsActualElapsed@CProgressTimer@@UEAAJPEA_K@Z @ 0x180145180
 * Callers:
 *     <none>
 * Callees:
 *     ?_MillisecondsFromTick@@YA_K_K@Z @ 0x180145378 (-_MillisecondsFromTick@@YA_K_K@Z.c)
 *     ?_GetTick@CProgressTimer@@AEAA_KXZ @ 0x1801453FC (-_GetTick@CProgressTimer@@AEAA_KXZ.c)
 */

__int64 __fastcall CProgressTimer::GetMillisecondsActualElapsed(CProgressTimer *this, unsigned __int64 *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 v5; // rbx
  CProgressTimer *v6; // rcx
  unsigned __int64 Tick; // rax

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v5 = *((_QWORD *)this + 1119);
  Tick = CProgressTimer::_GetTick(v6);
  *a2 = _MillisecondsFromTick(Tick - v5);
  LeaveCriticalSection(v2);
  return 0LL;
}
