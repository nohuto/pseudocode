/*
 * XREFs of KiAcquireThreadStateLockForWrite
 * Callers:
 *     ?KiRemoveThreadFromSchedulingGroup@@YAXPEAU_KTHREAD@@EPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiSetIdealProcessorThread@@YAJPEAU_KTHREAD@@KEPEAKE@Z
 *     KeSetThreadChargeOnlySchedulingGroup
 *     KeSetThreadPpmPolicy
 *     KeSetThreadSchedulerAssist
 *     KeUpdateThreadTag
 *     KiAdjustCoreIsolationReasonThread
 *     KiApplyForegroundBoostThread
 *     KiQuantumEnd
 *     KiSetThreadSchedulingGroup
 *     KiSetUserAffinityThread
 *     KiUpdateProcessThreadQos
 *     KiUpdateThreadCpuSets
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 *     PspRevertContainerImpersonation
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiReleasePrcbLocksForIsolationUnit
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall KiAcquireThreadStateLockForWrite(__int64 a1, __int64 *a2)
{
  __int64 *v2; // rsi
  __int64 v3; // r9
  __int64 *v4; // rdx
  _QWORD *v5; // r14
  unsigned int v6; // eax
  unsigned __int64 v7; // rdi
  __int64 v8; // r13
  unsigned int v9; // r12d
  __int64 v10; // r15
  unsigned __int8 *v11; // r14
  unsigned int v12; // ebp
  __int64 v13; // rbx
  unsigned int v14; // esi
  __int64 i; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  char v18; // al
  __int64 result; // rax
  __int64 v20; // rbx
  __int64 v21; // rax
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  volatile __int64 *v26; // rcx
  __int64 v27; // r15
  __int64 v28; // rsi
  unsigned __int8 *v29; // r14
  unsigned int v30; // ebp
  __int64 v31; // rbx
  unsigned int v32; // edi
  __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  _BYTE *v35; // rax
  unsigned __int64 *v36; // r8
  __int64 j; // rdx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  _BYTE *v41; // rax
  __int64 v42; // rdx
  unsigned __int64 *v43; // r8
  _QWORD *v44; // [rsp+20h] [rbp-58h]
  unsigned __int64 v47; // [rsp+90h] [rbp+18h] BYREF
  __int64 *v48; // [rsp+98h] [rbp+20h]

  v2 = a2;
  v3 = a1;
  v4 = a2 + 1;
  v5 = v2 + 3;
  v48 = v4;
  v44 = v2 + 3;
  do
  {
    while ( 1 )
    {
      v6 = *(unsigned __int8 *)(v3 + 388);
      v7 = 0LL;
      v8 = 0LL;
      v47 = 0LL;
      v9 = v6;
      if ( (_BYTE)v6 == 5 )
      {
        break;
      }
      switch ( v6 )
      {
        case 1u:
          v20 = *(unsigned int *)(v3 + 536);
          if ( (int)v20 >= 0 )
          {
            v8 = KiProcessorBlock[v20];
            KiAcquirePrcbLocksForIsolationUnit(v8, 0, v4);
            v3 = a1;
            if ( *(_BYTE *)(a1 + 388) == 1 && *(_DWORD *)(a1 + 536) == (_DWORD)v20 )
            {
              goto LABEL_32;
            }
            v40 = v2[1];
            v47 = v40 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( (v40 & 1) != 0 )
            {
              v41 = *(_BYTE **)((v40 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
              LODWORD(v42) = (unsigned __int8)*v41;
              v43 = (unsigned __int64 *)(v41 + 8);
              if ( *v41 )
              {
                goto LABEL_84;
              }
LABEL_66:
              v4 = v2 + 1;
              v2[1] = 0LL;
            }
            else
            {
              v43 = &v47;
              LODWORD(v42) = 1;
              do
              {
LABEL_84:
                v42 = (unsigned int)(v42 - 1);
                _InterlockedAnd64((volatile signed __int64 *)(v43[v42] + 48), 0LL);
              }
              while ( (_DWORD)v42 );
              v4 = v2 + 1;
              v2[1] = 0LL;
            }
          }
          else
          {
            v21 = (unsigned int)v20;
            LODWORD(v21) = v20 & 0x7FFFFFFF;
            v7 = *(_QWORD *)(KiProcessorBlock[v21] + 36616);
            if ( (KiVelocityFlags & 0x200000) != 0 )
            {
              v2[4] = v7;
              *v5 = 0LL;
              v22 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v7, (__int64)v5);
              if ( !v22 )
              {
                goto LABEL_36;
              }
              KxWaitForLockOwnerShip((__int64)v5, v22);
            }
            else
            {
              LODWORD(v47) = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
              {
                do
                {
                  KeYieldProcessorEx((unsigned int *)&v47);
                }
                while ( *(_QWORD *)v7 );
              }
            }
            v3 = a1;
LABEL_36:
            if ( *(_BYTE *)(v3 + 388) == 1 && *(_DWORD *)(v3 + 536) == (_DWORD)v20 )
            {
              goto LABEL_32;
            }
            if ( (KiVelocityFlags & 0x200000) != 0 )
            {
              _m_prefetchw(v5);
              v23 = *v5;
              if ( *v5 )
              {
LABEL_41:
                *v5 = 0LL;
                v25 = v2[4];
                v26 = (volatile __int64 *)(v23 + 8);
                v4 = v2 + 1;
                if ( (((unsigned __int8)v25 ^ (unsigned __int8)_InterlockedExchange64(v26, v25)) & 4) != 0 )
                {
                  KeWakeAddressAll((unsigned __int64)v26, v4, KiProcessorBlock, v3);
                  v3 = a1;
                  v4 = v2 + 1;
                }
              }
              else
              {
                v4 = v2 + 1;
                if ( v5 != (_QWORD *)_InterlockedCompareExchange64(
                                       (volatile signed __int64 *)v2[4],
                                       0LL,
                                       (signed __int64)v5) )
                {
                  v24 = KxWaitForLockChainValid(v5, v4, KiProcessorBlock);
                  v3 = a1;
                  v23 = v24;
                  goto LABEL_41;
                }
              }
            }
            else
            {
              _InterlockedAnd64((volatile signed __int64 *)v7, 0LL);
              v4 = v2 + 1;
            }
          }
          break;
        case 2u:
          goto LABEL_50;
        case 3u:
          v10 = *(unsigned int *)(v3 + 536);
          if ( (int)v10 >= 0 )
          {
            v8 = KiProcessorBlock[v10];
            *v4 = v8 & 0xFFFFFFFFFFFFFFFEuLL | 1;
            v11 = *(unsigned __int8 **)(v8 + 36632);
            v12 = *v11;
            if ( !(_BYTE)v12 )
            {
              goto LABEL_12;
            }
            do
            {
              v13 = *(_QWORD *)&v11[8 * v7 + 8];
              v14 = 0;
LABEL_9:
              if ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 48), 0LL) )
              {
                while ( 1 )
                {
                  if ( (++v14 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
                  {
                    if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
                    {
LABEL_29:
                      HvlNotifyLongSpinWait(v14);
                      goto LABEL_18;
                    }
                    for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
                    {
                      v16 = KiProcessorBlock[i];
                      if ( (*(_BYTE *)(v16 + 35) & 1) != 0 )
                      {
                        v17 = *(_QWORD *)(v16 + 36728);
                        if ( !v17 || !*(_BYTE *)(v17 + 65) || !*(_BYTE *)(v17 + 64) )
                        {
                          goto LABEL_29;
                        }
                      }
                    }
                  }
                  _mm_pause();
LABEL_18:
                  if ( !*(_QWORD *)(v13 + 48) )
                  {
                    goto LABEL_9;
                  }
                }
              }
              v7 = (unsigned int)(v7 + 1);
            }
            while ( (unsigned int)v7 < v12 );
            v3 = a1;
            v2 = a2;
            v4 = v48;
LABEL_12:
            if ( v3 == *(_QWORD *)(v8 + 16) )
            {
              v7 = v47;
              goto LABEL_32;
            }
            if ( *(_BYTE *)(v3 + 388) == 3 && *(_DWORD *)(v3 + 536) == (_DWORD)v10 )
            {
              __fastfail(0x1Eu);
            }
            KiReleasePrcbLocksForIsolationUnit(v4);
            v4 = v2 + 1;
            v5 = v2 + 3;
          }
          break;
        default:
          goto LABEL_32;
      }
    }
    v18 = *(_BYTE *)(v3 + 112) & 7;
    if ( v18 == 1 || (unsigned __int8)(v18 - 3) <= 3u )
    {
      goto LABEL_32;
    }
    v9 = 2;
LABEL_50:
    v27 = *(unsigned int *)(v3 + 536);
  }
  while ( (int)v27 < 0 );
  v8 = KiProcessorBlock[v27];
  v28 = 0LL;
  *v4 = v8 & 0xFFFFFFFFFFFFFFFEuLL | 1;
  v29 = *(unsigned __int8 **)(v8 + 36632);
  v30 = *v29;
  if ( (_BYTE)v30 )
  {
    do
    {
      v31 = *(_QWORD *)&v29[8 * v28 + 8];
      v32 = 0;
LABEL_53:
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v31 + 48), 0LL) )
      {
        while ( 1 )
        {
          if ( (++v32 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
          {
            if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
            {
LABEL_76:
              HvlNotifyLongSpinWait(v32);
              goto LABEL_56;
            }
            for ( j = 0LL; (unsigned int)j < (unsigned int)KeNumberProcessors_0; j = (unsigned int)(j + 1) )
            {
              v38 = KiProcessorBlock[j];
              if ( (*(_BYTE *)(v38 + 35) & 1) != 0 )
              {
                v39 = *(_QWORD *)(v38 + 36728);
                if ( !v39 || !*(_BYTE *)(v39 + 65) || !*(_BYTE *)(v39 + 64) )
                {
                  goto LABEL_76;
                }
              }
            }
          }
          _mm_pause();
LABEL_56:
          if ( !*(_QWORD *)(v31 + 48) )
          {
            goto LABEL_53;
          }
        }
      }
      v28 = (unsigned int)(v28 + 1);
    }
    while ( (unsigned int)v28 < v30 );
    v7 = v47;
    v3 = a1;
    v4 = v48;
  }
  if ( v3 != *(_QWORD *)(v8 + 8) )
  {
    if ( *(_BYTE *)(v3 + 388) == 2 && *(_DWORD *)(v3 + 536) == (_DWORD)v27 )
    {
      __fastfail(0x4Au);
    }
    v33 = *v4;
    v34 = *v4 & 0xFFFFFFFFFFFFFFFEuLL;
    v47 = v34;
    if ( (v33 & 1) != 0 )
    {
      v35 = *(_BYTE **)(v34 + 36632);
      LODWORD(v34) = (unsigned __int8)*v35;
      v36 = (unsigned __int64 *)(v35 + 8);
      if ( *v35 )
      {
        do
        {
LABEL_64:
          v34 = (unsigned int)(v34 - 1);
          _InterlockedAnd64((volatile signed __int64 *)(v36[v34] + 48), 0LL);
        }
        while ( (_DWORD)v34 );
      }
      v5 = v44;
      v2 = a2;
      goto LABEL_66;
    }
    v36 = &v47;
    LODWORD(v34) = 1;
    goto LABEL_64;
  }
  v2 = a2;
LABEL_32:
  result = v9;
  *v2 = v8;
  v2[2] = v7;
  return result;
}
