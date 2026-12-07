/*
 * XREFs of PopWakeSourceIsParent
 * Callers:
 *     PopProcessWakeSourceWork
 * Callees:
 *     wcsncmp
 */

char __fastcall PopWakeSourceIsParent(const wchar_t **a1, const wchar_t **a2)
{
  const wchar_t **v2; // rax
  const wchar_t **v5; // rbx
  __int16 v6; // bp
  unsigned int v7; // eax
  const wchar_t *v8; // rax
  const wchar_t **v9; // rax

  v2 = (const wchar_t **)a1[1];
  if ( !v2 )
  {
    return 0;
  }
  do
  {
    v5 = v2;
    v2 = (const wchar_t **)v2[1];
  }
  while ( v2 );
  v6 = *(_WORD *)a2;
  while ( 1 )
  {
    v7 = *((unsigned __int16 *)v5 + 20);
    if ( (_WORD)v7 == v6 && !wcsncmp(v5[6], a2[1], v7 >> 1) )
    {
      break;
    }
    v8 = *v5;
    if ( *v5 )
    {
      do
      {
        v5 = (const wchar_t **)v8;
        v8 = (const wchar_t *)*((_QWORD *)v8 + 1);
      }
      while ( v8 );
    }
    else
    {
      v9 = (const wchar_t **)v5[2];
      v5 = 0LL;
      if ( v9 != IopRootDeviceNode )
      {
        v5 = v9;
      }
      if ( v5 == a1 )
      {
        return 0;
      }
    }
    if ( !v5 )
    {
      return 0;
    }
  }
  return 1;
}
