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
        __int64 a1,
        __int64 a2,
        _KLOCK_QUEUE_HANDLE *a3,
        int a4,
        int a5,
        unsigned int a6)
{
  __int64 v6; // rax
  __int64 v7; // r11
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  __int64 v14; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v16; // r9
  __int64 v17; // rcx

  v6 = *(_QWORD *)(a1 + 48);
  v7 = a1 + 48;
  if ( v6 == a2 )
  {
    return v7;
  }
  v12 = 0LL;
  if ( v6 )
  {
    v7 = 0LL;
    v13 = 1LL;
  }
  else
  {
    v13 = 0LL;
    if ( a5 )
    {
      v7 = 0LL;
    }
  }
  if ( a6 )
  {
    v14 = *(_QWORD *)(a1 + 16);
    if ( v14 )
    {
      if ( a6 < *(_DWORD *)(v14 + 8) && *(_QWORD *)(v14 + 16LL * a6) == a2 )
      {
        return v14 + 16LL * a6;
      }
    }
  }
  result = *(_QWORD *)(a1 + 16);
  if ( !result
    || (v16 = *(unsigned int *)(a1 + 64) + (unsigned __int64)*(unsigned int *)(a1 + 72),
        v12 = result + 16LL * *(unsigned int *)(result + 8),
        result += 16LL,
        v13 >= v16) )
  {
LABEL_10:
    if ( !a4 )
    {
      return 0LL;
    }
    if ( !v7 )
    {
      if ( result >= v12 || !result )
      {
        ExpExpandResourceOwnerTable(a1, a3);
        return 0LL;
      }
      v7 = result;
    }
    KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)(v7 - *(_DWORD *)(a1 + 16)) >> 4;
    return v7;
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
      if ( v7 )
      {
        v17 = v7;
      }
      v7 = v17;
    }
    result += 16LL;
    if ( result == v12 )
    {
      goto LABEL_10;
    }
  }
  KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)(result - *(_DWORD *)(a1 + 16)) >> 4;
  return result;
}
