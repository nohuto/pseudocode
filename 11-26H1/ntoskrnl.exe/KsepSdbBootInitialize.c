/*
 * XREFs of KsepSdbBootInitialize
 * Callers:
 *     KseShimDatabaseBootInitialize
 * Callees:
 *     KsepDebugPrint
 *     KsepLogError
 *     KsepPoolAllocatePaged
 *     KsepPoolFreePaged
 *     memmove
 *     SdbGetDatabaseEdition
 *     SdbInitDatabaseInMemory
 */

__int64 __fastcall KsepSdbBootInitialize(void *Src, SIZE_T NumberOfBytes, __int64 a3)
{
  size_t v4; // rsi
  PVOID Paged; // rax
  void *v7; // rbx
  unsigned int v8; // esi
  __int64 v9; // rcx
  char *inited; // rax
  __int64 v11; // rdx

  v4 = (unsigned int)NumberOfBytes;
  Paged = KsepPoolAllocatePaged((unsigned int)NumberOfBytes);
  v7 = Paged;
  if ( Paged )
  {
    memmove(Paged, Src, v4);
    inited = SdbInitDatabaseInMemory((__int64)v7, v4);
    if ( inited )
    {
      *(_QWORD *)(a3 + 8) = v7;
      *(_QWORD *)a3 = inited;
      *(_DWORD *)(a3 + 48) = SdbGetDatabaseEdition(*((_QWORD *)inited + 1));
      return 0;
    }
    else
    {
      v8 = -1073741823;
      v11 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
      KsepHistoryErrors[2 * v11 + 1] = -1073741823;
      KsepHistoryErrors[2 * v11] = 590002;
      if ( (KsepDebugFlag & 2) != 0 )
      {
        KsepDebugPrint(1LL, "KSE: SdbInitDatabaseInMemory failed during boot!\n");
      }
      KsepLogError(1, "KSE: SdbInitDatabaseInMemory failed during boot!\n");
      KsepPoolFreePaged(v7);
    }
  }
  else
  {
    v8 = -1073741670;
    v9 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v9 + 1] = -1073741670;
    KsepHistoryErrors[2 * v9] = 589986;
    if ( (KsepDebugFlag & 2) != 0 )
    {
      KsepDebugPrint(0LL, "KSE: Failed to allocate memory for shim database during boot!\n");
    }
    KsepLogError(0, "KSE: Failed to allocate memory for shim database during boot!\n");
  }
  return v8;
}
