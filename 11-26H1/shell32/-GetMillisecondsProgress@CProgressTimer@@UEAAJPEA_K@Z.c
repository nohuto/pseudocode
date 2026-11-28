/*
 * XREFs of ?GetMillisecondsProgress@CProgressTimer@@UEAAJPEA_K@Z @ 0x180145100
 * Callers:
 *     <none>
 * Callees:
 *     ?_MillisecondsFromTick@@YA_K_K@Z @ 0x180145378 (-_MillisecondsFromTick@@YA_K_K@Z.c)
 *     ?_GetTick@CProgressTimer@@AEAA_KXZ @ 0x1801453FC (-_GetTick@CProgressTimer@@AEAA_KXZ.c)
 */

__int64 __fastcall CProgressTimer::GetMillisecondsProgress(CProgressTimer *this, unsigned __int64 *a2)
{
  CProgressTimer *v4; // rcx
  unsigned __int64 Tick; // rax

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( *((_DWORD *)this + 2222) )
    Tick = *((_QWORD *)this + 1112);
  else
    Tick = CProgressTimer::_GetTick(v4);
  *a2 = _MillisecondsFromTick(Tick - *((_QWORD *)this + 1119));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return 0LL;
}
