/*
 * XREFs of HalpNumaQueryProcessorNode
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptGetIdentifiers
 */

__int64 __fastcall HalpNumaQueryProcessorNode(int a1, int *a2, _WORD *a3)
{
  int v3; // r9d
  __int64 result; // rax
  __int64 i; // rcx
  __int64 j; // rdx
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a2;
  v9 = 0;
  if ( v3 == -1 )
  {
    result = HalpInterruptGetIdentifiers(a1, &v9, 0LL);
    if ( (int)result < 0 )
    {
      return result;
    }
    v3 = v9;
    *a2 = v9;
  }
  if ( HalpAcpiSrat )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(HalpNumaConfig + 60); i = (unsigned int)(i + 1) )
    {
      if ( *(_DWORD *)(*(_QWORD *)HalpNumaConfig + 4 * i) == v3 )
      {
        for ( j = 0LL; (unsigned int)j < *(_DWORD *)(HalpNumaConfig + 56); j = (unsigned int)(j + 1) )
        {
          if ( *(_DWORD *)(*(_QWORD *)(HalpNumaConfig + 24) + 4 * j) == *(_DWORD *)(*(_QWORD *)(HalpNumaConfig + 16)
                                                                                  + 4 * i) )
          {
            *a3 = j;
            return 0LL;
          }
        }
        return 3221226021LL;
      }
    }
    return 3221226021LL;
  }
  else
  {
    *a3 = -1;
    return 0LL;
  }
}
