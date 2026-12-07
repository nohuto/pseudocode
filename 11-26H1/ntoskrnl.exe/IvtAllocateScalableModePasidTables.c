/*
 * XREFs of IvtAllocateScalableModePasidTables
 * Callers:
 *     IvtAllocateTranslationStructures
 *     IvtGrowPasidTable
 *     IvtInitializeIommu
 * Callees:
 *     ExtEnvAllocateMemory
 *     ExtEnvAllocatePhysicalMemory
 *     IvtExtendScalableModePasidTables
 *     IvtFreeScalableModePasidTables
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memmove
 *     memset_0
 */

__int64 __fastcall IvtAllocateScalableModePasidTables(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        int a7,
        __int64 *a8,
        _QWORD *a9)
{
  _QWORD *v9; // r15
  _DWORD *v10; // rdi
  int v13; // r12d
  int v14; // esi
  __int64 v15; // rcx
  __int64 v16; // r13
  _QWORD *v17; // rbx
  int v18; // eax
  unsigned int v19; // r12d
  MEMORY_CACHING_TYPE v20; // r9d
  _QWORD *CurrentIrql; // rax
  unsigned __int64 v22; // r14
  _QWORD *v23; // rax
  __int64 v24; // rcx
  _QWORD *v25; // rcx
  __int64 v26; // rdx
  unsigned int v27; // ebp
  unsigned int v28; // ebx
  unsigned __int8 v29; // bl
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  PHYSICAL_ADDRESS v33; // [rsp+A8h] [rbp+10h] BYREF
  int v34; // [rsp+B0h] [rbp+18h]
  size_t Size; // [rsp+B8h] [rbp+20h]

  v34 = a3;
  v9 = a9;
  v10 = 0LL;
  v33.QuadPart = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a9 )
  {
    if ( a2 )
    {
      *a9 = *(_QWORD *)(a2 + 80);
LABEL_25:
      v13 = **(_DWORD **)(a2 + 72);
      goto LABEL_6;
    }
    *a9 = 0LL;
  }
  else if ( a2 )
  {
    goto LABEL_25;
  }
  v13 = -1;
LABEL_6:
  a9 = 0LL;
  v14 = -1073741823;
  if ( a4 >= 0x100000 )
  {
    goto LABEL_49;
  }
  if ( a5 >= 0x100000 )
  {
    goto LABEL_49;
  }
  if ( a5 < a4 )
  {
    goto LABEL_49;
  }
  if ( (a4 & 0xFFFFFFC0) > 0xFFFC0 )
  {
    goto LABEL_49;
  }
  v15 = a5 & 0xFFFFFFC0;
  if ( (unsigned int)v15 > 0xFFFC0 )
  {
    goto LABEL_49;
  }
  LODWORD(Size) = v15 + 64;
  v14 = ExtEnvAllocateMemory(v15, 8 * (((unsigned int)(v15 + 64) >> 6) & 0x3FFF) + 64, &a9);
  if ( v14 < 0 )
  {
    goto LABEL_49;
  }
  v16 = (__int64)a9;
  v17 = a9;
  a9[1] = a9;
  *v17 = v17;
  v17[3] = v17 + 2;
  v17[2] = v17 + 2;
  v18 = v34;
  *((_DWORD *)v17 + 10) = v13;
  v19 = Size;
  *((_DWORD *)v17 + 8) = 0;
  *((_DWORD *)v17 + 9) = v19;
  *((_DWORD *)v17 + 11) = v18;
  *((_DWORD *)v17 + 12) = a6;
  v20 = *(_DWORD *)(a1 + 272);
  LODWORD(Size) = (8 * ((v19 >> 6) & 0x3FFF) + 4095) & 0xFFFFF000;
  v14 = ExtEnvAllocatePhysicalMemory((__int64)&v33, Size, 0x1000u, v20, &v33, (PVOID *)v17 + 7);
  if ( v14 >= 0 )
  {
    memset_0(*(void **)(v16 + 56), 0, (unsigned int)Size);
    v14 = IvtExtendScalableModePasidTables(a1, v16, a4, a7);
  }
  CurrentIrql = (_QWORD *)KeGetCurrentIrql();
  a9 = CurrentIrql;
  if ( (_BYTE)CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags((unsigned __int8)CurrentIrql, 15);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 208), &LockHandle);
  if ( !a2 )
  {
LABEL_27:
    v22 = 0LL;
    if ( v14 < 0 )
    {
      goto LABEL_43;
    }
    if ( a2 && *(_QWORD **)v16 == v17 )
    {
      v23 = (_QWORD *)(a1 + 56);
      v24 = *(_QWORD *)(a1 + 56);
      if ( *(_QWORD *)(v24 + 8) != a1 + 56 )
      {
        goto LABEL_34;
      }
      *(_QWORD *)v16 = v24;
      *(_QWORD *)(v16 + 8) = v23;
      *(_QWORD *)(v24 + 8) = v17;
      *v23 = v17;
    }
    if ( *(_QWORD *)(v16 + 16) != v16 + 16 )
    {
      goto LABEL_36;
    }
    v25 = (_QWORD *)(a1 + 88);
    v26 = *(_QWORD *)(a1 + 88);
    if ( *(_QWORD *)(v26 + 8) == a1 + 88 )
    {
      *(_QWORD *)(v16 + 16) = v26;
      *(_QWORD *)(v16 + 24) = v25;
      *(_QWORD *)(v26 + 8) = v16 + 16;
      *v25 = v16 + 16;
      goto LABEL_36;
    }
LABEL_34:
    __fastfail(3u);
  }
  v10 = *(_DWORD **)(a2 + 80);
  if ( !v10 || v34 != v10[11] || v19 > v10[9] || a4 >= v10[8] )
  {
    v10 = 0LL;
    goto LABEL_27;
  }
  v22 = (unsigned __int64)v17;
  v16 = *(_QWORD *)(a2 + 80);
  v17 = (_QWORD *)v16;
  v14 = 0;
LABEL_36:
  if ( a6 != *((_DWORD *)v17 + 12) )
  {
    *(_DWORD *)(v16 + 48) = 1;
  }
  if ( v10 )
  {
    if ( v17 != (_QWORD *)v10 && *((_DWORD *)v17 + 11) == v10[11] )
    {
      v27 = 0;
      v28 = (v10[8] >> 6) & 0x3FFF;
      if ( v28 )
      {
        do
        {
          memmove(*(void **)(v16 + 8LL * v27 + 64), *(const void **)&v10[2 * v27 + 16], 0x1000uLL);
          ++v27;
        }
        while ( v27 < v28 );
      }
    }
  }
LABEL_43:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v29 = (unsigned __int8)a9;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)a9);
  }
  __writecr8(v29);
  if ( v22 )
  {
    IvtFreeScalableModePasidTables(a1, v22);
  }
  if ( v14 >= 0 )
  {
    *a8 = v16;
    return (unsigned int)v14;
  }
LABEL_49:
  *a8 = 0LL;
  if ( v9 )
  {
    *v9 = 0LL;
  }
  return (unsigned int)v14;
}
