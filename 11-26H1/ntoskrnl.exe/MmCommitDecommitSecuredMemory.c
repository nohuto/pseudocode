/*
 * XREFs of MmCommitDecommitSecuredMemory
 * Callers:
 *     VmpUpdateCommitStateMemoryRange
 * Callees:
 *     memset_0
 *     MiAllocateVirtualMemory
 *     MiFreeVirtualMemory
 *     MiObtainReferencedSecureVad
 */

__int64 __fastcall MmCommitDecommitSecuredMemory(unsigned __int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned __int64 *v7; // rdi
  _KPROCESS *Process; // r12
  struct _LIST_ENTRY *v9; // r15
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r14
  _QWORD v13[5]; // [rsp+60h] [rbp-59h] BYREF
  int v14; // [rsp+88h] [rbp-31h]
  int v15; // [rsp+8Ch] [rbp-2Dh]
  char v16; // [rsp+95h] [rbp-24h]
  _KPROCESS *v17; // [rsp+B8h] [rbp-1h]
  _KPROCESS *v18; // [rsp+C0h] [rbp+7h]
  unsigned __int64 v19; // [rsp+120h] [rbp+67h] BYREF
  unsigned __int64 v20; // [rsp+138h] [rbp+7Fh] BYREF

  v19 = a1;
  LODWORD(v20) = 0;
  memset_0(v13, 0, 0x80uLL);
  v7 = (unsigned __int64 *)(qword_140E2DA00 ^ a4);
  Process = KeGetCurrentThread()->ApcState.Process;
  v9 = MiObtainReferencedSecureVad(v7, &v20);
  if ( !v9 )
  {
    return (unsigned int)v20;
  }
  v10 = v19;
  v11 = a2 + v19 - 1;
  v20 = v11;
  if ( !a3 )
  {
    return MiFreeVirtualMemory((ULONG_PTR)Process, (ULONG_PTR)v9, &v19, &v20, a2, 0x4000, 0, 0, 0, 0LL, (__int64)v7);
  }
  memset_0(v13, 0, 0x80uLL);
  v18 = Process;
  v13[2] = 4096LL;
  v14 = 4096;
  v17 = Process;
  v13[0] = v10;
  v13[1] = v11;
  v13[3] = a2;
  v15 = a3;
  v16 = 0;
  return MiAllocateVirtualMemory((__int64)v13, 0LL, (ULONG_PTR)v9, (__int64)v7, &v19);
}
