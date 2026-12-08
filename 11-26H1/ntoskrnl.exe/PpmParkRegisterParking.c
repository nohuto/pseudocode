/*
 * XREFs of PpmParkRegisterParking
 * Callers:
 *     PpmCheckInitProcessors
 * Callees:
 *     ?RtlpAndAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_PpmParkUseWholeNumaNode__private_IsEnabledDeviceUsageNoInline
 *     KeAcquireSpinLockRaiseToDpc
 *     KeEnumerateNextSchedulerSubNodeInNode
 *     KeQueryNodeActiveAffinityEx
 *     KeReleaseSpinLock
 *     memmove
 *     memset_0
 *     PopExecuteOnTargetProcessors
 *     PpmParkApplyPolicy
 *     PpmParkFreeAllParkNodes
 *     PpmParkInitParkNode
 *     PpmParkParkingAvailable
 */

unsigned __int8 PpmParkRegisterParking()
{
  unsigned __int8 v0; // si
  char v1; // al
  _BYTE *v2; // r14
  void *v3; // r15
  unsigned int v4; // r13d
  unsigned int v5; // ebx
  __int64 v6; // rcx
  unsigned int v7; // r12d
  unsigned int v8; // ebx
  unsigned int v9; // edi
  unsigned __int16 j; // r8
  int v11; // ecx
  unsigned int v12; // eax
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned int v15; // eax
  _BYTE *Pool2; // rdi
  char *v17; // r9
  unsigned int v18; // r8d
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned int v21; // esi
  unsigned int k; // r15d
  unsigned __int16 m; // r8
  __int64 v24; // r12
  _BYTE *v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // r13
  __int64 v28; // r14
  __int64 v29; // r12
  unsigned __int64 v30; // rcx
  __int64 v31; // rbx
  unsigned int v32; // r14d
  char *v33; // rdx
  char *v34; // rax
  unsigned int v35; // esi
  char *v36; // r13
  unsigned int v37; // r14d
  void *v38; // r9
  __int64 v39; // rbx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // r12
  __int64 v43; // r15
  int v44; // eax
  __int64 v45; // rax
  void *v46; // r9
  __int64 v47; // rcx
  KIRQL v48; // al
  __int64 v49; // rcx
  __int64 v50; // rdx
  int v51; // r8d
  char v53; // [rsp+30h] [rbp-D0h]
  unsigned int i; // [rsp+34h] [rbp-CCh]
  unsigned int v55; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v56; // [rsp+3Ch] [rbp-C4h]
  PVOID v57; // [rsp+40h] [rbp-C0h]
  PVOID v58; // [rsp+48h] [rbp-B8h]
  __int64 v59; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v60; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+68h] [rbp-98h]
  unsigned __int64 v62; // [rsp+70h] [rbp-90h]
  __int64 v63; // [rsp+78h] [rbp-88h]
  struct _KAFFINITY_EX v64; // [rsp+80h] [rbp-80h] BYREF

  memset_0(&v64, 0, sizeof(v64));
  v0 = PpmMaxCoreClasses;
  v59 = 0LL;
  v60 = 0LL;
  v1 = PpmParkUseWholeNumaNodeOverride;
  if ( (unsigned __int8)PpmMaxCoreClasses < 3u )
  {
    v0 = 3;
  }
  if ( PpmParkUseWholeNumaNodeOverride == -1 )
  {
    v1 = (unsigned int)Feature_PpmParkUseWholeNumaNode__private_IsEnabledDeviceUsageNoInline() != 0;
  }
  v2 = (_BYTE *)PpmParkNodes;
  v3 = 0LL;
  PpmParkUseWholeNumaNode = v1;
  v58 = 0LL;
  v53 = 0;
  v57 = (PVOID)PpmParkNodes;
  if ( PpmParkNodes )
  {
    v4 = PpmParkNumNodes;
    v5 = 0;
    P = (PVOID)PpmParkHistograms;
    for ( i = PpmParkNumNodes; v5 < v4; ++v5 )
    {
      v6 = 1264LL * v5;
      if ( *(_QWORD *)&v2[v6 + 1072] && (v2[v6 + 1152] & 8) != 0 )
      {
        PopExecuteOnTargetProcessors((struct _KAFFINITY_EX *)&v2[v6 + 16], (__int64)PpmIdleRemoveConcurrency, 0LL, 0LL);
      }
    }
  }
  else
  {
    v2 = 0LL;
    v57 = 0LL;
    P = 0LL;
    v4 = 0;
    i = 0;
  }
  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( PpmParkUseWholeNumaNode )
  {
    if ( KeNumberNodes )
    {
      do
      {
        *(_QWORD *)&v64.Count = 2097153LL;
        memset_0(&v64.8, 0, sizeof(v64.8));
        KeQueryNodeActiveAffinityEx(v9, &v64.Count, 0LL);
        RtlpAndAffinityEx(&v64, &PpmCheckRegistered, &v64, v64.Size);
        for ( j = 0; j < v64.Count; ++j )
        {
          if ( v64.Bitmap[j] )
          {
            v11 = 0;
            goto LABEL_21;
          }
        }
        v11 = 1;
LABEL_21:
        v12 = v8 + 1;
        if ( v11 )
        {
          v12 = v8;
        }
        ++v9;
        v8 = v12;
      }
      while ( v9 < (unsigned __int16)KeNumberNodes );
      goto LABEL_36;
    }
  }
  else if ( KeNumberNodes )
  {
    do
    {
      *((_QWORD *)&v60 + 1) = 0LL;
      *(_QWORD *)&v60 = KeNodeBlock[v9];
      while ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode((unsigned int *)&v60, &v59) )
      {
        v13 = *(unsigned __int16 *)(v59 + 136);
        if ( (unsigned __int16)v13 >= PpmCheckRegistered.Count )
        {
          v14 = 0LL;
        }
        else
        {
          v14 = PpmCheckRegistered.Bitmap[v13];
        }
        v15 = v8 + 1;
        if ( (v14 & *(_QWORD *)(v59 + 128)) == 0 )
        {
          v15 = v8;
        }
        v8 = v15;
      }
      ++v9;
    }
    while ( v9 < (unsigned __int16)KeNumberNodes );
    v4 = i;
LABEL_36:
    v2 = v57;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 1264 * v8, 'pMPP');
  if ( Pool2 )
  {
    v56 = v8;
    v7 = v8;
    v17 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 624 * v8 * v0, 'pMPP');
    if ( v17 )
    {
      v18 = 0;
      if ( v8 )
      {
        do
        {
          v19 = v18;
          v20 = v18 * v0;
          ++v18;
          *(_QWORD *)&Pool2[1264 * v19 + 1256] = &v17[624 * v20];
        }
        while ( v18 < v8 );
        v2 = v57;
      }
      v55 = 0;
      v21 = 0;
      for ( k = 0; k < (unsigned __int16)KeNumberNodes; ++k )
      {
        if ( !PpmParkUseWholeNumaNode )
        {
          *((_QWORD *)&v60 + 1) = 0LL;
          *(_QWORD *)&v60 = KeNodeBlock[k];
          while ( 1 )
          {
            do
            {
              if ( (unsigned int)KeEnumerateNextSchedulerSubNodeInNode((unsigned int *)&v60, &v59) )
              {
                goto LABEL_54;
              }
              v27 = v59;
              v28 = *(unsigned __int16 *)(v59 + 136);
              v29 = v28;
              if ( (unsigned __int16)v28 >= PpmCheckRegistered.Count )
              {
                v30 = 0LL;
              }
              else
              {
                v30 = PpmCheckRegistered.Bitmap[v29];
              }
              v62 = v30 & *(_QWORD *)(v59 + 128);
            }
            while ( !v62 );
            v63 = 1264LL * v21;
            v31 = (__int64)&Pool2[v63];
            *(_WORD *)(v31 + 4) = k;
            *(_WORD *)(v31 + 6) = *(_WORD *)(v27 + 140);
            *(_QWORD *)(v31 + 16) = 2097153LL;
            memset_0((void *)(v31 + 24), 0, 0x100uLL);
            if ( *(_WORD *)(v31 + 16) > (unsigned __int16)v28 )
            {
              goto LABEL_64;
            }
            if ( *(_WORD *)(v31 + 18) > (unsigned __int16)v28 )
            {
              break;
            }
LABEL_65:
            v32 = i;
            if ( v21 >= i
              || (v33 = (char *)v57 + v63, *(unsigned __int16 *)((char *)v57 + v63 + 4) != k)
              || *((_WORD *)v33 + 3) != *(_WORD *)(v27 + 140) )
            {
              v33 = 0LL;
            }
            if ( (int)PpmParkInitParkNode(v31, (__int64)v33, &v55) < 0 )
            {
              v3 = v58;
              v7 = v56;
              goto LABEL_88;
            }
            ++v21;
          }
          *(_WORD *)(v31 + 16) = v28 + 1;
LABEL_64:
          *(_QWORD *)(v31 + v29 * 8 + 24) |= v62;
          goto LABEL_65;
        }
        *(_QWORD *)&v64.Count = 2097153LL;
        memset_0(&v64.8, 0, sizeof(v64.8));
        KeQueryNodeActiveAffinityEx(k, &v64.Count, 0LL);
        RtlpAndAffinityEx(&v64, &PpmCheckRegistered, &v64, v64.Size);
        for ( m = 0; m < v64.Count; ++m )
        {
          if ( v64.Bitmap[m] )
          {
            v24 = 1264LL * v21;
            v25 = &Pool2[v24];
            *((_WORD *)v25 + 2) = k;
            *((_QWORD *)v25 + 2) = 2097153LL;
            memset_0(&Pool2[v24 + 24], 0, 0x100uLL);
            RtlpCopyAffinityEx((struct _KAFFINITY_EX *)&Pool2[v24 + 16], *(_WORD *)&Pool2[v24 + 18], &v64);
            if ( v21 >= v4 || (v26 = (__int64)&v2[v24], *(unsigned __int16 *)&v2[v24 + 4] != k) )
            {
              v26 = 0LL;
            }
            if ( (int)PpmParkInitParkNode((__int64)&Pool2[v24], v26, &v55) >= 0 )
            {
              ++v21;
              break;
            }
            v7 = v56;
            goto LABEL_86;
          }
        }
LABEL_54:
        v2 = v57;
        v4 = i;
      }
      v7 = v56;
      if ( v21 == v56 )
      {
        v34 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v55, 'pMPP');
        v35 = 0;
        v58 = v34;
        v3 = v34;
        if ( v34 )
        {
          v55 = 0;
          v36 = v34;
          v37 = 0;
          if ( v7 )
          {
            do
            {
              v38 = v36;
              v39 = 1264LL * v37;
              v40 = (unsigned int)*(unsigned __int16 *)&Pool2[v39 + 8] + 1;
              *(_QWORD *)&Pool2[v39 + 1080] = v36;
              *(_DWORD *)&Pool2[v39 + 1128] = v40;
              *(_QWORD *)&Pool2[v39 + 1088] = &v36[8 * v40];
              *(_QWORD *)&Pool2[v39 + 1096] = &v36[16 * (unsigned int)v40];
              v36 += 24 * (unsigned int)v40;
              memmove(v38, (const void *)(*(_QWORD *)&Pool2[v39 + 1072] + 328LL), 8 * v40);
              memmove(
                *(void **)&Pool2[v39 + 1088],
                (const void *)(*(_QWORD *)&Pool2[v39 + 1072] + 328LL),
                8LL * *(unsigned int *)&Pool2[v39 + 1128]);
              v41 = *(_QWORD *)&Pool2[v39 + 1072];
              *(_QWORD *)&Pool2[v39 + 1104] = *(_QWORD *)(v41 + 24);
              *(_QWORD *)&Pool2[v39 + 1112] = *(_QWORD *)(v41 + 24);
              if ( Pool2[v39 + 1153] )
              {
                if ( Pool2[v39 + 10] )
                {
                  do
                  {
                    v42 = *(_QWORD *)&Pool2[v39 + 1256];
                    v43 = 624LL * v35;
                    v44 = *(unsigned __int16 *)(v42 + v43);
                    if ( (_WORD)v44 )
                    {
                      v45 = (unsigned int)(v44 + 1);
                      *(_QWORD *)(v42 + v43 + 560) = v36;
                      *(_DWORD *)(v42 + v43 + 608) = v45;
                      v46 = v36;
                      *(_QWORD *)(v42 + v43 + 568) = &v36[8 * v45];
                      *(_QWORD *)(v42 + v43 + 576) = &v36[16 * (unsigned int)v45];
                      v36 += 24 * (unsigned int)v45;
                      memmove(v46, (const void *)(*(_QWORD *)(v42 + v43 + 552) + 328LL), 8 * v45);
                      memmove(
                        *(void **)(v42 + v43 + 568),
                        (const void *)(*(_QWORD *)(v42 + v43 + 552) + 328LL),
                        8LL * *(unsigned int *)(v42 + v43 + 608));
                      v47 = *(_QWORD *)(v42 + v43 + 552);
                      *(_QWORD *)(v42 + v43 + 584) = *(_QWORD *)(v47 + 24);
                      *(_QWORD *)(v42 + v43 + 592) = *(_QWORD *)(v47 + 24);
                    }
                    ++v35;
                  }
                  while ( v35 < (unsigned __int8)Pool2[v39 + 10] );
                  v37 = v55;
                  v7 = v56;
                }
                v35 = 0;
              }
              v55 = ++v37;
            }
            while ( v37 < v7 );
            v3 = v58;
          }
          v53 = 1;
        }
      }
      else
      {
LABEL_86:
        v3 = v58;
      }
    }
  }
  v32 = i;
LABEL_88:
  v48 = KeAcquireSpinLockRaiseToDpc(&PpmParkStateLock);
  if ( v53 )
  {
    v49 = (__int64)v3;
    v50 = (__int64)Pool2;
    v3 = 0LL;
    v51 = v7;
  }
  else
  {
    v49 = 0LL;
    v50 = 0LL;
    v51 = 0;
  }
  PpmParkNodes = v50;
  PpmParkHistograms = v49;
  PpmParkNumNodes = v51;
  KeReleaseSpinLock(&PpmParkStateLock, v48);
  PpmParkFreeAllParkNodes(v57, v32, Pool2, v7, v53);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'pMPP');
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'pMPP');
  }
  PpmParkApplyPolicy();
  return PpmParkParkingAvailable();
}
