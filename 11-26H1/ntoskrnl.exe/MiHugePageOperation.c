/*
 * XREFs of MiHugePageOperation
 * Callers:
 *     MiGetHugeRange
 *     MiPartitionTransferAllocateLargePages
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiCreateUltraThreadContext
 *     MiDeleteUltraThreadContext
 *     MiGetUltraMapping
 *     MiGroupZeroHugeRange
 *     MiInitializePageColorBase
 *     MiPageToNode
 *     MiUnmapContiguousMemory
 *     MiUpdateProtectionMask
 *     MiWriteLargePte
 *     MmMapIoSpaceEx
 */

void __fastcall MiHugePageOperation(__int64 a1, unsigned __int64 a2, __int64 a3, int a4)
{
  int v7; // eax
  int v8; // ebx
  PVOID UltraMapping; // rbp
  int v10; // edi
  int updated; // eax
  ULONG v12; // r8d
  unsigned __int64 v13; // rsi
  __int128 v14; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v15[128]; // [rsp+40h] [rbp-B8h] BYREF

  v14 = 0LL;
  memset_0(v15, 0, sizeof(v15));
  v7 = MiPageToNode(a2);
  MiInitializePageColorBase(
    (__int64)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink,
    3,
    v7 + 1,
    (__int64)&v14);
  if ( a2 <= qword_140E2DB60 && ((*(_QWORD *)(48 * a2 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
  {
    v8 = (*(_DWORD *)(48 * a2 - 0x21FFFFFFFFE0LL) >> 22) & 3;
  }
  else
  {
    v8 = 1;
  }
  if ( a4 )
  {
    UltraMapping = 0LL;
    v10 = 2;
  }
  else if ( (unsigned int)MiCreateUltraThreadContext((__int64)v15, (__int64)&v14, 1, 0LL) )
  {
    v10 = 0;
    UltraMapping = (PVOID)MiGetUltraMapping(v15, 0LL, 0x40000LL, 0LL);
    updated = MiUpdateProtectionMask(0x84000004, v8);
    MiWriteLargePte((unsigned __int64)UltraMapping, a2, 0, updated);
  }
  else
  {
    v10 = 1;
    if ( v8 )
    {
      v12 = 4;
      if ( v8 == 2 )
      {
        v12 = 1028;
      }
    }
    else
    {
      v12 = 516;
    }
    UltraMapping = MmMapIoSpaceEx((PHYSICAL_ADDRESS)(a2 << 12), 0x40000000uLL, v12);
    if ( !UltraMapping )
    {
      v10 = 2;
    }
  }
  v13 = 0LL;
  if ( v10 != 2 )
  {
    v13 = (unsigned __int64)UltraMapping;
  }
  MiGroupZeroHugeRange(a1, v13, a2, v8, 0);
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      MiUnmapContiguousMemory(v13, 0x40000000uLL, 1);
    }
  }
  else
  {
    MiWriteLargePte(v13, a2, 0, 0);
    MiDeleteUltraThreadContext((__int64)v15);
  }
}
