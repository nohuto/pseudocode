/*
 * XREFs of ?GetNextLayeredWindowSubtree@@YAPEAUtagWND@@PEAU1@@Z
 * Callers:
 *     ?GetNextLayeredWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?GetNextLayeredWindowSubtree@@YAPEAUtagWND@@PEAU1@@Z
 * Callees:
 *     ?GetNextLayeredWindowSubtree@@YAPEAUtagWND@@PEAU1@@Z
 */

struct tagWND *__fastcall GetNextLayeredWindowSubtree(struct tagWND **a1)
{
  struct tagWND *result; // rax

  result = 0LL;
  while ( a1 )
  {
    result = GetNextLayeredWindowSubtree(a1[14]);
    if ( result )
    {
      break;
    }
    if ( (*((_BYTE *)a1[5] + 26) & 8) != 0 )
    {
      return (struct tagWND *)a1;
    }
    a1 = (struct tagWND **)a1[11];
  }
  return result;
}
