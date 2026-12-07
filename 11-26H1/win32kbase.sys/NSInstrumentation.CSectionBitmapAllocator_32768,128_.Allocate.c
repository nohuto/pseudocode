/*
 * XREFs of ?Allocate@?$CSectionBitmapAllocator@$0IAAA@$0IA@@NSInstrumentation@@QEAAPEAXXZ
 * Callers:
 *     ?Allocate@?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@IEAAPEAXXZ
 * Callees:
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     memset
 */

__int64 __fastcall NSInstrumentation::CSectionBitmapAllocator<32768,128>::Allocate(__int64 a1)
{
  unsigned __int64 *v1; // rbx
  RTL_BITMAP *v3; // rbp
  ULONG ClearBits; // eax
  ULONG v5; // esi
  unsigned int v6; // ecx
  ULONG v7; // eax
  __int64 v8; // r14
  __int64 v9; // rdi
  void *v11; // r15

  v1 = *(unsigned __int64 **)a1;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v1, 0);
  v3 = (RTL_BITMAP *)(*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 24));
  ClearBits = RtlFindClearBits(v3, 1u, *(_DWORD *)(a1 + 32) < 0x100u ? *(_DWORD *)(a1 + 32) : 0);
  v5 = ClearBits;
  if ( ClearBits == -1 )
  {
    ExReleasePushLockExclusiveEx(v1, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  v6 = *(_DWORD *)(a1 + 36);
  v7 = ClearBits >> 5;
  if ( v6 < 8 && v7 >= v6 )
  {
    v8 = v7 << 12;
    v11 = (void *)(v8 + (*(_QWORD *)(a1 + 8) ^ *(_QWORD *)(a1 + 16)));
    if ( (int)MmCommitSessionMappedView((__int64)v11, 4096LL) >= 0 )
    {
      memset(v11, 0, 0x1000uLL);
      ++*(_DWORD *)(a1 + 36);
      goto LABEL_4;
    }
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v1);
    return 0LL;
  }
  LODWORD(v8) = v7 << 12;
LABEL_4:
  RtlTestBit(v3, v5);
  RtlSetBit(v3, v5);
  if ( ++*(_DWORD *)(a1 + 32) >= 0x100u )
  {
    *(_DWORD *)(a1 + 32) = 0;
  }
  v9 = (unsigned int)v8 + ((unsigned __int8)(v5 & 0x1F) << 7) + (*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 8));
  ExReleasePushLockExclusiveEx(v1, 0);
  KeLeaveCriticalRegion();
  return v9;
}
