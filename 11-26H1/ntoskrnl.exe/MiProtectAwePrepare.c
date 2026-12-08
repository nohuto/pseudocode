/*
 * XREFs of MiProtectAwePrepare
 * Callers:
 *     MiProtectAweRegion
 * Callees:
 *     MiGetAweNode
 *     MiGetAweViewPageSize
 *     MiGetPteAddress
 *     MiGetVadCacheAttribute
 *     MiLockAweVadsShared
 *     MiPageChainCount
 *     MiPageSizeToPteLevel
 *     MiReadVadFlags
 *     MiUnlockAweVadsShared
 */

__int64 __fastcall MiProtectAwePrepare(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 PteAddress; // rax
  unsigned __int64 v4; // rcx
  __int64 AweNode; // r14
  __int64 v6; // rcx
  unsigned int VadFlags; // eax
  __int64 v8; // rbp
  unsigned int v9; // ebx
  ULONG_PTR v10; // r11
  int v11; // r8d
  int v12; // r8d
  int VadCacheAttribute; // eax
  int v14; // r8d
  int v15; // r9d
  int v16; // ecx
  int v17; // ecx
  unsigned int v18; // eax
  unsigned __int64 AweViewPageSize; // r9
  unsigned __int64 v20; // r10
  int v21; // eax
  unsigned __int64 v22; // r9
  __int64 v23; // r10
  int v24; // r11d
  __int64 v25; // rcx

  CurrentThread = KeGetCurrentThread();
  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)(a1 + 104) = (char *)CurrentThread->ApcState.Process + 1024;
  PteAddress = MiGetPteAddress(*(_QWORD *)a1);
  v4 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 16) = PteAddress;
  *(_QWORD *)(a1 + 24) = MiGetPteAddress(v4);
  MiLockAweVadsShared((__int64)CurrentThread);
  AweNode = MiGetAweNode(*(_QWORD *)a1);
  v6 = *(_QWORD *)(AweNode + 40);
  *(_QWORD *)(a1 + 48) = v6;
  *(_BYTE *)(AweNode + 72) = 0;
  VadFlags = MiReadVadFlags(v6);
  v8 = *(_QWORD *)(AweNode + 48);
  v9 = VadFlags;
  MiUnlockAweVadsShared(CurrentThread, v10);
  v11 = *(_DWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 96) = v8;
  if ( v11 == 24 )
  {
    LOBYTE(v17) = 24;
  }
  else
  {
    v12 = v11 & 7;
    if ( v12 != 1 && v12 != 4 )
    {
      return 3221225496LL;
    }
    VadCacheAttribute = MiGetVadCacheAttribute(v9);
    if ( VadCacheAttribute )
    {
      v16 = 0;
      if ( VadCacheAttribute == 2 )
      {
        v16 = v15;
      }
    }
    else
    {
      v16 = 8;
    }
    v17 = v14 | v16;
    *(_DWORD *)(a1 + 32) = v17;
  }
  if ( (*(_DWORD *)(v8 + 8) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 36) = (v9 >> 5) & 0x1F;
    if ( (v9 & 0xE0) != 0x20 || (v17 & 7) == 1 )
    {
      goto LABEL_14;
    }
    return 3221225496LL;
  }
  *(_DWORD *)(a1 + 36) = 4;
LABEL_14:
  if ( (v9 & 0x180000) == 0x180000 )
  {
    *(_DWORD *)(a1 + 56) |= 1u;
    v18 = 0;
  }
  else
  {
    v18 = 0x80000000;
  }
  *(_DWORD *)(a1 + 64) = v18;
  MiPageChainCount((_KPROCESS *)v8);
  AweViewPageSize = MiGetAweViewPageSize(AweNode);
  if ( !AweViewPageSize )
  {
    AweViewPageSize = v20;
  }
  *(_QWORD *)(a1 + 88) = AweViewPageSize;
  v21 = MiPageSizeToPteLevel(AweViewPageSize);
  if ( v21 < 1 )
  {
    v25 = v23;
  }
  else
  {
    *(_DWORD *)(a1 + 64) = v24;
    v25 = 1LL;
  }
  *(_QWORD *)(a1 + 72) = v25;
  *(_DWORD *)(a1 + 60) = v21;
  if ( v23 != 1
    && (((*(_DWORD *)(a1 + 16) >> 3) & 0x1FFu) % v22
     || (((__int64)(*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) >> 3) + 1) % v22) )
  {
    return 3221225496LL;
  }
  *(_QWORD *)(a1 + 80) = v23;
  return 0LL;
}
