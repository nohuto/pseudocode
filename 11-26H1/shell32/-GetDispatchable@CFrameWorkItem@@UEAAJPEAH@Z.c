/*
 * XREFs of ?GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z @ 0x18015F500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFrameWorkItem::GetDispatchable(CFrameWorkItem *this, int *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  unsigned int v5; // ebx
  int v7; // eax

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( *((_DWORD *)this + 4) )
  {
    v7 = *((_DWORD *)this + 3);
    v5 = 0;
    *a2 = v7;
  }
  else
  {
    v5 = -2147467259;
  }
  LeaveCriticalSection(v2);
  return v5;
}
