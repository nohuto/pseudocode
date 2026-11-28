/*
 * XREFs of ?PauseTimer@CProgressTimer@@UEAAJXZ @ 0x1803C3A90
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTick@CProgressTimer@@AEAA_KXZ @ 0x1801453FC (-_GetTick@CProgressTimer@@AEAA_KXZ.c)
 */

__int64 __fastcall CProgressTimer::PauseTimer(CProgressTimer *this)
{
  CProgressTimer *v2; // rcx
  int v3; // edx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v3 = *((_DWORD *)this + 2222);
  *((_DWORD *)this + 2222) = v3 + 1;
  if ( !v3 )
    *((LARGE_INTEGER *)this + 1112) = CProgressTimer::_GetTick(v2);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return 0LL;
}
