/*
 * XREFs of ??_ECAppInfo@@UEAAPEAXI@Z @ 0x1800D8CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CAppInfo *__fastcall CAppInfo::`vector deleting destructor'(CAppInfo *this, char a2)
{
  HANDLE ProcessHeap; // rax

  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
