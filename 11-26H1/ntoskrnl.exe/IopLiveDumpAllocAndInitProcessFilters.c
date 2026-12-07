/*
 * XREFs of IopLiveDumpAllocAndInitProcessFilters
 * Callers:
 *     IopLiveDumpAllocAndInitResources
 * Callees:
 *     IopLiveDumpAddProcessFilter
 *     PsGetNextProcess
 */

__int64 __fastcall IopLiveDumpAllocAndInitProcessFilters(PHYSICAL_ADDRESS *a1)
{
  __int64 *i; // rax
  __int64 *v4; // rdi
  unsigned __int8 v5; // cl
  int v6; // eax
  int j; // edi

  if ( (a1[5].LowPart & 4) != 0 )
  {
    for ( i = PsGetNextProcess(0LL); ; i = PsGetNextProcess(v4) )
    {
      v4 = i;
      if ( !i )
      {
        break;
      }
      v5 = *((_BYTE *)i + 1530);
      if ( (v5 & 7) == 2 && v5 >> 4 != 7 || (v5 & 7) == 1 )
      {
        v6 = IopLiveDumpAddProcessFilter(a1, (void *)*((unsigned int *)i + 116), 2);
        if ( v6 < 0 )
        {
          return (unsigned int)v6;
        }
      }
    }
    for ( j = 0; j < 3; ++j )
    {
      v6 = IopLiveDumpAddProcessFilter(a1, 0LL, 0);
      if ( v6 < 0 )
      {
        break;
      }
    }
    return (unsigned int)v6;
  }
  else
  {
    return 0;
  }
}
