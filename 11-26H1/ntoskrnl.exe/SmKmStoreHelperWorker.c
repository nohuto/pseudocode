/*
 * XREFs of SmKmStoreHelperWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeResetEvent
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     SmKmStoreHelperCommandCleanup
 *     SmKmStoreHelperCommandProcess
 */

LONG __fastcall SmKmStoreHelperWorker(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  LONG result; // eax
  signed __int32 v4; // ebx
  bool v5; // zf
  signed __int32 v6; // eax
  unsigned __int16 v7; // bp
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // [rsp+30h] [rbp-88h] BYREF
  __int128 v11; // [rsp+40h] [rbp-78h]
  __int128 v12; // [rsp+50h] [rbp-68h]
  __int64 v13; // [rsp+60h] [rbp-58h]

  v13 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  KeSetActualBasePriorityThread((ULONG_PTR)KeGetCurrentThread(), 25);
  CurrentThread = KeGetCurrentThread();
  *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 2u;
  KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
  for ( result = KeResetEvent((PRKEVENT)(a1 + 8)); ; result = KeResetEvent((PRKEVENT)(a1 + 8)) )
  {
    v7 = *(_WORD *)(a1 + 58);
    if ( v7 == 1 )
    {
      break;
    }
    SmKmStoreHelperCommandProcess(a1, v7, a1 + 64);
    _m_prefetchw((const void *)(a1 + 56));
    v4 = *(_DWORD *)(a1 + 56);
    do
    {
      v6 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 56), v4 | 1, v4);
      v5 = v4 == v6;
      v4 = v6;
    }
    while ( !v5 );
    if ( (v6 & 2) != 0 )
    {
      v8 = *(_OWORD *)(a1 + 80);
      v10 = *(_OWORD *)(a1 + 64);
      v9 = *(_OWORD *)(a1 + 96);
      v11 = v8;
      v13 = *(_QWORD *)(a1 + 112);
      v12 = v9;
      if ( v7 == 4 )
      {
        SmKmStoreHelperCommandCleanup(a1, 4, (__int64)&v10);
        LOBYTE(v4) = v4 & 0xFD;
      }
    }
    KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
    if ( (v4 & 2) != 0 )
    {
      SmKmStoreHelperCommandCleanup(a1, v7, (__int64)&v10);
    }
    KeWaitForSingleObject((PVOID)(a1 + 8), Executive, 0, 0, 0LL);
  }
  return result;
}
