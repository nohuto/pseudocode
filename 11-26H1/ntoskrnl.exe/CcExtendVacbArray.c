/*
 * XREFs of CcExtendVacbArray
 * Callers:
 *     CcSetFileSizesEx
 * Callees:
 *     CcAcquireBcbLockAndVacbLock
 *     CcAllocateVacbLevel
 *     CcCalculateVacbLevelLockCount
 *     CcFreeUnusedVacbLevels
 *     CcReleaseBcbLockAndVacbLock
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     memmove
 *     memset_0
 *     VacbLevelReference
 */

__int64 __fastcall CcExtendVacbArray(__int64 a1, __int64 a2)
{
  BOOL v4; // r12d
  __int64 v5; // r14
  unsigned int v6; // ecx
  unsigned int v7; // edi
  unsigned int v8; // edi
  __int64 v9; // r13
  unsigned int v10; // eax
  unsigned int v11; // r12d
  char *v13; // rax
  char *v14; // r9
  __int64 v15; // rdx
  unsigned int v16; // r14d
  int v17; // ecx
  unsigned int v18; // r15d
  __int64 v19; // rax
  char *v20; // rcx
  char **v21; // rdx
  char **v22; // r8
  char *v23; // rdx
  _QWORD *v24; // rcx
  unsigned int i; // eax
  unsigned int v26; // edi
  KIRQL v27; // al
  _QWORD *v28; // rax
  _QWORD *v29; // rdi
  __int64 v30; // rax
  _QWORD *v31; // rcx
  _DWORD *v32; // rax
  __int64 v33; // r9
  char **v34; // r8
  char *j; // rdx
  char *v36; // r9
  _QWORD *v37; // rdi
  __int64 v38; // r8
  _QWORD *v39; // rax
  _QWORD *v40; // [rsp+30h] [rbp-20h] BYREF
  _QWORD **v41; // [rsp+38h] [rbp-18h]
  __int64 v42; // [rsp+40h] [rbp-10h]
  unsigned int v43; // [rsp+48h] [rbp-8h]
  int v44; // [rsp+4Ch] [rbp-4h]
  int v45; // [rsp+98h] [rbp+48h]
  char *PoolWithTag; // [rsp+A0h] [rbp+50h]
  char *P; // [rsp+A8h] [rbp+58h]

  v44 = 0;
  if ( a2 >= 0 )
  {
    v4 = 0;
    v45 = 0;
    if ( (*(_DWORD *)(a1 + 152) & 0x200) != 0 )
    {
      v4 = a2 > 0x200000;
      v45 = v4;
    }
    v5 = *(_QWORD *)(a1 + 32);
    v41 = &v40;
    v40 = &v40;
    v42 = 0LL;
    v43 = 0;
    if ( a2 <= v5 )
    {
      goto LABEL_32;
    }
    if ( v5 >= 0x2000000 )
    {
LABEL_31:
      v15 = v5;
      if ( a2 <= v5 )
      {
LABEL_32:
        CcFreeUnusedVacbLevels((__int64)&v40);
        return 0LL;
      }
      v16 = 1;
      v17 = 25;
      if ( v15 > 0x2000000 )
      {
        do
        {
          v17 += 7;
          ++v16;
        }
        while ( v15 > 1LL << v17 );
      }
      v18 = v16;
      if ( (a2 - 1) >> v17 )
      {
        do
        {
          v17 += 7;
          v26 = v18++;
        }
        while ( (a2 - 1) >> v17 );
        if ( v18 > v16 )
        {
          v27 = KeAcquireQueuedSpinLock(4uLL);
          if ( v18 >= CcMaxVacbLevelsSeen )
          {
            CcMaxVacbLevelsSeen = v26 + 2;
          }
          KeReleaseQueuedSpinLock(4uLL, v27);
          for ( i = v43; v18 - v16 > i; i = ++v43 )
          {
            v28 = ExAllocateFromNPagedLookasideList((PPAGED_LOOKASIDE_LIST)&CcVacbLevelLookasideList);
            if ( !v28 )
            {
              CcFreeUnusedVacbLevels((__int64)&v40);
              return 3221225626LL;
            }
            v24 = v41;
            if ( *v41 != &v40 )
            {
              goto LABEL_52;
            }
            v28[1] = v41;
            *v28 = &v40;
            *v24 = v28;
            v41 = (_QWORD **)v28;
          }
          CcAcquireBcbLockAndVacbLock(v4, a1);
          if ( v16 == 1 )
          {
            CcCalculateVacbLevelLockCount(a1, *(_QWORD *)(a1 + 88));
          }
          if ( *(_QWORD *)VacbLevelReference(a1, *(_QWORD *)(a1 + 88), v16 - 1) )
          {
            while ( 1 )
            {
              v29 = v40;
              if ( v40 == &v40 )
              {
                KeBugCheckEx(0x34u, 0x163BuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
              }
              v30 = *v40;
              if ( *(_QWORD **)(*v40 + 8LL) != v40 )
              {
                goto LABEL_52;
              }
              v31 = (_QWORD *)v40[1];
              if ( (_QWORD *)*v31 != v40 )
              {
                goto LABEL_52;
              }
              *v31 = v30;
              *(_QWORD *)(v30 + 8) = v31;
              --v43;
              ++v16;
              memset_0(v29 + 1, 0, 0x400uLL);
              *v29 = 0LL;
              *v29 = *(_QWORD *)(a1 + 88);
              v32 = (_DWORD *)VacbLevelReference(a1, (__int64)v29, v16);
              ++*v32;
              *(_QWORD *)(a1 + 88) = v29;
              if ( v18 <= v16 )
              {
                goto LABEL_68;
              }
            }
          }
          if ( v16 == 1 && (*(_DWORD *)(a1 + 152) & 0x200) != 0 )
          {
            v37 = *(_QWORD **)(a1 + 88);
            *(_QWORD *)(a1 + 88) = CcAllocateVacbLevel((__int64)&v40, 0);
            v38 = v37[128];
            v39 = (_QWORD *)v37[255];
            *(_QWORD *)(v38 + 8) = v39;
            *v39 = v38;
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&CcVacbLevelWithBcbListHeadsLookasideList, v37);
          }
LABEL_68:
          *(_QWORD *)(a1 + 32) = a2;
          CcReleaseBcbLockAndVacbLock(v4, a1);
        }
      }
      *(_QWORD *)(a1 + 32) = a2;
      goto LABEL_32;
    }
    v5 = a2;
    if ( a2 >= 0x2000000 )
    {
      v5 = 0x2000000LL;
    }
    if ( HIDWORD(v5) )
    {
      v6 = -1;
    }
    else if ( (unsigned int)v5 > 0x100000 )
    {
      v6 = 8 * ((unsigned int)v5 >> 18);
    }
    else
    {
      v6 = 32;
    }
    if ( *(_DWORD *)(a1 + 36) )
    {
      v8 = -1;
    }
    else
    {
      v7 = *(_DWORD *)(a1 + 32);
      if ( v7 > 0x100000 )
      {
        v8 = 8 * (v7 >> 18);
      }
      else
      {
        v8 = 32;
      }
    }
    if ( v6 <= v8 )
    {
LABEL_30:
      *(_QWORD *)(a1 + 32) = v5;
      goto LABEL_31;
    }
    v9 = v6;
    if ( v4 )
    {
      v6 += (v6 + 15) & 0xFFFFFFF0;
    }
    v10 = v6 + 8;
    if ( a2 < 0x2000000 )
    {
      v10 = v6;
    }
    v11 = v10;
    PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, v10, 'pVcC');
    if ( !PoolWithTag )
    {
      return 3221225626LL;
    }
    CcAcquireBcbLockAndVacbLock(v45, a1);
    v13 = *(char **)(a1 + 88);
    P = v13;
    if ( v13 )
    {
      memmove(PoolWithTag, v13, v8);
    }
    else
    {
      v8 = 0;
    }
    memset_0(&PoolWithTag[v8], 0, (unsigned int)v9 - v8);
    v14 = PoolWithTag;
    if ( a2 >= 0x2000000 )
    {
      *(_QWORD *)&PoolWithTag[v11 - 8] = 0LL;
    }
    v4 = v45;
    if ( !v45 )
    {
LABEL_27:
      *(_QWORD *)(a1 + 88) = v14;
      *(_QWORD *)(a1 + 32) = v5;
      CcReleaseBcbLockAndVacbLock(v45, a1);
      if ( P != (char *)(a1 + 56) && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      goto LABEL_30;
    }
    v19 = 0LL;
    v20 = &PoolWithTag[v9];
    if ( *(__int64 *)(a1 + 32) > 0x200000 && P )
    {
      for ( j = &P[v8]; ; j += 16 )
      {
        v33 = *(_QWORD *)j;
        if ( *(char **)(*(_QWORD *)j + 8LL) != j )
        {
          goto LABEL_52;
        }
        v34 = (char **)*((_QWORD *)j + 1);
        if ( *v34 != j )
        {
          goto LABEL_52;
        }
        *v34 = (char *)v33;
        *(_QWORD *)(v33 + 8) = v34;
        if ( *v34 != (char *)v33 )
        {
          goto LABEL_52;
        }
        *(_QWORD *)v20 = v33;
        v19 += 0x80000LL;
        *((_QWORD *)v20 + 1) = v34;
        *v34 = v20;
        *(_QWORD *)(v33 + 8) = v20;
        v20 += 16;
        if ( v19 >= *(_QWORD *)(a1 + 32) )
        {
          break;
        }
      }
      v22 = (char **)(a1 + 16);
LABEL_46:
      v14 = PoolWithTag;
    }
    else
    {
      v21 = *(char ***)(a1 + 24);
      v22 = (char **)(a1 + 16);
      if ( v21 != (char **)(a1 + 16) )
      {
        while ( 1 )
        {
          while ( v19 > (__int64)*(v21 - 1) )
          {
            v21 = (char **)v21[1];
            if ( v21 == v22 )
            {
              goto LABEL_46;
            }
          }
          v36 = *v21;
          if ( *((char ***)*v21 + 1) != v21 )
          {
            goto LABEL_52;
          }
          *(_QWORD *)v20 = v36;
          v19 += 0x80000LL;
          *((_QWORD *)v20 + 1) = v21;
          *((_QWORD *)v36 + 1) = v20;
          *v21 = v20;
          v20 += 16;
        }
      }
    }
    if ( v19 >= v5 )
    {
      goto LABEL_27;
    }
    while ( 1 )
    {
      v23 = *v22;
      if ( *((char ***)*v22 + 1) != v22 )
      {
        break;
      }
      *(_QWORD *)v20 = v23;
      v19 += 0x80000LL;
      *((_QWORD *)v20 + 1) = v22;
      *((_QWORD *)v23 + 1) = v20;
      *v22 = v20;
      if ( v19 >= v5 )
      {
        goto LABEL_27;
      }
      v20 += 16;
    }
LABEL_52:
    __fastfail(3u);
  }
  return 3221225536LL;
}
