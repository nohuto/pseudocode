/*
 * XREFs of PopFxPluginWork
 * Callers:
 *     <none>
 * Callees:
 *     PopFxProcessWorkPool
 */

NTSTATUS __fastcall PopFxPluginWork(char **a1)
{
  __int64 v2; // r8
  char *v3; // rcx

  v2 = 0LL;
  v3 = *a1;
  do
  {
    if ( &v3[32 * v2 + 104 + 8 * v2] == (char *)a1 )
    {
      break;
    }
    v2 = (unsigned int)(v2 + 1);
  }
  while ( (unsigned int)v2 < 4 );
  return PopFxProcessWorkPool(v3, v2 + 1);
}
