/*
 * XREFs of LfsAllocateLfcb @ 0x1C0121BB4
 * Callers:
 *     LfsRestartLogFile @ 0x1C01206FC (LfsRestartLogFile.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     LfsDeallocateLfcb @ 0x1C00D8418 (LfsDeallocateLfcb.c)
 */

_DWORD *__fastcall LfsAllocateLfcb(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  _DWORD *PoolWithTag; // rbx
  unsigned int i; // edi
  _QWORD *v7; // rax
  __int64 v8; // rdx
  struct _ERESOURCE *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  signed __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  v3 = a3;
  v13 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x258uLL, 0x5373664Cu);
  memset(PoolWithTag, 0, 0x258uLL);
  *PoolWithTag = 39323651;
  *((_QWORD *)PoolWithTag + 2) = PoolWithTag + 2;
  *((_QWORD *)PoolWithTag + 1) = PoolWithTag + 2;
  *((_QWORD *)PoolWithTag + 17) = PoolWithTag + 32;
  *((_QWORD *)PoolWithTag + 16) = PoolWithTag + 32;
  *((_QWORD *)PoolWithTag + 19) = PoolWithTag + 36;
  *((_QWORD *)PoolWithTag + 18) = PoolWithTag + 36;
  *((_QWORD *)PoolWithTag + 56) = PoolWithTag + 110;
  *((_QWORD *)PoolWithTag + 55) = PoolWithTag + 110;
  for ( i = 0; i < 5; ++i )
  {
    v7 = ExAllocatePoolWithTag(PagedPool, 0x70uLL, 0x2073664Cu);
    if ( v7 )
    {
      v8 = *((_QWORD *)PoolWithTag + 55);
      *v7 = v8;
      v7[1] = PoolWithTag + 110;
      if ( *(_DWORD **)(v8 + 8) != PoolWithTag + 110 )
        __fastfail(3u);
      *(_QWORD *)(v8 + 8) = v7;
      *((_QWORD *)PoolWithTag + 55) = v7;
      ++PoolWithTag[108];
    }
  }
  v9 = (struct _ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xB8uLL, 0x5373664Cu);
  *((_QWORD *)PoolWithTag + 57) = v9;
  ExInitializeResourceLite(v9);
  *(_QWORD *)(*((_QWORD *)PoolWithTag + 57) + 104LL) = 0LL;
  *((_QWORD *)PoolWithTag + 60) = PoolWithTag + 118;
  *((_QWORD *)PoolWithTag + 59) = PoolWithTag + 118;
  *((_QWORD *)PoolWithTag + 42) = PoolWithTag + 82;
  *((_QWORD *)PoolWithTag + 41) = PoolWithTag + 82;
  PoolWithTag[134] = 1;
  *(_DWORD *)(*((_QWORD *)PoolWithTag + 57) + 112LL) = 0;
  *(_DWORD *)(*((_QWORD *)PoolWithTag + 57) + 176LL) = 0;
  *(_DWORD *)(*((_QWORD *)PoolWithTag + 57) + 180LL) = 0;
  v10 = *((_QWORD *)PoolWithTag + 57);
  *(_DWORD *)(v10 + 120) = 1;
  *(_QWORD *)(v10 + 128) = 0LL;
  *(_DWORD *)(v10 + 136) = 0;
  KeInitializeEvent((PRKEVENT)(v10 + 144), SynchronizationEvent, 0);
  *((_QWORD *)PoolWithTag + 4) = a2;
  PoolWithTag[148] = v3;
  if ( !*((_QWORD *)LfsFlushReserveStacks + v3) )
  {
    LOBYTE(v11) = 1;
    if ( (int)KeAllocateCalloutStackEx(0LL, v11, 0LL, &v13, i) < 0 )
      ExRaiseStatus(-1073741670);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)LfsFlushReserveStacks + v3, v13, 0LL) )
      KeFreeCalloutStack(v13);
  }
  return PoolWithTag;
}
