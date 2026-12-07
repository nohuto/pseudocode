/*
 * XREFs of ?Allocate@?$CSectionBitmapAllocator@$0BEAAA@$0BEA@@NSInstrumentation@@QEAAPEAXXZ
 * Callers:
 *     ?Allocate@?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@IEAAPEAXXZ
 * Callees:
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     memset
 */

__int64 __fastcall NSInstrumentation::CSectionBitmapAllocator<81920,320>::Allocate(__int64 a1)
{
  unsigned __int64 *v1; // rbx
  RTL_BITMAP *v3; // rbp
  ULONG ClearBits; // esi
  unsigned int v5; // eax
  unsigned int v6; // r14d
  __int64 v7; // r15
  __int64 v8; // rdi
  void *v10; // r12

  v1 = *(unsigned __int64 **)a1;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v1, 0);
  v3 = (RTL_BITMAP *)(*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 24));
  ClearBits = RtlFindClearBits(v3, 1u, *(_DWORD *)(a1 + 32) < 0xF0u ? *(_DWORD *)(a1 + 32) : 0);
  if ( ClearBits == -1 )
  {
    goto LABEL_7;
  }
  v5 = *(_DWORD *)(a1 + 36);
  v6 = ClearBits / 0xC;
  if ( ClearBits / 0xC >= v5 && v5 < 0x14 )
  {
    v7 = v6 << 12;
    v10 = (void *)(v7 + (*(_QWORD *)(a1 + 8) ^ *(_QWORD *)(a1 + 16)));
    if ( (int)MmCommitSessionMappedView((__int64)v10, 4096LL) >= 0 )
    {
      memset(v10, 0, 0x1000uLL);
      ++*(_DWORD *)(a1 + 36);
      goto LABEL_4;
    }
LABEL_7:
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v1);
    return 0LL;
  }
  LODWORD(v7) = v6 << 12;
LABEL_4:
  RtlTestBit(v3, ClearBits);
  RtlSetBit(v3, ClearBits);
  if ( ++*(_DWORD *)(a1 + 32) >= 0xF0u )
  {
    *(_DWORD *)(a1 + 32) = 0;
  }
  v8 = (unsigned int)v7 + 320 * (ClearBits % 0xC) + (*(_QWORD *)(a1 + 8) ^ *(_QWORD *)(a1 + 16));
  ExReleasePushLockExclusiveEx(v1, 0);
  KeLeaveCriticalRegion();
  return v8;
}
