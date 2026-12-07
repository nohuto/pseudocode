/*
 * XREFs of CmpLockKeyBodyIntoMemory
 * Callers:
 *     CmOpenKeyForBugCheckRecovery
 * Callees:
 *     CmpAllocatePool
 *     CmSiFreeMemory
 *     MmProbeAndLockPagesEx
 *     MmUnlockPages
 */

__int64 __fastcall CmpLockKeyBodyIntoMemory(__int64 a1)
{
  __int64 v1; // r14
  struct _MDL *Pool; // rax
  struct _MDL *v4; // rdi
  NTSTATUS v5; // ebp

  v1 = *(_QWORD *)(a1 + 8);
  Pool = (struct _MDL *)CmpAllocatePool(POOL_FLAG_NON_PAGED, 0x80uLL, 0x34394D43u);
  v4 = Pool;
  if ( Pool )
  {
    Pool->Next = 0LL;
    Pool->ByteCount = 112;
    Pool->Size = 8 * (((unsigned __int16)((a1 & 0xFFF) + 4207) >> 12) + 6);
    Pool->MdlFlags = 0;
    Pool->StartVa = (PVOID)(a1 & 0xFFFFFFFFFFFFF000uLL);
    Pool->ByteOffset = a1 & 0xFFF;
    v5 = MmProbeAndLockPagesEx(Pool, (MM_PROBE_AND_LOCK_FLAGS)4LL);
    if ( v5 >= 0 )
    {
      *(_DWORD *)&v4[2].Size = 312;
      v4[1].Process = 0LL;
      LOWORD(v4[1].MappedSystemVa) = 8 * (((unsigned __int16)((v1 & 0xFFF) + 4407) >> 12) + 6);
      WORD1(v4[1].MappedSystemVa) = 0;
      v4[2].Next = (struct _MDL *)(v1 & 0xFFFFFFFFFFFFF000uLL);
      *(_DWORD *)(&v4[2].MdlFlags + 1) = v1 & 0xFFF;
      v5 = MmProbeAndLockPagesEx((struct _MDL *)((char *)v4 + 64), (MM_PROBE_AND_LOCK_FLAGS)4LL);
      if ( v5 >= 0 )
      {
        *(_WORD *)(a1 + 48) |= 0x20u;
        v5 = 0;
        *(_QWORD *)(a1 + 104) = v4;
        return (unsigned int)v5;
      }
      MmUnlockPages(v4);
    }
    CmSiFreeMemory((PPRIVILEGE_SET)v4);
    return (unsigned int)v5;
  }
  return (unsigned int)-1073741670;
}
