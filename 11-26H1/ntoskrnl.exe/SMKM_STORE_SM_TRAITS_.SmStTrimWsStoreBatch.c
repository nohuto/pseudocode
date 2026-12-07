/*
 * XREFs of ?SmStTrimWsStoreBatch@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAKPEAPEAXKKPEA_K@Z
 * Callers:
 *     ?SmStTrimWsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@_K@Z
 * Callees:
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseShared@@YAXPEAUVLOCK@@K@Z
 *     ExAllocatePool3
 *     ExFreePoolWithTag
 *     ZwQueryVirtualMemory
 *     ZwUnlockVirtualMemory
 */

void __fastcall SMKM_STORE<SM_TRAITS>::SmStTrimWsStoreBatch(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        _QWORD *a6)
{
  struct _KTHREAD *v6; // rbp
  __int64 v7; // r14
  unsigned int v9; // ebx
  __int64 v11; // rdi
  _QWORD *v12; // rsi
  unsigned int v13; // r12d
  unsigned int v14; // r12d
  PVOID *Pool3; // rdi
  unsigned int v16; // edx
  unsigned int v17; // r9d
  __int64 v18; // rax
  char *v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // ebx
  unsigned int v22; // eax
  void *v23; // rdx
  unsigned int v24; // ebp
  unsigned int v25; // ecx
  __int64 v26; // r8
  struct _KLOCK_ENTRIES *v27; // r9
  __int64 v28; // rbx
  bool v29; // zf
  int ExtendedParametersCount; // [rsp+20h] [rbp-58h]
  ULONG_PTR RegionSize[9]; // [rsp+30h] [rbp-48h] BYREF
  PVOID BaseAddress; // [rsp+80h] [rbp+8h] BYREF
  __int64 v33; // [rsp+88h] [rbp+10h]

  v33 = a2;
  v6 = (struct _KTHREAD *)(a1 + 2472);
  v7 = a4;
  v9 = 0;
  RegionSize[0] = 0LL;
  BaseAddress = 0LL;
  v11 = a2;
  StLockReleaseShared((unsigned __int64 *)(a1 + 2472));
  v12 = a6;
  v13 = *(_DWORD *)(a1 + 2640);
  RegionSize[0] = v13;
  if ( a6 )
  {
    v14 = v13 >> 12;
    Pool3 = (PVOID *)ExAllocatePool3(POOL_FLAG_NON_PAGED, 16 * v7 * v14, 'qWms', &ExtendedParameters, 1u);
    if ( Pool3 )
    {
      v16 = 0;
      v17 = 0;
      while ( v17 < (unsigned int)v7 )
      {
        v18 = v17++;
        v19 = *(char **)(a3 + 8 * v18);
        for ( BaseAddress = v19; v16 < v14 * v17; BaseAddress = (char *)BaseAddress + 4096 )
        {
          v20 = v16++;
          Pool3[2 * v20] = v19;
          v19 = (char *)BaseAddress + 4096;
        }
      }
      if ( ZwQueryVirtualMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             *Pool3,
             (MEMORY_INFORMATION_CLASS)4,
             Pool3,
             16 * v7 * v14,
             0LL) < 0 )
      {
        *v12 = 0LL;
      }
      else
      {
        v21 = 0;
        v22 = 0;
        if ( (_DWORD)v7 )
        {
          do
          {
            v23 = 0LL;
            v24 = v22 + 1;
            BaseAddress = 0LL;
            v25 = v14 * (v22 + 1);
            if ( v21 < v25 )
            {
              do
              {
                if ( ((__int64)Pool3[2 * v21 + 1] & 1) != 0 )
                {
                  v29 = (*v12)-- == 1LL;
                  v23 = *(void **)(a3 + 8LL * v22);
                  BaseAddress = v23;
                  if ( v29 )
                  {
                    break;
                  }
                }
                ++v21;
              }
              while ( v21 < v25 );
              if ( v23 )
              {
                ZwUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, RegionSize, 1u);
              }
            }
            if ( !*v12 )
            {
              break;
            }
            v22 = v24;
          }
          while ( v24 < (unsigned int)v7 );
          v6 = (struct _KTHREAD *)(a1 + 2472);
        }
      }
      ExFreePoolWithTag(Pool3, 0);
    }
    else
    {
      *v12 = 0LL;
    }
    v11 = v33;
LABEL_19:
    StLockAcquireShared(v6);
    if ( !(_DWORD)v7 )
    {
      return;
    }
    goto LABEL_20;
  }
  if ( !(_DWORD)v7 )
  {
    goto LABEL_19;
  }
  do
  {
    BaseAddress = *(PVOID *)(a3 + 8LL * v9);
    ZwUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, RegionSize, 1u);
    ++v9;
  }
  while ( v9 < (unsigned int)v7 );
  StLockAcquireShared(v6);
LABEL_20:
  v28 = 0LL;
  do
  {
    SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(a1, *(_DWORD *)(v11 + 4 * v28), v26, v27, ExtendedParametersCount, 2u);
    v28 = (unsigned int)(v28 + 1);
  }
  while ( (unsigned int)v28 < (unsigned int)v7 );
}
