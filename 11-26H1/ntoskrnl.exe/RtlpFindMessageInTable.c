/*
 * XREFs of RtlpFindMessageInTable
 * Callers:
 *     RtlFindMessage
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpFindMessageInTable(int *a1, int a2, unsigned int a3, unsigned __int16 **a4)
{
  int v4; // eax
  unsigned int *i; // r10
  unsigned __int16 *v6; // rdx
  unsigned __int16 *v7; // rcx
  unsigned int j; // r8d

  v4 = *a1;
  for ( i = (unsigned int *)(a1 + 1); ; i += 3 )
  {
    if ( !v4 )
    {
      return 3221225737LL;
    }
    if ( a3 >= *i && a3 <= i[1] )
    {
      break;
    }
    --v4;
  }
  v6 = (unsigned __int16 *)((char *)a1 + (unsigned int)(a2 - 1));
  v7 = (unsigned __int16 *)((char *)a1 + i[2]);
  for ( j = a3 - *i; j; --j )
  {
    v7 = (unsigned __int16 *)((char *)v7 + *v7);
    if ( v7 > v6 )
    {
      return 3221225737LL;
    }
  }
  *a4 = v7;
  return 0LL;
}
