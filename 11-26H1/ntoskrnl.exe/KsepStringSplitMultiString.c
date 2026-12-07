/*
 * XREFs of KsepStringSplitMultiString
 * Callers:
 *     KsepEngineGetShimsFromRegistry
 * Callees:
 *     KsepPoolAllocatePaged
 *     KsepPoolFreePaged
 *     KsepStringDuplicate
 *     KsepStringFree
 *     RtlAssert
 */

__int64 __fastcall KsepStringSplitMultiString(__int64 a1, unsigned __int64 a2, _QWORD *a3, unsigned int *a4)
{
  unsigned int v4; // r14d
  unsigned __int64 v8; // rbx
  unsigned int v9; // esi
  unsigned int v10; // edx
  unsigned int v11; // ecx
  __int64 v12; // rax
  unsigned int v13; // esi
  PVOID Paged; // rbp
  unsigned int v15; // ebx
  unsigned __int64 v16; // rbx
  unsigned int v17; // ecx
  unsigned int v18; // r15d
  unsigned int i; // edi
  __int64 v20; // rcx

  v4 = 0;
  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (a2 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a3 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v8 = a2 >> 1;
  if ( a2 >> 1 < 3 || *(_WORD *)(a1 + 2 * v8 - 2) || *(_WORD *)(a1 + 2 * v8 - 4) )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v9 = 0;
    v10 = 0;
    do
    {
      v11 = v9 + 1;
      if ( *(_WORD *)(a1 + 2LL * v10) )
      {
        v11 = v9;
      }
      ++v10;
      v9 = v11;
    }
    while ( v10 < v8 );
    if ( v11 < 2 )
    {
      v12 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
      KsepHistoryErrors[2 * v12 + 1] = -1073740768;
      KsepHistoryErrors[2 * v12] = 197551;
      if ( (KsepDebugFlag & 4) != 0 )
      {
        RtlAssert("NullCount >= 2", "minkernel\\ntos\\kshim\\ksemisc.c", 0x3AFu, 0LL);
      }
    }
    v13 = v9 - 1;
    Paged = KsepPoolAllocatePaged(16LL * v13);
    if ( Paged )
    {
      v16 = v8 - 1;
      v17 = 0;
      v18 = 0;
      while ( v4 < v16 )
      {
        if ( !*(_WORD *)(a1 + 2LL * v4) )
        {
          if ( (int)KsepStringDuplicate((__int64)Paged + 16 * v18, (_WORD *)(a1 + 2LL * v17)) < 0 )
          {
            v15 = -1073741801;
            for ( i = 0; i < v13; ++i )
            {
              KsepStringFree((__int64)Paged + 16 * i);
            }
            KsepPoolFreePaged(Paged);
            return v15;
          }
          ++v18;
          v17 = v4 + 1;
        }
        ++v4;
      }
      if ( v18 != v13 )
      {
        v20 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
        KsepHistoryErrors[2 * v20 + 1] = -1073740768;
        KsepHistoryErrors[2 * v20] = 197591;
        if ( (KsepDebugFlag & 4) != 0 )
        {
          RtlAssert("Count == StringsVectorSize", "minkernel\\ntos\\kshim\\ksemisc.c", 0x3D7u, 0LL);
        }
      }
      *a3 = Paged;
      v15 = 0;
      *a4 = v13;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return v15;
}
