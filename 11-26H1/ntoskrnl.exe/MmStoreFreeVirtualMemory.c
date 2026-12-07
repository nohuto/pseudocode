/*
 * XREFs of MmStoreFreeVirtualMemory
 * Callers:
 *     SmKmStoreHelperCommandProcess
 * Callees:
 *     MiFreeVadRange
 *     MiObtainReferencedVadEx
 *     MiUnlockPageTableRange
 */

__int64 __fastcall MmStoreFreeVirtualMemory(unsigned __int64 a1)
{
  ULONG_PTR v2; // r14
  __int64 v3; // rsi
  unsigned int v4; // ebx
  unsigned __int64 v5; // rbp
  _KPROCESS *BugCheckParameter4; // rax
  int v8; // [rsp+68h] [rbp+10h] BYREF

  v2 = MiObtainReferencedVadEx(a1, 0, &v8);
  v3 = *(unsigned int *)(v2 + 24);
  v4 = *(unsigned __int8 *)(v2 + 32);
  v5 = *(unsigned int *)(v2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v2 + 33) << 32);
  MiUnlockPageTableRange(a1, (v5 << 12) | 0xFFF);
  BugCheckParameter4 = KeGetCurrentThread()->ApcState.Process;
  LOBYTE(v8) = 0;
  return MiFreeVadRange(v2, &v8, v3 | ((unsigned __int64)v4 << 32), v5, (ULONG_PTR)BugCheckParameter4, 0, 0LL);
}
