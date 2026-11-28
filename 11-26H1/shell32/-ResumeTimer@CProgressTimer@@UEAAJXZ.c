/*
 * XREFs of ?ResumeTimer@CProgressTimer@@UEAAJXZ @ 0x1803C3E00
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTick@CProgressTimer@@AEAA_KXZ @ 0x1801453FC (-_GetTick@CProgressTimer@@AEAA_KXZ.c)
 */

__int64 __fastcall CProgressTimer::ResumeTimer(CProgressTimer *this)
{
  CProgressTimer *v2; // rcx
  __int64 v4; // rax

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( (*((_DWORD *)this + 2222))-- == 1 )
  {
    v4 = *(_QWORD *)&CProgressTimer::_GetTick(v2) - *((_QWORD *)this + 1112);
    *((_QWORD *)this + 1113) += v4;
    *((_QWORD *)this + 1119) += v4;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return 0LL;
}
