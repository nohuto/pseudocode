/*
 * XREFs of SepFilterCheck
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SeAdjustAccessStateForAccessConstraints
 *     SepAccessCheckAndAuditAlarm
 *     SepAdjustAccessStateForConstraints
 *     SepCommonAccessCheckEx
 *     SeShouldCheckForAccessRightsFromParent
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     EtwTraceKernelEvent
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpCommitWakeResourceShared
 *     ExpFreeOwnerEntry
 *     ExpResourceEnforcesOwnershipTransfer
 *     ExReleaseFastResource
 *     KeLeaveCriticalRegionThread
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     PerfLogExecutiveResourceRelease
 *     RtlInsertHeadCircularList
 *     RtlRemoveEntryCircularList
 */

__int64 __fastcall SepFilterCheck(__int64 a1, PVOID *a2, volatile signed __int32 *a3, char a4, __int64 a5)
{
  char v5; // r14
  int v6; // edi
  volatile signed __int32 *v7; // r15
  unsigned int v8; // r8d
  __int16 v9; // ax
  __int64 v10; // rsi
  PVOID *p_P; // r12
  __int64 v12; // rax
  char v13; // r13
  ULONG_PTR v14; // rbx
  char v15; // cl
  __int64 v16; // rax
  unsigned int v17; // r15d
  __int64 i; // r14
  __int64 v19; // r13
  unsigned int v20; // r8d
  ULONG_PTR v21; // rsi
  unsigned __int8 v22; // di
  _QWORD *v23; // rdx
  struct _KTHREAD *v24; // r8
  int v25; // r14d
  int v26; // r14d
  int v27; // esi
  unsigned int v28; // r15d
  __int64 v29; // r9
  char v30; // cl
  int v31; // edx
  unsigned int v32; // esi
  __int64 v33; // rcx
  __int64 v34; // r8
  int v35; // edi
  _DWORD *v36; // rsi
  void **v37; // r14
  void ***v38; // rbx
  void **v39; // rax
  void **v40; // rcx
  void **v41; // rdi
  _QWORD *v42; // rcx
  _QWORD *v43; // rax
  void **v44; // rdx
  char *v45; // rax
  _QWORD **v47; // rdx
  void **v48; // r8
  int v49; // r12d
  unsigned int v50; // r8d
  __int64 v51; // r9
  __int64 v52; // rdx
  unsigned __int64 v53; // rcx
  __int64 v54; // rdx
  ULONG_PTR *v55; // r10
  __int64 v56; // rdx
  unsigned __int64 v57; // r9
  __int64 v58; // r8
  unsigned __int8 v59; // r14
  __int64 j; // rdi
  char v61; // cl
  volatile signed __int32 *v62; // rax
  _QWORD *v63; // rdx
  _QWORD *v64; // rdx
  int v65; // r12d
  unsigned int v66; // r13d
  __int64 v67; // r10
  char v68; // r11
  unsigned int v69; // r9d
  int v70; // ecx
  volatile signed __int32 *v71; // rax
  unsigned int v72; // edi
  __int64 v73; // rcx
  __int64 v74; // r8
  char v75; // si
  unsigned int v76; // r13d
  struct _KPRCB *CurrentPrcb; // rsi
  struct _KTHREAD *v78; // r12
  signed __int64 Object; // r14
  int v80; // edx
  _QWORD *Pool2; // rax
  _QWORD *v82; // rdi
  signed __int64 v83; // rcx
  unsigned int k; // r8d
  int v85; // eax
  unsigned int v86; // r13d
  unsigned __int64 v87; // rcx
  unsigned __int64 v88; // r10
  unsigned int v89; // ecx
  unsigned int v90; // r11d
  _QWORD *v91; // rdx
  _QWORD *v92; // rdx
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *v94; // rcx
  int v95; // eax
  PVOID v96; // r8
  _QWORD *v97; // rax
  void *v98; // r9
  void *v99; // r10
  void *v100; // r11
  _QWORD *v101; // rax
  void *v102; // r9
  void *v103; // rdx
  void *v104; // r8
  void *v105; // r10
  int v106; // ecx
  char *v107; // r15
  void **v108; // rcx
  char v109; // al
  char v110; // si
  char v111; // al
  struct _KTHREAD *CurrentThread; // rax
  char v113; // al
  char v114; // [rsp+60h] [rbp-81h]
  unsigned __int8 GroupIndex; // [rsp+60h] [rbp-81h]
  char v116; // [rsp+61h] [rbp-80h]
  unsigned __int8 Group; // [rsp+61h] [rbp-80h]
  char v118; // [rsp+68h] [rbp-79h]
  unsigned int v119; // [rsp+68h] [rbp-79h]
  volatile signed __int32 *v120; // [rsp+70h] [rbp-71h] BYREF
  unsigned int v121; // [rsp+78h] [rbp-69h]
  int v122; // [rsp+7Ch] [rbp-65h] BYREF
  int v123; // [rsp+80h] [rbp-61h]
  void *v124; // [rsp+88h] [rbp-59h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-51h] BYREF
  _DWORD *v126; // [rsp+A8h] [rbp-39h]
  PVOID P; // [rsp+B0h] [rbp-31h] BYREF
  __int128 v128; // [rsp+B8h] [rbp-29h] BYREF
  __int128 v129; // [rsp+C8h] [rbp-19h]
  __int128 v130; // [rsp+D8h] [rbp-9h]
  _QWORD v131[2]; // [rsp+E8h] [rbp+7h] BYREF

  v5 = 0;
  v120 = a3;
  v6 = -1;
  v116 = a4;
  v7 = a3;
  v114 = 0;
  *(_DWORD *)a5 = -1;
  v8 = 0;
  v9 = *(_WORD *)(a1 + 2);
  P = 0LL;
  v122 = 0;
  LODWORD(v124) = 0;
  if ( (v9 & 0x10) != 0 )
  {
    if ( v9 >= 0 )
    {
      v10 = *(_QWORD *)(a1 + 24);
    }
    else
    {
      v16 = *(unsigned int *)(a1 + 12);
      if ( (_DWORD)v16 )
      {
        v10 = a1 + v16;
      }
      else
      {
        v10 = 0LL;
      }
    }
  }
  else
  {
    v10 = 0LL;
  }
  v131[0] = 1LL;
  p_P = &P;
  if ( a2 )
  {
    p_P = a2;
  }
  v12 = v10 + 8;
  v13 = 0;
  v118 = 0;
  if ( v10 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        v17 = 0;
        for ( i = v12; ; i += *(unsigned __int16 *)(i + 2) )
        {
          if ( v17 >= *(unsigned __int16 *)(v10 + 4) )
          {
            goto LABEL_22;
          }
          if ( v17 >= v8 && *(_BYTE *)i == 21 )
          {
            break;
          }
          ++v17;
        }
        if ( !i || (*(_BYTE *)(i + 1) & 8) != 0 )
        {
          v19 = i;
          v20 = v17;
        }
        else
        {
          v95 = *(unsigned __int16 *)(i + 2) - (unsigned __int16)(4 * (*(unsigned __int8 *)(i + 9) + 2));
          v123 = (unsigned __int16)(4 * (*(unsigned __int8 *)(i + 9) + 2));
          if ( v95 - 8 <= 0 || (v121 = *(_DWORD *)(i + 4), (v121 & 0xFF000000) != 0) )
          {
            LODWORD(v124) = -1073741705;
            goto LABEL_22;
          }
          if ( a4 && !v114 )
          {
            CurrentThread = KeGetCurrentThread();
            --CurrentThread->KernelApcDisable;
            ExAcquireResourceSharedLite(*((PERESOURCE *)v120 + 6), 1u);
            v114 = 1;
          }
          v96 = *p_P;
          if ( !*p_P )
          {
            LODWORD(v124) = AuthzBasepInitializeResourceClaimsFromSacl(v10, p_P);
            if ( (int)v124 < 0 )
            {
              goto LABEL_22;
            }
            v96 = *p_P;
          }
          v19 = i;
          v122 = -1;
          v97 = (_QWORD *)*((_QWORD *)v120 + 137);
          if ( v97 )
          {
            v98 = (void *)v97[72];
            v99 = (void *)v97[74];
            v100 = (void *)v97[73];
            v124 = (void *)v97[75];
          }
          else
          {
            v98 = 0LL;
            v99 = 0LL;
            v100 = 0LL;
            v124 = 0LL;
          }
          v126 = (_DWORD *)(i + (unsigned __int16)v123 + 8LL);
          LODWORD(v124) = AuthzBasepEvaluateAceCondition(
                            (__int64)v120,
                            *((_QWORD *)v120 + 97),
                            v96,
                            v98,
                            v99,
                            v100,
                            v124,
                            v126,
                            (unsigned int)*(unsigned __int16 *)(i + 2) - v123 - 8,
                            1,
                            0,
                            &v122);
          if ( (int)v124 < 0 )
          {
LABEL_22:
            v13 = v118;
            v5 = v114;
            v7 = v120;
            goto LABEL_6;
          }
          if ( v122 != 1 )
          {
            v113 = v118;
            if ( (*(_BYTE *)(i + 1) & 0x40) != 0 )
            {
              v113 = 1;
            }
            v118 = v113;
            v6 &= v121 | 0x1000000;
          }
          if ( (v120[50] & 0x10) != 0 )
          {
            v101 = (_QWORD *)*((_QWORD *)v120 + 137);
            v122 = -1;
            if ( v101 )
            {
              v102 = (void *)v101[72];
              v103 = (void *)v101[74];
              v104 = (void *)v101[73];
              v105 = (void *)v101[75];
            }
            else
            {
              v102 = 0LL;
              v103 = 0LL;
              v104 = 0LL;
              v105 = 0LL;
            }
            LODWORD(v124) = AuthzBasepEvaluateAceCondition(
                              (__int64)v120,
                              *((_QWORD *)v120 + 97),
                              *p_P,
                              v102,
                              v103,
                              v104,
                              v105,
                              v126,
                              (unsigned int)*(unsigned __int16 *)(i + 2) - v123 - 8,
                              1,
                              1,
                              &v122);
            if ( (int)v124 < 0 )
            {
              goto LABEL_22;
            }
            a4 = v116;
            if ( v122 != 1 )
            {
              v111 = v118;
              v8 = v17 + 1;
              if ( (*(_BYTE *)(i + 1) & 0x40) != 0 )
              {
                v111 = 1;
              }
              v118 = v111;
              v6 &= v121 | 0x1000000;
              v12 = v10 + 8;
              continue;
            }
          }
          else
          {
            a4 = v116;
          }
          v20 = v17;
        }
        break;
      }
      if ( !v19 )
      {
        goto LABEL_22;
      }
      v8 = v20 + 1;
      v12 = v10 + 8;
      continue;
    }
  }
LABEL_6:
  if ( v6 != -1 )
  {
    *(_DWORD *)a5 = v6;
    *(_BYTE *)(a5 + 4) = v13;
  }
  if ( v5 )
  {
    v14 = *((_QWORD *)v7 + 6);
    v15 = *(_BYTE *)(v14 + 26);
    if ( (v15 & 0x41) == 1 )
    {
      KeBugCheckEx(0x1C6u, 0xFuLL, v14, 0LL, 0LL);
    }
    if ( (v15 & 1) != 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      v94 = KeGetCurrentThread();
      if ( CurrentIrql > 2u )
      {
        KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
      }
      if ( !CurrentIrql && (v94->MiscFlags & 0x400) == 0 && !v94->WaitBlock[3].SpareLong )
      {
        KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
      }
    }
    v21 = (ULONG_PTR)KeGetCurrentThread();
    if ( (*(_BYTE *)(v14 + 26) & 1) != 0 )
    {
      v59 = KeGetCurrentIrql();
      if ( v59 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = 2;
        KiRaiseIrqlProcessIrqlFlags(v59, (int)a2);
      }
      if ( (*(_QWORD *)v14 & 1LL) != 0 && *(_QWORD *)(v14 + 80) == v21 )
      {
        j = v14 + 64;
LABEL_98:
        if ( j )
        {
          v109 = *(_BYTE *)(j + 37);
          if ( (v109 & 2) != 0 )
          {
            v110 = 0;
          }
          else
          {
            v110 = 1;
            *(_BYTE *)(j + 37) = v109 & 0xFE;
          }
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v59);
          }
          __writecr8(v59);
          ExReleaseFastResource((_QWORD *)v14, (__int64 *)j);
          if ( v110 )
          {
            ExFreePoolWithTag((PVOID)j, 0);
          }
          goto LABEL_50;
        }
      }
      else
      {
        for ( j = *(_QWORD *)(v21 + 1720); j != v21 + 1720; j = *(_QWORD *)j )
        {
          v61 = *(_BYTE *)(j + 37);
          if ( (v61 & 2) == 0 && *(_QWORD *)(j + 24) == v14 && (v61 & 1) != 0 )
          {
            goto LABEL_98;
          }
        }
      }
      KeBugCheckEx(0xE3u, v14, v21, 0LL, 0LL);
    }
    *(_QWORD *)&LockHandle.OldIrql = 0LL;
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(v14 + 96);
    LockHandle.LockQueue.Next = 0LL;
    v22 = KeGetCurrentIrql();
    if ( v22 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v22, 2);
    }
    LockHandle.OldIrql = v22;
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v23 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(v14 + 96), (__int64)&LockHandle);
      if ( v23 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v23);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(v14 + 96));
    }
    v24 = KeGetCurrentThread();
    if ( ((*(_BYTE *)(v14 + 26) & 1) != 0 || ExpResourceEnforceOwnerTransfer)
      && (v21 & 3) != 3
      && (struct _KTHREAD *)v21 != v24 )
    {
      KeBugCheckEx(0x16Eu, v14, (ULONG_PTR)v24, v21, 0LL);
    }
    if ( *(char *)(v14 + 26) < 0 )
    {
      v25 = DWORD1(PerfGlobalGroupMask);
      if ( ExpResourceEnforcesOwnershipTransfer(v14) && *(_QWORD *)(v14 + 48) != v21 )
      {
        KeBugCheckEx(0xE3u, v14, v21, *(_QWORD *)(v14 + 16), 1uLL);
      }
      v26 = v25 & 0x20000;
      v121 = *(_DWORD *)(v14 + 56);
      v27 = (v121 >> 3) - 1;
      *(_DWORD *)(v14 + 56) = (8 * v27) | *(_DWORD *)(v14 + 56) & 7;
      if ( v27 )
      {
        v28 = *(_DWORD *)(v14 + 68);
        v35 = 65586;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_48:
        __incgsdword(0x912Cu);
        if ( v26 )
        {
          PerfLogExecutiveResourceRelease(v35, v14, v27, v28);
        }
        goto LABEL_50;
      }
      ExpFreeOwnerEntry(v14 + 48);
      v28 = *(_DWORD *)(v14 + 68);
      v29 = 0LL;
      v30 = *(_BYTE *)(v14 + 26);
      v31 = *(_DWORD *)(v14 + 72);
      if ( v31 )
      {
        v62 = *(volatile signed __int32 **)(v14 + 32);
        *(_QWORD *)(v14 + 32) = 0LL;
        *(_DWORD *)(v14 + 72) = 0;
        *(_BYTE *)(v14 + 26) = v30 & 0x7F;
        v120 = v62;
      }
      else
      {
        v120 = 0LL;
        if ( !*(_DWORD *)(v14 + 76) )
        {
          *(_BYTE *)(v14 + 26) = v30 & 0x7F;
          *(_DWORD *)(v14 + 64) = 0;
          *(_WORD *)(v14 + 24) = 0;
          goto LABEL_42;
        }
        v63 = *(_QWORD **)(v14 + 40);
        if ( v63 )
        {
          RtlRemoveEntryCircularList((_QWORD *)(v14 + 40), v63);
          RtlInsertHeadCircularList((__int64 *)&v120, v64);
        }
        v31 = 1;
        --*(_DWORD *)(v14 + 76);
      }
      *(_DWORD *)(v14 + 64) += v31 - 1;
LABEL_42:
      if ( !*(_DWORD *)(v14 + 76) && !*(_DWORD *)(v14 + 72) )
      {
        *(_BYTE *)(v14 + 26) &= 0xF9u;
      }
      v32 = *(unsigned __int8 *)(v14 + 27);
      if ( v29 )
      {
        *(_QWORD *)(v14 + 48) = v29;
        *(_DWORD *)(v14 + 56) = *(_DWORD *)(v14 + 56) & 7 | 8;
      }
      else
      {
        LODWORD(v131[0]) = 0;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ExpCommitWakeResourceShared(v33, &v120, v34, v32, v131[0]);
      v35 = 65570;
      v27 = 0;
      goto LABEL_48;
    }
    v49 = DWORD1(PerfGlobalGroupMask);
    v50 = 0;
    if ( (v21 & 3) == 0 )
    {
      v50 = *(unsigned __int8 *)(v21 + 1120);
    }
    v51 = *(_QWORD *)(v14 + 48);
    v52 = v14 + 48;
    if ( v51 != v21 )
    {
      v53 = v51 != 0;
      if ( !v50
        || (v54 = *(_QWORD *)(v14 + 16)) == 0
        || v50 >= *(_DWORD *)(v54 + 8)
        || (v52 = 16LL * v50 + v54, *(_QWORD *)v52 != v21) )
      {
        v55 = (ULONG_PTR *)(v14 + 16);
        v56 = *(_QWORD *)(v14 + 16);
        if ( !v56
          || (v57 = *(unsigned int *)(v14 + 64) + (unsigned __int64)*(unsigned int *)(v14 + 72),
              v58 = v56 + 16LL * *(unsigned int *)(v56 + 8),
              v52 = v56 + 16,
              v53 >= v57) )
        {
LABEL_109:
          KeBugCheckEx(0xE3u, v14, v21, *v55, 2uLL);
        }
        while ( *(_QWORD *)v52 != v21 )
        {
          if ( !*(_QWORD *)v52 || (++v53, v53 != v57) )
          {
            v52 += 16LL;
            if ( v52 != v58 )
            {
              continue;
            }
          }
          goto LABEL_109;
        }
        KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)(v52 - *(_DWORD *)v55) >> 4;
      }
    }
    if ( !v52 )
    {
      v55 = (ULONG_PTR *)(v14 + 16);
      goto LABEL_109;
    }
    v65 = v49 & 0x20000;
    v66 = *(_DWORD *)(v52 + 8) & 7 | (8 * (*(_DWORD *)(v52 + 8) >> 3) - 8);
    *(_DWORD *)(v52 + 8) = v66;
    if ( v66 >= 8 )
    {
      v76 = v66 >> 3;
      v119 = *(_DWORD *)(v14 + 68);
      v123 = 65618;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_133;
    }
    ExpFreeOwnerEntry(v52);
    v67 = 0LL;
    v68 = *(_BYTE *)(v14 + 26);
    v69 = *(_DWORD *)(v14 + 64);
    v119 = *(_DWORD *)(v14 + 68);
    if ( v69 > 1 )
    {
      goto LABEL_123;
    }
    if ( *(_DWORD *)(v14 + 76) )
    {
      v91 = *(_QWORD **)(v14 + 40);
      v120 = 0LL;
      if ( v91 )
      {
        RtlRemoveEntryCircularList((_QWORD *)(v14 + 40), v91);
        RtlInsertHeadCircularList((__int64 *)&v120, v92);
      }
      v70 = 1;
      --*(_DWORD *)(v14 + 76);
      *(_BYTE *)(v14 + 26) = v68 | 0x80;
      goto LABEL_125;
    }
    v70 = *(_DWORD *)(v14 + 72);
    if ( v70 )
    {
      v71 = *(volatile signed __int32 **)(v14 + 32);
      *(_QWORD *)(v14 + 32) = 0LL;
      *(_DWORD *)(v14 + 72) = 0;
    }
    else
    {
LABEL_123:
      v71 = 0LL;
      v70 = 0;
    }
    v120 = v71;
LABEL_125:
    *(_DWORD *)(v14 + 64) = v69 + v70 - 1;
    if ( !(v69 + v70 - 1) )
    {
      *(_WORD *)(v14 + 24) = 0;
    }
    if ( !*(_DWORD *)(v14 + 76) && !*(_DWORD *)(v14 + 72) )
    {
      *(_BYTE *)(v14 + 26) &= 0xF9u;
    }
    v72 = *(unsigned __int8 *)(v14 + 27);
    if ( v67 )
    {
      *(_QWORD *)(v14 + 48) = v67;
      *(_DWORD *)(v14 + 56) = *(_DWORD *)(v14 + 56) & 7 | 8;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v75 = 1;
    }
    else
    {
      v75 = 0;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    ExpCommitWakeResourceShared(v73, &v120, v74, v72, v75);
    v76 = 0;
    v123 = 65602;
LABEL_133:
    __incgsdword(0x9130u);
    if ( !v65 )
    {
      goto LABEL_50;
    }
    v128 = 0LL;
    v129 = 0LL;
    v130 = 0LL;
    CurrentPrcb = KeGetCurrentPrcb();
    v131[0] = __rdtsc();
    ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsCount;
    if ( !KeGetCurrentThread()[1].WaitBlock[0].Object )
    {
      goto LABEL_50;
    }
    v78 = KeGetCurrentThread();
    Group = CurrentPrcb->Group;
    GroupIndex = CurrentPrcb->GroupIndex;
    if ( (*(_DWORD *)(&v78[1].SwapListEntry + 1) & 1) != 0 )
    {
      goto LABEL_50;
    }
    Object = (signed __int64)v78[1].WaitBlock[0].Object;
    v80 = EtwpEthreadSyncTrackingSequence;
    v121 = EtwpEthreadSyncTrackingSequence;
    if ( !Object )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
      v82 = Pool2;
      if ( !Pool2 )
      {
LABEL_50:
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        goto LABEL_51;
      }
      Pool2[2] = v14;
      *(_QWORD *)((char *)Pool2 + 28) = 0x10000LL;
      *((_DWORD *)Pool2 + 10) = v121;
      Object = _InterlockedCompareExchange64(
                 (volatile signed __int64 *)&v78[1].WaitBlock[0].Object,
                 (signed __int64)Pool2,
                 0LL);
      if ( !Object )
      {
LABEL_153:
        if ( *((_DWORD *)v82 + 8) )
        {
          ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
          v86 = v76 + 1;
          if ( *((_DWORD *)v82 + 9) < v86 )
          {
            *((_DWORD *)v82 + 9) = v86;
          }
          if ( v123 != 65602 )
          {
            if ( v123 == 65618 )
            {
              *((_DWORD *)v82 + 8) = 2;
            }
            goto LABEL_50;
          }
          v87 = v82[1];
          if ( v87 > 2 && *((_WORD *)v82 + 12) == Group && *((_BYTE *)v82 + 26) == GroupIndex )
          {
            v88 = v131[0] - v87;
          }
          else
          {
            v88 = 0LL;
          }
          if ( *v82 <= 1uLL
            || (CurrentPrcb->SynchCounters.ExecutiveResourceReleaseExclusiveCount
              + CurrentPrcb->SynchCounters.ExecutiveResourceReleaseSharedCount)
             % EtwpExecutiveResourceContentionSampleRate )
          {
            v89 = *((_DWORD *)v82 + 11);
            v90 = v119;
            if ( (v119 <= v89 || (v119 - v89) % EtwpExecutiveResourceContentionSampleRate)
              && (CurrentPrcb->SynchCounters.ExecutiveResourceReleaseExclusiveCount
                + CurrentPrcb->SynchCounters.ExecutiveResourceReleaseSharedCount)
               % EtwpExecutiveResourceReleaseSampleRate )
            {
              goto LABEL_162;
            }
          }
          else
          {
            v90 = v119;
          }
          DWORD2(v130) = 65602;
          *(_QWORD *)&v130 = v14;
          *(_QWORD *)&v128 = v82[1];
          DWORD2(v129) = *((_DWORD *)v82 + 9);
          *((_QWORD *)&v128 + 1) = v88;
          *(_QWORD *)&v129 = *v82;
          HIDWORD(v130) = v90 - *((_DWORD *)v82 + 11);
          v131[1] = 48LL;
          HIDWORD(v129) = KeGetCurrentThread()[1].CurrentRunTime;
          v131[0] = &v128;
          EtwTraceKernelEvent((unsigned int)v131, 1, 537001984, 1323, 23074818);
        }
LABEL_162:
        *((_DWORD *)v82 + 7) = 0;
        goto LABEL_50;
      }
      ExFreePoolWithTag(Pool2, 0);
      v80 = v121;
    }
    v83 = 0LL;
    for ( k = 0; k < 8; ++k )
    {
      v85 = *(_DWORD *)(Object + 28);
      if ( v85 == 0x10000 && *(_QWORD *)(Object + 16) == v14 && *(_DWORD *)(Object + 40) == v80 )
      {
        goto LABEL_151;
      }
      if ( !v83 )
      {
        if ( v85 )
        {
          if ( *(_DWORD *)(Object + 40) < v80 )
          {
            v83 = Object;
            break;
          }
        }
        else
        {
          v83 = Object;
        }
      }
      Object += 64LL;
    }
    Object = v83;
    if ( v83 )
    {
      *(_QWORD *)(v83 + 16) = v14;
      *(_QWORD *)(v83 + 28) = 0x10000LL;
      *(_DWORD *)(v83 + 36) = 0;
      *(_QWORD *)v83 = 0LL;
      *(_QWORD *)(v83 + 8) = 0LL;
      *(_DWORD *)(v83 + 24) = 0;
      *(_DWORD *)(v83 + 40) = v80;
      *(_DWORD *)(v83 + 44) = 0;
    }
LABEL_151:
    if ( !Object )
    {
      goto LABEL_50;
    }
    v82 = (_QWORD *)Object;
    goto LABEL_153;
  }
LABEL_51:
  v36 = P;
  if ( P )
  {
    v37 = (void **)((char *)P + 8);
    while ( 1 )
    {
      v38 = (void ***)*v37;
      if ( *v37 == v37 )
      {
        break;
      }
      if ( ((_DWORD)v38[7] & 1) != 0 )
      {
        v39 = *v38;
        if ( (*v38)[1] != v38 || (v40 = v38[1], *v40 != v38) )
        {
LABEL_74:
          __fastfail(3u);
        }
        *v40 = v39;
        v39[1] = v40;
        *((_DWORD *)v38 + 14) &= ~1u;
        --*v36;
      }
      v41 = (void **)(v38 + 9);
      while ( 1 )
      {
        v42 = *v41;
        if ( *v41 == v41 )
        {
          break;
        }
        if ( (v42[4] & 2) != 0 )
        {
          v47 = (_QWORD **)v42[2];
          if ( v47[1] != v42 + 2 )
          {
            goto LABEL_74;
          }
          v48 = (void **)v42[3];
          if ( *v48 != v42 + 2 )
          {
            goto LABEL_74;
          }
          *v48 = v47;
          v47[1] = v48;
          *((_DWORD *)v42 + 8) &= ~2u;
          --*((_DWORD *)v38 + 22);
        }
        if ( (v42[4] & 1) != 0 )
        {
          v43 = (_QWORD *)*v42;
          if ( *(_QWORD **)(*v42 + 8LL) != v42 )
          {
            goto LABEL_74;
          }
          v44 = (void **)v42[1];
          if ( *v44 != v42 )
          {
            goto LABEL_74;
          }
          *v44 = v43;
          v43[1] = v44;
          *((_DWORD *)v42 + 8) &= ~1u;
          --*((_DWORD *)v38 + 15);
          if ( (v42[4] & 4) != 0 )
          {
            --*((_DWORD *)v38 + 16);
          }
        }
        ExFreePoolWithTag(v42, 0);
      }
      v45 = (char *)v38[12];
      if ( v45 != (char *)(v38 + 12) )
      {
        do
        {
          v106 = *((_DWORD *)v45 + 4);
          v107 = *(char **)v45;
          if ( (v106 & 1) == 0 )
          {
            if ( (v106 & 2) != 0 )
            {
              if ( *((char **)v107 + 1) != v45 )
              {
                goto LABEL_74;
              }
              v108 = (void **)*((_QWORD *)v45 + 1);
              if ( *v108 != v45 )
              {
                goto LABEL_74;
              }
              *v108 = v107;
              *((_QWORD *)v107 + 1) = v108;
              *((_DWORD *)v45 + 4) &= ~2u;
              --*((_DWORD *)v38 + 22);
            }
            ExFreePoolWithTag(v45 - 16, 0);
          }
          v45 = v107;
        }
        while ( v107 != (char *)(v38 + 12) );
      }
      ExFreePoolWithTag(v38, 0);
    }
    ExFreePoolWithTag(v36, 0);
  }
  return (unsigned int)v124;
}
