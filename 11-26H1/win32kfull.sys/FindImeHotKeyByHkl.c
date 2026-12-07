/*
 * XREFs of ?FindImeHotKeyByHkl@@YAPEAU_tagIMEHOTKEYOBJ@@PEBU1@PEAUHKL__@@@Z
 * Callers:
 *     ?GetImeHotKey@@YAHKPEAI0PEAPEAUHKL__@@@Z
 *     ?SetImeHotKey@@YAHKIIPEAUHKL__@@K@Z
 * Callees:
 *     <none>
 */

struct _tagIMEHOTKEYOBJ *__fastcall FindImeHotKeyByHkl(const struct _tagIMEHOTKEYOBJ *a1, HKL a2)
{
  while ( 1 )
  {
    if ( !a1 )
    {
      return 0LL;
    }
    if ( *((HKL *)a1 + 3) == a2 )
    {
      break;
    }
    a1 = *(const struct _tagIMEHOTKEYOBJ **)a1;
  }
  return a1;
}
