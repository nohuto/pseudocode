/*
 * XREFs of MiMapNewPfns
 * Callers:
 *     MiAddPhysicalMemory
 * Callees:
 *     MiCreateDynamicPfns
 *     MiCreateIoPageExclusion
 *     MiGetClosestImplicitNode
 *     MiGetPteAddress
 *     MiLockDynamicMemoryShared
 *     MiMakeZeroedPageTablesEx
 *     MiPageToNode
 *     MiPhysicalMemoryEverRemoved
 *     MiRemoveIoPageExclusion
 *     MiUnlockDynamicMemoryShared
 */

__int64 __fastcall MiMapNewPfns(__int64 a1)
{
  __int64 v1; // rdx
  __int64 PteAddress; // r14
  __int64 v4; // r8
  __int64 v5; // rax
  unsigned __int64 v6; // r12
  __int64 v7; // r15
  __int64 v8; // rdx
  __int64 result; // rax
  int v10; // eax
  int ClosestImplicitNode; // eax
  int v12; // edx
  int v13; // ebx
  int v14; // ebp
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v16; // [rsp+30h] [rbp-68h] BYREF
  __int128 v17; // [rsp+38h] [rbp-60h]
  __int64 v18; // [rsp+48h] [rbp-50h]
  unsigned __int64 v19; // [rsp+50h] [rbp-48h]

  v1 = *(_QWORD *)(a1 + 16);
  v16 = 0LL;
  v17 = 0LL;
  PteAddress = MiGetPteAddress(48 * v1 - 0x220000000000LL);
  v5 = MiGetPteAddress(v4 - 1 + 48LL * *(_QWORD *)(a1 + 24));
  v6 = *(_QWORD *)(a1 + 32);
  v7 = v5;
  v18 = v8;
  v19 = v6 + v8 - 1;
  result = MiCreateIoPageExclusion(&v16, (*(_DWORD *)(a1 + 40) & 2) != 0);
  if ( (int)result >= 0 )
  {
    if ( v6 >= 0x40000 && qword_140E3D790 >= 0x200000 )
    {
      if ( PteAddress != (PteAddress & 0xFFFFFFFFFFFFF000uLL) )
      {
        LODWORD(PteAddress) = PteAddress & 0xFFFFF000;
      }
      if ( v7 != (v7 & 0xFFFFFFFFFFFFF000uLL | 0xFF8) )
      {
        LODWORD(v7) = v7 & 0xFFFFF000 | 0xFF8;
      }
    }
    v10 = MiPageToNode(*(_QWORD *)(a1 + 16));
    ClosestImplicitNode = MiGetClosestImplicitNode(v10 + 1);
    v12 = *(_DWORD *)(a1 + 40);
    v13 = ClosestImplicitNode;
    v14 = (v12 & 0x2000) != 0 ? 1697 : 673;
    if ( (v12 & 0x4000) != 0 )
    {
      v14 = (*(_DWORD *)(a1 + 40) & 0x2000) != 0 ? 1953 : 929;
    }
    if ( (v12 & 2) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      MiLockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
    }
    else
    {
      CurrentThread = 0LL;
    }
    if ( (unsigned int)MiMakeZeroedPageTablesEx(PteAddress, v7, v14, 3, v13) )
    {
      if ( !MiPhysicalMemoryEverRemoved(*(_QWORD *)(a1 + 16), v6, 1) )
      {
        *(_DWORD *)(a1 + 40) |= 0x20000u;
      }
      MiCreateDynamicPfns(
        *(_QWORD *)(a1 + 16),
        v6,
        *(unsigned __int16 **)(a1 + 48),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 56));
      MiRemoveIoPageExclusion((__int64)&v16);
      if ( CurrentThread )
      {
        MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
      }
      return 0LL;
    }
    else
    {
      if ( CurrentThread )
      {
        MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, (__int64)CurrentThread);
      }
      MiRemoveIoPageExclusion((__int64)&v16);
      return 3221225626LL;
    }
  }
  else
  {
    ++dword_140E362CC;
  }
  return result;
}
