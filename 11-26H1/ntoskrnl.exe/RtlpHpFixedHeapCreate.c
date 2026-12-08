/*
 * XREFs of RtlpHpFixedHeapCreate
 * Callers:
 *     RtlpCreateHeap
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     RtlpHpInitializeLock
 *     RtlpHpVsContextInitialize
 *     RtlpHpVsContextStart
 *     RtlSetBitsEx
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall RtlpHpFixedHeapCreate(
        void *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        int a5,
        _BYTE *a6)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r14
  __int64 v9; // rsi
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // r14
  _BYTE *v15; // rax
  int v16; // edx
  int v17; // edi
  int v18; // eax
  unsigned __int64 v19; // [rsp+38h] [rbp-A9h] BYREF
  _RTL_BITMAP_EX v20; // [rsp+40h] [rbp-A1h] BYREF
  __int128 v21; // [rsp+50h] [rbp-91h] BYREF
  __int128 v22; // [rsp+60h] [rbp-81h]
  __int128 v23; // [rsp+70h] [rbp-71h]
  __int64 v24; // [rsp+88h] [rbp-59h] BYREF
  int v25; // [rsp+90h] [rbp-51h]
  int v26; // [rsp+94h] [rbp-4Dh]
  __int64 (__fastcall *v27)(__int64, unsigned int, _DWORD *, _DWORD *); // [rsp+98h] [rbp-49h]
  void (__fastcall *v28)(__int64, unsigned __int64, unsigned int); // [rsp+A0h] [rbp-41h]
  __int64 (__fastcall *v29)(__int64, __int64, unsigned int); // [rsp+A8h] [rbp-39h]
  void (*v30)(__int64, __int64, __int64, __int64, __int64); // [rsp+B0h] [rbp-31h]
  __int64 (__fastcall *v31)(__int64, unsigned __int64); // [rsp+B8h] [rbp-29h]
  __int64 v32; // [rsp+C0h] [rbp-21h]
  __int64 v33; // [rsp+C8h] [rbp-19h]
  __int128 MemoryInformation; // [rsp+D8h] [rbp-9h] BYREF
  __int128 v35; // [rsp+E8h] [rbp+7h]
  __int128 v36; // [rsp+F8h] [rbp+17h]
  PVOID BaseAddress; // [rsp+138h] [rbp+57h] BYREF
  char v38; // [rsp+140h] [rbp+5Fh] BYREF

  BaseAddress = a1;
  v19 = 0LL;
  v6 = a4;
  v7 = a3;
  v9 = (__int64)a1;
  MemoryInformation = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( a2 )
  {
    if ( !a4 || !a3 || a4 > a3 )
    {
      return 0LL;
    }
  }
  else
  {
    if ( ZwQueryVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           a1,
           (MEMORY_INFORMATION_CLASS)3,
           &MemoryInformation,
           0x30uLL,
           0LL) < 0 )
    {
      return 0LL;
    }
    if ( ZwQueryVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, MemoryBasicInformation, &v21, 0x30uLL, 0LL) < 0 )
    {
      return 0LL;
    }
    v9 = (__int64)BaseAddress;
    if ( (PVOID)v21 != BaseAddress || (_DWORD)v23 == 0x10000 )
    {
      return 0LL;
    }
    v7 = v35;
    if ( (_DWORD)v23 == 4096 )
    {
      v6 = *((_QWORD *)&v22 + 1);
    }
  }
  v11 = (unsigned __int64)RtlpHpFixedHeapCommitRoutine;
  if ( a2 )
  {
    v11 = a2;
  }
  v12 = ((v7 >> 15) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v13 = v12 + 4479;
  v19 = (v12 + 4479) & 0xFFFFFFFFFFFFF000uLL;
  if ( v6 < v19 )
  {
    if ( (int)guard_dispatch_icall_no_overrides(v9, &BaseAddress, &v19) < 0 )
    {
      return 0LL;
    }
    v9 = (__int64)BaseAddress;
  }
  v14 = v7 >> 12;
  memset_0((void *)v9, 0, v12 + 384);
  v15 = a6;
  *(_QWORD *)(v9 + 8) = RtlpHpHeapGlobals ^ v11;
  v16 = *v15 & 1;
  *(_BYTE *)(v9 + 32) = v16;
  RtlpHpInitializeLock((_QWORD *)(v9 + 24), v16);
  v17 = a5;
  v18 = a5 & 0x18003002;
  *(_DWORD *)(v9 + 16) = -857879331;
  *(_DWORD *)(v9 + 20) = v18;
  *(_QWORD *)v9 = v14;
  v20.SizeOfBitMap = v14;
  v20.Buffer = (unsigned __int64 *)(v9 + 384);
  RtlSetBitsEx(&v20, 0LL, v13 >> 12);
  *(_QWORD *)(v9 + 48) = v14;
  *(_QWORD *)(v9 + 56) = v9 ^ (v9 + 384);
  v25 = *(unsigned __int8 *)(v9 + 32);
  *(_BYTE *)(v9 + 33) = 3;
  v27 = RtlpHpFixedVsAllocate;
  v28 = RtlpHpFixedVsFree;
  v29 = RtlpHpFixedVsCommit;
  v30 = xHalTimerWatchdogStop;
  v31 = RtlpHpFixedVsExtend;
  v26 = 0;
  v32 = 0LL;
  v33 = 0LL;
  v24 = v9;
  v38 = 0;
  RtlpHpVsContextInitialize(v9 + 64, (__int64)&v24, 1u, v17 & 0x8000000, &v38);
  if ( (int)RtlpHpVsContextStart(v9 + 64) < 0 )
  {
    return 0LL;
  }
  return v9;
}
