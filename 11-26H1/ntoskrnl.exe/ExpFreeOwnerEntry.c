/*
 * XREFs of ExpFreeOwnerEntry
 * Callers:
 *     ExpReleaseResourceForThreadLite
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     SepFilterCheck
 * Callees:
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     PsBoostThreadIo
 */

__int64 __fastcall ExpFreeOwnerEntry(OWNER_ENTRY *a1)
{
  __int64 v1; // r8
  struct _SINGLE_LIST_ENTRY *v2; // r9
  unsigned int v4; // ebx
  ERESOURCE_THREAD OwnerThread; // rdi
  __int64 result; // rax
  volatile signed __int64 *v7; // r14
  signed __int64 v8; // rbp
  bool v9; // cc
  signed __int64 BugCheckParameter4; // rbp
  ULONG TableSize; // [rsp+50h] [rbp+8h]

  TableSize = a1->TableSize;
  v4 = TableSize;
  OwnerThread = a1->OwnerThread;
  result = TableSize >> 1;
  if ( (TableSize & 2) != 0 )
  {
    OwnerThread &= 0xFFFFFFFFFFFFFFFCuLL;
  }
  else if ( (OwnerThread & 3) != 0 )
  {
    goto LABEL_16;
  }
  if ( OwnerThread )
  {
    if ( (TableSize & 1) != 0 )
    {
      PsBoostThreadIo((LegacyAutoBoost *)OwnerThread, 1, v1, v2);
      v4 = TableSize & 0xFFFFFFFE;
      TableSize &= ~1u;
    }
    if ( (v4 & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(OwnerThread + 1508));
      v4 &= ~4u;
      TableSize = v4;
    }
    if ( (v4 & 2) != 0 )
    {
      v7 = (volatile signed __int64 *)(OwnerThread - 48);
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(OwnerThread - 48, -1, 0x746C6644u);
      }
      v8 = _InterlockedExchangeAdd64(v7, 0xFFFFFFFFFFFFFFFFuLL);
      v9 = v8 <= 1;
      BugCheckParameter4 = v8 - 1;
      if ( v9 )
      {
        if ( *(_QWORD *)(OwnerThread - 40) )
        {
          KeBugCheckEx(
            0x18u,
            ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(OwnerThread - 24) ^ BYTE1(v7))],
            OwnerThread,
            3uLL,
            *(_QWORD *)(OwnerThread - 40));
        }
        if ( BugCheckParameter4 < 0 )
        {
          KeBugCheckEx(0x18u, 0LL, OwnerThread, 4uLL, BugCheckParameter4);
        }
        ObpDeferObjectDeletion(OwnerThread - 48);
      }
      TableSize = v4 & 0xFFFFFFFD;
    }
    result = TableSize;
    a1->TableSize = TableSize;
  }
LABEL_16:
  a1->OwnerThread = 0LL;
  return result;
}
