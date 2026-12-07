/*
 * XREFs of KeSetSystemMultipleGroupAffinityThread
 * Callers:
 *     MiCombineAllPhysicalMemory
 *     PsSetSystemMultipleGroupAffinityThread
 * Callees:
 *     KeYieldProcessorEx
 *     KiCpuPartitionCheckAffinitization
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetSystemAffinityThread
 */

__int64 __fastcall KeSetSystemMultipleGroupAffinityThread(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  unsigned int v4; // ebp
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned int i; // r8d
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // r15
  __int64 CurrentThread; // rdi
  int v14; // eax
  char v15; // r10
  __int64 v16; // rcx
  unsigned __int16 *v17; // rdx
  unsigned __int16 j; // ax
  __int64 v19; // rcx
  int v20; // ecx
  int v21; // ecx
  unsigned int v22; // edx
  _WORD *v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  struct _KAFFINITY_EX *v26; // r8
  unsigned int v27; // ebx
  _QWORD *v29[7]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v30; // [rsp+88h] [rbp+20h] BYREF

  v4 = a2;
  v29[0] = 0LL;
  KeGetCurrentIrql();
  if ( KeGetCurrentIrql() > 2u )
  {
    return (unsigned int)-1073741811;
  }
  if ( a2 > KeActiveProcessors.Count )
  {
    return (unsigned int)-1073741811;
  }
  if ( *(_BYTE *)(a3 + 18) >= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v6 = *(_QWORD *)(a3 + 24);
  if ( !*(_WORD *)v6 )
  {
    return (unsigned int)-1073741811;
  }
  LODWORD(v7) = *(unsigned __int16 *)(v6 + 2);
  if ( *(_WORD *)v6 > (unsigned __int16)v7 || *(_DWORD *)(v6 + 4) || (unsigned __int16)v7 < KeActiveProcessors.Count )
  {
    return (unsigned int)-1073741811;
  }
  for ( i = 0; i < v4; ++i )
  {
    v9 = 16LL * i;
    if ( *(_WORD *)(a1 + v9 + 10) | (unsigned __int16)(*(_WORD *)(a1 + v9 + 12) | *(_WORD *)(a1 + v9 + 14)) )
    {
      return (unsigned int)-1073741811;
    }
    v10 = *(unsigned __int16 *)(a1 + v9 + 8);
    if ( (unsigned __int16)v10 >= KeActiveProcessors.Count )
    {
      return (unsigned int)-1073741811;
    }
    v7 = *(_QWORD *)(a1 + 16LL * i);
    if ( (KeActiveProcessors.Bitmap[v10] & v7) != v7 )
    {
      return (unsigned int)-1073741811;
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v7) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v7);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v30 = 0;
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v30);
    }
    while ( *(_QWORD *)(CurrentThread + 64) );
  }
  v14 = *(_DWORD *)(CurrentThread + 116);
  v15 = 1;
  if ( (v14 & 8) == 0 )
  {
    *(_DWORD *)(CurrentThread + 116) = v14 | 8;
    if ( (*(_BYTE *)(a3 + 19) & 1) == 0 )
    {
LABEL_35:
      *(_BYTE *)(a3 + 18) = 0;
      goto LABEL_36;
    }
LABEL_53:
    *(_QWORD *)(CurrentThread + 64) = 0LL;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    return (unsigned int)-1073741811;
  }
  v16 = *(_QWORD *)(CurrentThread + 1104);
  if ( !v16 )
  {
    v17 = *(unsigned __int16 **)(CurrentThread + 576);
    for ( j = 0; j < *v17; ++j )
    {
      v19 = j;
      if ( *(_QWORD *)&v17[4 * j + 4] )
      {
        goto LABEL_50;
      }
    }
LABEL_51:
    *(_BYTE *)(a3 + 19) |= 2u;
    *(_BYTE *)(a3 + 18) = 2;
    goto LABEL_36;
  }
  if ( v16 == a3 )
  {
    if ( *(_BYTE *)(a3 + 18) != 1 )
    {
      v15 = 0;
      goto LABEL_36;
    }
    goto LABEL_53;
  }
  if ( (*(_BYTE *)(a3 + 19) & 1) != 0 )
  {
    goto LABEL_53;
  }
  v20 = *(unsigned __int8 *)(v16 + 18);
  if ( !v20 )
  {
    goto LABEL_35;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    v17 = *(unsigned __int16 **)(CurrentThread + 576);
    for ( j = 0; j < *v17; ++j )
    {
      v19 = j;
      if ( *(_QWORD *)&v17[4 * j + 4] )
      {
LABEL_50:
        *(_OWORD *)(a3 + 8) = 0LL;
        *(_WORD *)(a3 + 16) = j;
        *(_QWORD *)(a3 + 8) = *(_QWORD *)&v17[4 * v19 + 4];
        goto LABEL_51;
      }
    }
    goto LABEL_51;
  }
  if ( v21 == 1 )
  {
    goto LABEL_35;
  }
LABEL_36:
  v22 = 0;
  if ( (_WORD)v4 )
  {
    while ( 1 )
    {
      v23 = *(_WORD **)(a3 + 24);
      v24 = *(unsigned __int16 *)(a1 + 16LL * v22 + 8);
      v25 = *(_QWORD *)(a1 + 16LL * v22);
      if ( *v23 > (unsigned __int16)v24 )
      {
        goto LABEL_40;
      }
      if ( v23[1] > (unsigned __int16)v24 )
      {
        break;
      }
LABEL_41:
      if ( ++v22 >= v4 )
      {
        goto LABEL_42;
      }
    }
    *v23 = v24 + 1;
LABEL_40:
    *(_QWORD *)&v23[4 * v24 + 4] |= v25;
    goto LABEL_41;
  }
LABEL_42:
  if ( v15 )
  {
    *(_BYTE *)(a3 + 19) |= 1u;
    *(_QWORD *)a3 = *(_QWORD *)(CurrentThread + 1104);
    *(_QWORD *)(CurrentThread + 1104) = a3;
  }
  v26 = *(struct _KAFFINITY_EX **)(a3 + 24);
  v29[0] = 0LL;
  KiSetSystemAffinityThread(CurrentThread, CurrentPrcb, v26, 0LL, 0x800u, (__int64 *)v29);
  KiProcessDeferredReadyList(CurrentPrcb, v29, CurrentIrql);
  v27 = 0;
  if ( (WORD2(xmmword_140FC1C10) & 0x200) != 0 )
  {
    KiCpuPartitionCheckAffinitization(
      *(_QWORD *)(CurrentThread + 544),
      CurrentThread,
      *(struct _KAFFINITY_EX **)(CurrentThread + 576),
      1u);
  }
  return v27;
}
