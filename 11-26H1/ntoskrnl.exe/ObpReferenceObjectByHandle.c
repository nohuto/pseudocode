/*
 * XREFs of ObpReferenceObjectByHandle
 * Callers:
 *     ObWaitForMultipleObjects
 * Callees:
 *     ExFastReplenishHandleTableEntry
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExHandleLogBadReference
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExSlowReplenishHandleTableEntry
 */

__int64 *__fastcall ObpReferenceObjectByHandle(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter1,
        __int64 *a3,
        volatile signed __int64 **a4)
{
  __int64 *v8; // rax
  __int64 *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rbx
  unsigned __int64 v12; // rax
  __int128 v13; // rt0
  unsigned __int8 v14; // tt
  volatile signed __int64 *HandlePointer; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // eax
  volatile signed __int64 *v19; // r8
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  int v23; // eax
  signed __int32 v24[8]; // [rsp+0h] [rbp-68h] BYREF

  if ( (BugCheckParameter1 & 0x3FC) != 0 )
  {
    v8 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)BugCheckParameter2, BugCheckParameter1);
    v9 = v8;
    if ( v8 )
    {
      _m_prefetchw(v8);
      v10 = *v8;
LABEL_4:
      *a3 = v10;
      a3[1] = v9[1];
      while ( 1 )
      {
        v11 = *a3;
        if ( (*a3 & 0x1FFFE) == 0 )
        {
          break;
        }
        if ( (v11 & 1) == 0 )
        {
          ExpBlockOnLockedHandleEntry(BugCheckParameter2, v9, *a3);
          _m_prefetchw(v9);
          v10 = *v9;
          goto LABEL_4;
        }
        v13 = *(_OWORD *)a3;
        v14 = _InterlockedCompareExchange128(v9, *((signed __int64 *)&v13 + 1), v11 - 2, (signed __int64 *)&v13);
        v12 = v13;
        *(_OWORD *)a3 = v13;
        if ( v14 )
        {
          if ( (v12 & 0x1FFFE) != 0x20 )
          {
            *a4 = (volatile signed __int64 *)ExGetHandlePointer(a3);
            return v9;
          }
          *a3 = (2 * (v12 >> 1) - 2) ^ (v12 ^ (2 * (v12 >> 1) - 2)) & 0xFFFFFFFFFFFE0001uLL;
          HandlePointer = (volatile signed __int64 *)ExGetHandlePointer(a3);
          *a4 = HandlePointer;
          v16 = _InterlockedExchangeAdd64(HandlePointer, 0x7FF0uLL);
          if ( v16 <= 0 )
          {
            KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)(HandlePointer + 6), 0x10uLL, v16 + 32752);
          }
          v23 = ExFastReplenishHandleTableEntry(v9, (unsigned __int64 *)a3, 32752);
          if ( v23 )
          {
            _InterlockedAdd64(*a4, -v23);
            return v9;
          }
          return v9;
        }
      }
      do
      {
        while ( 1 )
        {
          _m_prefetchw(v9);
          v17 = *v9;
          if ( (*v9 & 1) != 0 )
          {
            break;
          }
          if ( !v17 )
          {
            goto LABEL_21;
          }
          ExpBlockOnLockedHandleEntry(BugCheckParameter2, v9, v17);
        }
      }
      while ( v17 != _InterlockedCompareExchange64(v9, v17 - 1, v17) );
      *a4 = (volatile signed __int64 *)ExGetHandlePointer(v9);
      *(_OWORD *)a3 = *(_OWORD *)v9;
      v18 = ExSlowReplenishHandleTableEntry((unsigned __int64 *)v9);
      v19 = *a4;
      v20 = v18 + 1;
      v21 = _InterlockedExchangeAdd64(*a4, v20);
      if ( v21 <= 0 )
      {
        KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)(v19 + 6), 0x10uLL, v20 + v21);
      }
      _InterlockedIncrement64(v9);
      _InterlockedOr(v24, 0);
      if ( *(_QWORD *)(BugCheckParameter2 + 48) )
      {
        ExfUnblockPushLock(BugCheckParameter2 + 48, 0LL);
      }
      return v9;
    }
  }
LABEL_21:
  if ( BugCheckParameter1 )
  {
    ExHandleLogBadReference(BugCheckParameter2, BugCheckParameter1, KeGetCurrentThread()->PreviousMode);
  }
  return 0LL;
}
