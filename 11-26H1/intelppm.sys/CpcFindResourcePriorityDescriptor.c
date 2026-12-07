/*
 * XREFs of CpcFindResourcePriorityDescriptor
 * Callers:
 *     InitCpcStatesInternal
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CpcFindResourcePriorityDescriptor(_DWORD *a1)
{
  _DWORD *v1; // rdx
  __int64 i; // rax
  __int64 v3; // r10
  unsigned int v4; // r9d
  unsigned int *v5; // rbx

  v1 = 0LL;
  if ( a1 )
  {
    for ( i = 0LL; (unsigned int)i < *a1; i = (unsigned int)(i + 1) )
    {
      v3 = 26LL * (unsigned int)i;
      v4 = 0;
      v5 = *(unsigned int **)&a1[v3 + 2];
      while ( v4 < *v5 )
      {
        if ( v5[i + 1] == 2 )
        {
          v1 = &a1[v3 + 2];
          if ( v1 )
          {
            return v1;
          }
          break;
        }
        ++v4;
      }
    }
  }
  return v1;
}
