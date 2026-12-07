/*
 * XREFs of ?Allocate@?$CSectionBitmapAllocator@$0GAAA@$0GA@@NSInstrumentation@@QEAAPEAXXZ
 * Callers:
 *     ?Allocate@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@IEAAPEAXXZ
 * Callees:
 *     ?AcquireExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?ReleaseExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     memset_0
 */

__int64 __fastcall NSInstrumentation::CSectionBitmapAllocator<24576,96>::Allocate(__int64 a1)
{
  PULONG_PTR v1; // rbx
  RTL_BITMAP *v3; // r15
  __int64 v4; // r14
  ULONG ClearBits; // esi
  unsigned int v6; // eax
  unsigned int v7; // ebp
  __int64 v8; // r12
  void *v9; // r13

  v1 = *(PULONG_PTR *)a1;
  NSInstrumentation::CPlatformReaderWriterLock::AcquireExclusive(*(PULONG_PTR *)a1);
  v3 = (RTL_BITMAP *)(*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 24));
  v4 = 0LL;
  ClearBits = RtlFindClearBits(v3, 1u, *(_DWORD *)(a1 + 32) < 0xFCu ? *(_DWORD *)(a1 + 32) : 0);
  if ( ClearBits != -1 )
  {
    v6 = *(_DWORD *)(a1 + 36);
    v7 = ClearBits / 0x2A;
    if ( v6 >= 6 || v7 < v6 )
    {
      LODWORD(v8) = v7 << 12;
    }
    else
    {
      v8 = v7 << 12;
      v9 = (void *)(v8 + (*(_QWORD *)(a1 + 8) ^ *(_QWORD *)(a1 + 16)));
      if ( (int)MmCommitSessionMappedView((__int64)v9) < 0 )
      {
        goto LABEL_10;
      }
      memset_0(v9, 0, 0x1000uLL);
      ++*(_DWORD *)(a1 + 36);
    }
    RtlTestBit(v3, ClearBits);
    RtlSetBit(v3, ClearBits);
    if ( ++*(_DWORD *)(a1 + 32) >= 0xFCu )
    {
      *(_DWORD *)(a1 + 32) = 0;
    }
    v4 = (unsigned int)v8 + (*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 8)) + 96 * (ClearBits % 0x2A);
  }
LABEL_10:
  NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive((NSInstrumentation::CPlatformReaderWriterLock *)v1);
  return v4;
}
