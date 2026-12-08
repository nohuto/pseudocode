/*
 * XREFs of ExpFindCurrentThread
 * Callers:
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 * Callees:
 *     ExpExpandResourceOwnerTable
 */

unsigned __int64 __fastcall ExpFindCurrentThread(
        PERESOURCE a1,
        __int64 a2,
        _KLOCK_QUEUE_HANDLE *a3,
        int a4,
        int a5,
        unsigned int a6)
{
  ERESOURCE_THREAD OwnerThread; // rax
  unsigned __int64 p_OwnerEntry; // r11
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  POWNER_ENTRY OwnerTable; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rcx

  OwnerThread = a1->OwnerEntry.OwnerThread;
  p_OwnerEntry = (unsigned __int64)&a1->OwnerEntry;
  if ( OwnerThread == a2 )
  {
    return p_OwnerEntry;
  }
  v12 = 0LL;
  if ( OwnerThread )
  {
    p_OwnerEntry = 0LL;
    v13 = 1LL;
  }
  else
  {
    v13 = 0LL;
    if ( a5 )
    {
      p_OwnerEntry = 0LL;
    }
  }
  if ( a6 )
  {
    OwnerTable = a1->OwnerTable;
    if ( OwnerTable )
    {
      if ( a6 < OwnerTable->TableSize && OwnerTable[a6].OwnerThread == a2 )
      {
        return (unsigned __int64)&OwnerTable[a6];
      }
    }
  }
  result = (unsigned __int64)a1->OwnerTable;
  if ( !result
    || (v16 = a1->ActiveEntries + (unsigned __int64)a1->NumberOfSharedWaiters,
        v12 = result + 16LL * *(unsigned int *)(result + 8),
        result += 16LL,
        v13 >= v16) )
  {
LABEL_10:
    if ( !a4 )
    {
      return 0LL;
    }
    if ( !p_OwnerEntry )
    {
      if ( result >= v12 || !result )
      {
        ExpExpandResourceOwnerTable((__int64)a1, a3);
        return 0LL;
      }
      p_OwnerEntry = result;
    }
    KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)(p_OwnerEntry - LODWORD(a1->OwnerTable)) >> 4;
    return p_OwnerEntry;
  }
  while ( *(_QWORD *)result != a2 )
  {
    if ( *(_QWORD *)result )
    {
      if ( ++v13 == v16 )
      {
        result += 16LL;
        goto LABEL_10;
      }
    }
    else
    {
      v17 = result;
      if ( p_OwnerEntry )
      {
        v17 = p_OwnerEntry;
      }
      p_OwnerEntry = v17;
    }
    result += 16LL;
    if ( result == v12 )
    {
      goto LABEL_10;
    }
  }
  KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)(result - LODWORD(a1->OwnerTable)) >> 4;
  return result;
}
