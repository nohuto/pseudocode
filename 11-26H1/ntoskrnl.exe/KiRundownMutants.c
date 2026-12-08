/*
 * XREFs of KiRundownMutants
 * Callers:
 *     PspExitThread
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAbPostRelease
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTryUnwaitThread
 *     memset_0
 */

void *__fastcall KiRundownMutants(ULONG_PTR BugCheckParameter1)
{
  void *result; // rax
  int v3; // edx
  _QWORD *v4; // r12
  unsigned int v5; // r14d
  __int64 CurrentIrql; // rax
  struct _KPRCB *CurrentPrcb; // r13
  unsigned __int8 v8; // di
  int v9; // eax
  __int64 v10; // rax
  LIST_ENTRY *v11; // rax
  struct _LIST_ENTRY *Flink; // rbp
  struct _LIST_ENTRY *Blink; // rcx
  char v14; // cl
  __int64 v15; // rcx
  _QWORD *v16; // rax
  unsigned __int8 v17; // cl
  _QWORD *v18; // rbp
  _QWORD *v19; // rbx
  ULONG_PTR v20; // rdi
  int v21; // edx
  unsigned int i; // ebx
  unsigned int j; // ebx
  int v24; // [rsp+30h] [rbp-178h]
  _KSCHEDULING_GROUP_POLICY v25; // [rsp+38h] [rbp-170h] BYREF
  __int64 v26; // [rsp+40h] [rbp-168h]
  ULONG_PTR BugCheckParameter2[32]; // [rsp+50h] [rbp-158h] BYREF

  result = memset_0(BugCheckParameter2, 0, sizeof(BugCheckParameter2));
  v4 = (_QWORD *)(BugCheckParameter1 + 776);
  if ( (_QWORD *)*v4 != v4 )
  {
    v5 = 0;
    v24 = 0;
    CurrentIrql = KeGetCurrentIrql();
    v26 = CurrentIrql;
    if ( (_BYTE)CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v3) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v3);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    while ( 2 )
    {
      v8 = v26;
LABEL_8:
      v25.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v25);
        }
        while ( *(_QWORD *)(BugCheckParameter1 + 64) );
      }
      v19 = (_QWORD *)*v4;
      if ( (_QWORD *)*v4 != v4 )
      {
        v20 = (ULONG_PTR)(v19 - 3);
        if ( *((_BYTE *)v19 + 25) )
        {
          KeBugCheckEx(0x4000008Au, BugCheckParameter1, (ULONG_PTR)(v19 - 3), 0LL, 0LL);
        }
        if ( !_interlockedbittestandset((volatile signed __int32 *)v20, 7u) )
        {
LABEL_32:
          v15 = *v19;
          if ( *(_QWORD **)(*v19 + 8LL) != v19 || (v16 = (_QWORD *)v19[1], (_QWORD *)*v16 != v19) )
          {
LABEL_20:
            __fastfail(3u);
          }
          *v16 = v15;
          *(_QWORD *)(v15 + 8) = v16;
          *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
          *((_DWORD *)v19 - 5) = 1;
          *((_BYTE *)v19 + 24) |= 1u;
          v11 = (LIST_ENTRY *)*(v19 - 2);
          v19[2] = 0LL;
          while ( 1 )
          {
            if ( v11 == (LIST_ENTRY *)(v19 - 2) )
            {
LABEL_14:
              if ( (v19[3] & 2) != 0 )
              {
                v10 = v5++;
                BugCheckParameter2[v10] = v20;
              }
              _InterlockedAnd((volatile signed __int32 *)v20, 0xFFFFFF7F);
              v8 = v26;
              if ( v24 == 31 )
              {
                KiExitDispatcher(CurrentPrcb, 0LL, 1, 1u, v26);
                for ( i = 0; i < v5; ++i )
                {
                  KeAbPostRelease(BugCheckParameter2[i]);
                }
                v24 = 0;
                v5 = 0;
                v17 = KeGetCurrentIrql();
                if ( v17 != 2 )
                {
                  __writecr8(2uLL);
                }
                if ( KiIrqlFlags )
                {
                  LOBYTE(v21) = 2;
                  KiRaiseIrqlProcessIrqlFlags(v17, v21);
                }
                CurrentPrcb = KeGetCurrentPrcb();
              }
              else
              {
                ++v24;
              }
              goto LABEL_8;
            }
            Flink = v11->Flink;
            if ( v11->Flink->Blink != v11 )
            {
              goto LABEL_20;
            }
            Blink = v11->Blink;
            if ( Blink->Flink != v11 )
            {
              goto LABEL_20;
            }
            Blink->Flink = Flink;
            Flink->Blink = Blink;
            v14 = (char)v11[1].Flink;
            if ( v14 == 1 )
            {
              if ( !KiTryUnwaitThread((__int64)CurrentPrcb, (__int64)v11, WORD1(v11[1].Flink), (__int64 *)&v25) )
              {
                goto LABEL_17;
              }
            }
            else
            {
              if ( v14 != 2 )
              {
                if ( v14 == 4 )
                {
                  BYTE1(v11[1].Flink) = 5;
                  *((_DWORD *)v19 - 5) = 0;
                  KiInsertQueueDpc((ULONG_PTR)v11[1].Blink, (__int64)(v19 - 3), (__int64)v11, 0LL, 0);
                }
                else
                {
                  KiTryUnwaitThread((__int64)CurrentPrcb, (__int64)v11, 256LL, 0LL);
                }
                goto LABEL_17;
              }
              BYTE1(v11[1].Flink) = 5;
              KiInsertQueueInternal((__int64)v11[1].Blink, v11);
            }
            v9 = *((_DWORD *)v19 - 5) - 1;
            *((_DWORD *)v19 - 5) = v9;
            if ( !v9 )
            {
              goto LABEL_14;
            }
LABEL_17:
            v11 = Flink;
          }
        }
        *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
        v18 = v19;
        ExAcquireSpinLockSharedAtDpcLevel(&KiObjectRundownLocks[16 * ((v20 >> 4) & 0x3F)]);
        if ( v19 == (_QWORD *)*v4 )
        {
          KiAcquireKobjectLockSafe((volatile signed __int32 *)v19 - 6);
          if ( v19[2] == BugCheckParameter1 )
          {
LABEL_48:
            ExReleaseSpinLockSharedFromDpcLevel(&KiObjectRundownLocks[16 * ((v20 >> 4) & 0x3F)]);
            if ( !v18 )
            {
              continue;
            }
            v25.Value = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
            {
              do
              {
                KeYieldProcessorEx(&v25);
              }
              while ( *(_QWORD *)(BugCheckParameter1 + 64) );
            }
            goto LABEL_32;
          }
          _InterlockedAnd((volatile signed __int32 *)v20, 0xFFFFFF7F);
        }
        v18 = 0LL;
        goto LABEL_48;
      }
      break;
    }
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
    KiExitDispatcher(CurrentPrcb, 0LL, 1, 1u, v8);
    for ( j = 0; j < v5; ++j )
    {
      KeAbPostRelease(BugCheckParameter2[j]);
    }
  }
  return result;
}
