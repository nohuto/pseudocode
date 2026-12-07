/*
 * XREFs of VfGetHookAddressForOriginal
 * Callers:
 *     KsepPatchDriverImportsTable
 * Callees:
 *     <none>
 */

char *__fastcall VfGetHookAddressForOriginal(__int64 a1)
{
  char **i; // rax
  char *v3; // rdx
  __int64 v4; // r9
  int v5; // r8d
  int v6; // ecx

  for ( i = &VfRegularThunks; ; i += 7 )
  {
    v3 = *i;
    if ( !*i )
    {
      break;
    }
    v4 = a1 - (_QWORD)v3;
    do
    {
      v5 = (unsigned __int8)v3[v4];
      v6 = (unsigned __int8)*v3 - v5;
      if ( v6 )
      {
        break;
      }
      ++v3;
    }
    while ( v5 );
    if ( !v6 )
    {
      return i[1];
    }
  }
  return 0LL;
}
