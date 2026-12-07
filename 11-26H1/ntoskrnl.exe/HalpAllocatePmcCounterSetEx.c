/*
 * XREFs of HalpAllocatePmcCounterSetEx
 * Callers:
 *     HalpAllocatePmcCounterSet
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     HalpRequestPmuAccess
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 __fastcall HalpAllocatePmcCounterSetEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4,
        __int64 *a5,
        __int64 a6)
{
  __int64 *v6; // r14
  unsigned int v7; // r12d
  __int64 v8; // rsi
  int v9; // edi
  __int64 v10; // r15
  unsigned int v11; // ecx
  __int64 v12; // rcx
  void *v13; // rax
  __int64 v14; // rbx
  unsigned __int8 CurrentIrql; // r14
  __int64 v16; // rbp
  __int64 v17; // rax
  int v19; // edx
  __int64 v20; // rcx
  int v21; // edx
  int v22; // edx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rsi
  __int64 v29; // rdx
  int v30; // eax
  int v31; // ecx
  int v32; // ecx
  unsigned __int64 v33; // rax
  __int64 v34; // rdx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 i; // rsi
  unsigned int v39; // [rsp+40h] [rbp-88h]
  _GROUP_AFFINITY Affinity; // [rsp+50h] [rbp-78h] BYREF
  __int64 v41; // [rsp+60h] [rbp-68h]
  __int64 v42; // [rsp+68h] [rbp-60h]
  struct _KLOCK_ENTRIES *v43; // [rsp+70h] [rbp-58h]
  _GROUP_AFFINITY PreviousAffinity; // [rsp+78h] [rbp-50h] BYREF

  v6 = a5;
  v7 = a3;
  v42 = a6;
  Affinity = 0LL;
  v43 = a4;
  PreviousAffinity = 0LL;
  v41 = a2;
  v8 = (unsigned int)a1;
  v9 = HalpRequestPmuAccess(a1, a2, a3, a4);
  if ( v9 < 0 )
  {
    return (unsigned int)v9;
  }
  v10 = (unsigned int)v8;
  v11 = *((_DWORD *)KiGlobalState + v8);
  Affinity.Reserved[1] = 0;
  Affinity.Reserved[2] = 0;
  *(_DWORD *)&Affinity.Group = (unsigned __int16)(v11 >> 6);
  Affinity.Mask = 1LL << v11;
  KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  v13 = (void *)HalpMmAllocCtxAlloc(v12, 40 * v7 + 24);
  v14 = (__int64)v13;
  if ( !v13 )
  {
    v9 = -1073741801;
    goto LABEL_15;
  }
  memset_0(v13, 0, 40 * v7 + 24);
  v9 = 0;
  *(_DWORD *)(v14 + 20) = v7;
  *(_DWORD *)(v14 + 16) = v8;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  v16 = 0LL;
  v17 = 0LL;
  v39 = 0;
  while ( 1 )
  {
    if ( (unsigned int)v16 >= v7 )
    {
      if ( v9 >= 0 )
      {
        v26 = HalpCounterSetInfo + 24 * v10;
        v27 = *(_QWORD *)v26;
        if ( *(_QWORD *)(*(_QWORD *)v26 + 8LL) != v26 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v14 = v27;
        *(_QWORD *)(v14 + 8) = v26;
        *(_QWORD *)(v27 + 8) = v14;
        *(_QWORD *)v26 = v14;
      }
      goto LABEL_10;
    }
    v28 = 5 * v17;
    v29 = *(unsigned int *)(v41 + 4 * v16);
    *(_DWORD *)(v14 + 40 * v17 + 40) = v29;
    v30 = guard_dispatch_icall_no_overrides(
            1LL,
            v29,
            v14 + 44 + 40 * v17,
            v14 + 52 + 40 * v17,
            v14 + 48 + 40 * v17,
            v14 + 56 + 40 * v17);
    v9 = v30;
    if ( v30 < 0 )
    {
      break;
    }
    _InterlockedIncrement(&dword_140FBD44C);
    v31 = *(_DWORD *)(v14 + 8 * v28 + 44);
    if ( v31 )
    {
      v32 = v31 - 1;
      if ( !v32 )
      {
        v33 = __readpmc(*(_DWORD *)(v14 + 8 * v28 + 48));
        LODWORD(v34) = HIDWORD(v33);
        v33 = (unsigned int)v33;
        v34 = (unsigned int)v34;
        goto LABEL_39;
      }
      if ( v32 == 1 )
      {
        v33 = __readmsr(*(_DWORD *)(v14 + 8 * v28 + 48));
        LODWORD(v34) = HIDWORD(v33);
        v33 = (unsigned int)v33;
        v34 = (unsigned int)v34;
LABEL_39:
        v35 = (v34 << 32) | v33;
        goto LABEL_41;
      }
    }
    v35 = 0LL;
LABEL_41:
    v36 = *(unsigned int *)(v14 + 8 * v28 + 48);
    ++v39;
    *(_QWORD *)(v14 + 8 * v28 + 24) = v35;
    v9 = guard_dispatch_icall_no_overrides(v36, v14 + 60 + 8 * v28);
    if ( v42 )
    {
      *(_DWORD *)(v42 + 4 * v16) = *(_DWORD *)(v14 + 8 * v28 + 52);
    }
    v37 = *(unsigned int *)(v14 + 8 * v28 + 52);
    if ( (_DWORD)v37 != -1 )
    {
      v19 = *(_DWORD *)(v14 + 8 * v28 + 56);
      v20 = *(_QWORD *)(KiProcessorBlock[v10] + 88);
      if ( v19 )
      {
        v21 = v19 - 1;
        if ( v21 )
        {
          v22 = v21 - 99;
          if ( v22 )
          {
            if ( v22 != 1 )
            {
              goto LABEL_26;
            }
            v20 += 72LL;
          }
          else
          {
            v20 += 48LL;
          }
        }
        else
        {
          v20 += 24LL;
        }
      }
      if ( v20 )
      {
        v23 = 3 * v37;
        v24 = *(_QWORD *)(v20 + 16);
        v25 = 2 * v23;
        if ( v43 )
        {
          *(_DWORD *)(v24 + 8 * v25 + 32) = v43->Thread;
        }
        else
        {
          *(_DWORD *)(v24 + 8 * v25 + 32) = 1701736270;
        }
      }
    }
LABEL_26:
    v17 = v39;
    v16 = (unsigned int)(v16 + 1);
  }
  if ( v30 == -1073741637 )
  {
    --*(_DWORD *)(v14 + 20);
    v9 = 0;
    goto LABEL_26;
  }
  for ( i = 0LL; (unsigned int)i < (unsigned int)v16; i = (unsigned int)(i + 1) )
  {
    guard_dispatch_icall_no_overrides(*(unsigned int *)(v14 + 40 * i + 40), v14 + 48 + 40 * i);
    _InterlockedDecrement(&dword_140FBD44C);
  }
LABEL_10:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v9 < 0 )
  {
    HalpMmAllocCtxFree(CurrentIrql, v14);
  }
  v6 = a5;
LABEL_15:
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  _InterlockedCompareExchange(&dword_140FBD448, 0, 1);
  if ( v9 >= 0 )
  {
    *v6 = v14;
  }
  return (unsigned int)v9;
}
