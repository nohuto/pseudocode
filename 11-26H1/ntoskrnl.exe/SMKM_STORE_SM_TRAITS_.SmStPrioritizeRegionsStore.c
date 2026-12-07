/*
 * XREFs of ?SmStPrioritizeRegionsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PRIORITIZE_REGIONS_CTX@@@Z
 * Callers:
 *     ?SmHighMemPriorityWatchdogWorker@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 * Callees:
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseShared@@YAXPEAUVLOCK@@K@Z
 *     __security_check_cookie
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmSetPriorityVaRanges
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStPrioritizeRegionsStore(__int64 a1, __int64 *a2)
{
  bool v2; // zf
  unsigned int v5; // r13d
  unsigned int v6; // esi
  __int64 v7; // r9
  __int64 v8; // r14
  unsigned int v9; // eax
  unsigned int v10; // r8d
  __int64 v11; // rsi
  unsigned int v12; // edi
  char *v14; // rdi
  char *v15; // rsi
  _QWORD *v16; // rcx
  char *i; // rax
  char *v18; // r10
  _QWORD *v19; // r8
  unsigned int v20; // r9d
  unsigned __int64 v21; // rcx
  __int64 v22; // rax
  unsigned __int64 v23; // rcx
  unsigned int v24; // r8d
  __int64 v25; // r8
  struct _KLOCK_ENTRIES *v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  _BYTE *v30; // rcx
  char *j; // rdx
  __int64 v32; // rax
  __int64 v33; // rax
  int MemoryInformationLength; // [rsp+20h] [rbp-E0h]
  unsigned int v35; // [rsp+30h] [rbp-D0h]
  unsigned int v36; // [rsp+34h] [rbp-CCh]
  unsigned int v37; // [rsp+38h] [rbp-C8h]
  _KAPC_STATE ApcState; // [rsp+40h] [rbp-C0h] BYREF
  char *v39; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v40[63]; // [rsp+78h] [rbp-88h]
  _BYTE MemoryInformation[512]; // [rsp+270h] [rbp+170h] BYREF

  v2 = (*(_BYTE *)(a1 + 2469) & 4) == 0;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( v2 )
  {
    return (unsigned int)-1073741637;
  }
  v5 = *(_DWORD *)(a1 + 2104);
  if ( !v5 )
  {
    return 0;
  }
  v6 = *(_DWORD *)(a1 + 2640);
  KeStackAttachProcess(*(PRKPROCESS *)(a1 + 3056), &ApcState);
  StLockAcquireShared((struct _KTHREAD *)(a1 + 2472));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 3068));
  if ( !*(_DWORD *)(a1 + 2644) )
  {
    goto LABEL_9;
  }
  v8 = 0LL;
  v9 = v6 >> 12;
  v10 = 0;
  v11 = v6 & 0xFFFFF000;
  v37 = v9;
  v35 = v11;
  do
  {
    if ( v10 >= v5 )
    {
      break;
    }
    if ( (*(_QWORD *)(*(_QWORD *)(a1 + 2648) + 8 * v8) & 0x7FFFFFFFFFFF0000LL) == 0
      || *(_WORD *)(*(_QWORD *)(a1 + 1432) + 2 * v8) >> 13 != 6 )
    {
      goto LABEL_8;
    }
    v36 = v10 + 1;
    v14 = (char *)SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(a1, v8, 0, v7, 0);
    if ( (unsigned __int64)v14 <= 4 )
    {
      goto LABEL_30;
    }
    StLockReleaseShared((unsigned __int64 *)(a1 + 2472));
    if ( !*a2 )
    {
      v29 = *(unsigned int *)(a1 + 2640);
      v39 = v14;
      v40[0] = v29;
      MmSetPriorityVaRanges(1uLL, (unsigned __int64 *)&v39, 5u);
      goto LABEL_29;
    }
    v15 = &v14[v11];
    v16 = MemoryInformation;
    for ( i = v14; i < v15; v16 += 2 )
    {
      *v16 = i;
      i += 4096;
    }
    if ( ZwQueryVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           v14,
           (MEMORY_INFORMATION_CLASS)4,
           MemoryInformation,
           16LL * v37,
           0LL) < 0 )
    {
      v30 = MemoryInformation;
      for ( j = v14; j < v15; *((_QWORD *)v30 - 1) = v32 & 0xFFFFFFFFF8FFFFFEuLL | 0x6000001 )
      {
        v32 = *((_QWORD *)v30 + 1);
        v30 += 16;
        j += 4096;
      }
    }
    v18 = v14;
    v19 = MemoryInformation;
    v20 = 0;
    while ( v18 < v15 )
    {
      if ( (v19[1] & 1) != 0 || (v19[1] & 0xC00000LL) == 0x400000 )
      {
        v21 = v19[1] & 0x7000000LL;
        if ( v21 == 100663296 )
        {
          if ( !*a2 )
          {
            v33 = *(unsigned int *)(a1 + 2640);
            v24 = 5;
            v39 = v14;
            v40[0] = v33;
            v23 = 1LL;
            goto LABEL_27;
          }
          v22 = *a2 - 1;
          goto LABEL_23;
        }
        if ( v21 < 0x6000000 )
        {
          v27 = *a2;
          if ( *a2 )
          {
            v28 = 2LL * v20++;
            v40[v28 - 1] = *v19;
            v22 = v27 - 1;
            v40[v28] = 4096LL;
LABEL_23:
            *a2 = v22;
          }
        }
      }
      v18 += 4096;
      v19 += 2;
    }
    if ( !v20 )
    {
      goto LABEL_28;
    }
    v23 = v20;
    v24 = 6;
LABEL_27:
    MmSetPriorityVaRanges(v23, (unsigned __int64 *)&v39, v24);
LABEL_28:
    v11 = v35;
LABEL_29:
    StLockAcquireShared((struct _KTHREAD *)(a1 + 2472));
    SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(a1, v8, v25, v26, MemoryInformationLength, 0);
LABEL_30:
    v10 = v36;
LABEL_8:
    v8 = (unsigned int)(v8 + 1);
  }
  while ( (unsigned int)v8 < *(_DWORD *)(a1 + 2644) );
LABEL_9:
  StLockReleaseShared((unsigned __int64 *)(a1 + 2472));
  v12 = 0;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 3068));
  KiUnstackDetachProcess((__int64)&ApcState, 0);
  return v12;
}
