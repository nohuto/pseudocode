/*
 * XREFs of KseShimDatabaseBootInitialize
 * Callers:
 *     KseInitialize
 * Callees:
 *     KsepDebugPrint
 *     KsepLogError
 *     KsepSdbBootInitialize
 *     KsepSdbBootRelease
 *     memset_0
 *     RtlAssert
 */

__int64 __fastcall KseShimDatabaseBootInitialize(void *Src, SIZE_T NumberOfBytes, void *a3, unsigned int a4)
{
  unsigned int v6; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // ebx
  __int64 v11; // rax

  v6 = NumberOfBytes;
  if ( KsepShimDbDuringBoot )
  {
    v8 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v8 + 1] = -1073740768;
    KsepHistoryErrors[2 * v8] = 590049;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("KsepShimDbDuringBoot == FALSE", "minkernel\\ntos\\kshim\\ksesdb.c", 0xE1u, 0LL);
    }
  }
  if ( KsepShimDbHandle )
  {
    v9 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v9 + 1] = -1073740768;
    KsepHistoryErrors[2 * v9] = 590050;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("KsepShimDbHandle == NULL", "minkernel\\ntos\\kshim\\ksesdb.c", 0xE2u, 0LL);
    }
  }
  KsepShimDbLock = 0LL;
  KsepShimDbDuringBoot = 1;
  KsepShimDbHandle = 0LL;
  memset_0(KsepShimDb, 0, 0x70uLL);
  if ( Src && v6 )
  {
    v10 = KsepSdbBootInitialize(Src, v6, (__int64)KsepShimDb);
    if ( v10 >= 0 )
    {
      if ( a3 && a4 )
      {
        if ( (int)KsepSdbBootInitialize(a3, a4, (__int64)qword_140F15998) < 0 )
        {
          v11 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
          KsepHistoryErrors[2 * v11 + 1] = v10;
          KsepHistoryErrors[2 * v11] = 590108;
          if ( (KsepDebugFlag & 2) != 0 )
          {
            KsepDebugPrint(1LL, "KSE: KsepSdbBootInitialize failed for patch SDB!\n");
          }
          KsepLogError(1, "KSE: KsepSdbBootInitialize failed for patch SDB!\n");
        }
        else if ( dword_140F15990 >= (unsigned int)dword_140F159C8 )
        {
          KsepSdbBootRelease(qword_140F15998);
        }
      }
      ++KsepShimDbRefCount;
      v10 = 0;
      KsepShimDbHandle = (__int64)KsepShimDb;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v10;
}
