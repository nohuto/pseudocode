/*
 * XREFs of HalpGenericErrorSourceRecovery
 * Callers:
 *     HalpRequestGenericErrorRecovery
 * Callees:
 *     HalpGhesMemoryErrorHandler
 *     HalpPmemErrorDeferredRecovery
 *     RtlCompareMemory
 */

__int64 __fastcall HalpGenericErrorSourceRecovery(__int64 a1, _DWORD *a2)
{
  unsigned int *v3; // rbx
  int v5; // edi
  unsigned int i; // ebp
  __int64 v7; // rcx
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  __int64 *v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  _DWORD *v14; // rdx
  _DWORD *v15; // rcx

  v3 = (unsigned int *)(a1 + 128);
  v5 = -1073741637;
  for ( i = 0; i < *(unsigned __int16 *)(a1 + 10); ++i )
  {
    if ( v3[12] - 2 <= 1 )
    {
      continue;
    }
    if ( RtlCompareMemory(v3 + 4, &MEMORY_ERROR_SECTION_GUID, 0x10uLL) == 16 )
    {
      v7 = *v3;
      v8 = v7 + v3[1];
      v9 = v7 + a1;
      v10 = 0LL;
      if ( *(unsigned int *)(a1 + 20) >= v8 )
      {
        v10 = (__int64 *)v9;
      }
      v11 = HalpGhesMemoryErrorHandler(v10, v9);
LABEL_14:
      v5 = v11;
      goto LABEL_16;
    }
    if ( RtlCompareMemory(v3 + 4, PMEM_ERROR_SECTION_GUID, 0x10uLL) == 16 )
    {
      v12 = *v3;
      v13 = v12 + v3[1];
      v14 = (_DWORD *)(v12 + a1);
      v15 = 0LL;
      if ( *(unsigned int *)(a1 + 20) >= v13 )
      {
        v15 = v14;
      }
      if ( !v15 || !v15[21] )
      {
        v5 = -1073741637;
        goto LABEL_16;
      }
      v11 = HalpPmemErrorDeferredRecovery(v15);
      goto LABEL_14;
    }
LABEL_16:
    if ( v5 >= 0 )
    {
      *a2 = 2;
      return (unsigned int)v5;
    }
    v3 += 18;
  }
  return (unsigned int)v5;
}
