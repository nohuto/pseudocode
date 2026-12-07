/*
 * XREFs of PopWakeSourceIsChild
 * Callers:
 *     PopProcessWakeSourceWork
 * Callees:
 *     wcsncmp
 */

char __fastcall PopWakeSourceIsChild(__int64 a1, const wchar_t **a2)
{
  __int64 v2; // rbx
  PVOID v4; // rdi
  __int16 v5; // bp
  unsigned int v6; // eax

  v2 = *(_QWORD *)(a1 + 16);
  v4 = IopRootDeviceNode;
  if ( (PVOID)v2 == IopRootDeviceNode || !v2 )
  {
    return 0;
  }
  v5 = *(_WORD *)a2;
  while ( 1 )
  {
    v6 = *(unsigned __int16 *)(v2 + 40);
    if ( (_WORD)v6 == v5 && !wcsncmp(*(const wchar_t **)(v2 + 48), a2[1], v6 >> 1) )
    {
      break;
    }
    v2 = *(_QWORD *)(v2 + 16);
    if ( (PVOID)v2 == v4 || !v2 )
    {
      return 0;
    }
  }
  return 1;
}
