/*
 * XREFs of CmpNotifyChangeKey
 * Callers:
 *     NtNotifyChangeMultipleKeys
 * Callees:
 *     CmpFreePostBlock
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLogNotificationRegister
 *     CmpPostNotify
 *     ExAllocatePool2
 *     Feature_NotifyQuotaCharge__private_IsEnabledDeviceUsageNoInline
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     SeCaptureSubjectContext
 */

__int64 __fastcall CmpNotifyChangeKey(
        __int64 a1,
        __int64 *a2,
        int a3,
        unsigned __int8 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  int v8; // r12d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 **QuantumTarget; // r8
  __int64 v14; // r14
  int v15; // edi
  __int64 v16; // rsi
  __int64 v17; // rcx
  char *Pool2; // rax
  int v19; // ecx
  __int64 v20; // rcx
  __int64 **v21; // rax
  __int64 *v23; // rdx
  __int64 ***v24; // rax
  _QWORD *v25; // rcx
  unsigned __int8 CurrentIrql; // di
  struct _KTHREAD *CurrentThread; // rcx
  struct _KTHREAD *v28; // rcx
  __int64 *p_SListFaultAddress; // rax
  __int64 v30; // rcx
  signed __int32 v31[8]; // [rsp+0h] [rbp-68h] BYREF

  v8 = a4;
  if ( CmpIsKeyDeletedForKeyBody(a1, 0LL) )
  {
    CmpFreePostBlock(a2);
    return 3221225852LL;
  }
  v14 = *(_QWORD *)(a1 + 16);
  if ( !v14 )
  {
    v15 = *((_DWORD *)a2 + 14);
    v16 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
    if ( !(unsigned int)Feature_NotifyQuotaCharge__private_IsEnabledDeviceUsageNoInline(
                          v12,
                          v11,
                          (__int64)QuantumTarget,
                          1LL)
      || (unsigned __int16)v15 == 4
      || (v17 = 0LL, (unsigned __int16)v15 == 2) )
    {
      v17 = 1LL;
    }
    Pool2 = (char *)ExAllocatePool2((POOL_FLAGS)(v17 + 256), 0x58uLL, 'bnMC');
    v14 = (__int64)Pool2;
    if ( !Pool2 )
    {
      CmpFreePostBlock(a2);
      return 3221225626LL;
    }
    *((_QWORD *)Pool2 + 4) = *(_QWORD *)(a1 + 8);
    v19 = *((_DWORD *)Pool2 + 12) ^ (a3 ^ *((_DWORD *)Pool2 + 12)) & 0x3FFFFFFF;
    *((_DWORD *)Pool2 + 12) = (v19 ^ (v19 ^ (v8 << 30)) & 0x40000000) & 0x7FFFFFFF;
    *((_QWORD *)Pool2 + 3) = Pool2 + 16;
    *((_QWORD *)Pool2 + 2) = Pool2 + 16;
    *(_QWORD *)(a1 + 16) = Pool2;
    *((_QWORD *)Pool2 + 5) = a1;
    SeCaptureSubjectContext((PSECURITY_SUBJECT_CONTEXT)(Pool2 + 56));
    QuantumTarget = (__int64 **)(v16 + 1592);
    while ( *QuantumTarget )
    {
      v11 = (*QuantumTarget)[4];
      QuantumTarget = (__int64 **)*QuantumTarget;
      if ( *(_WORD *)(v11 + 12) > *(_WORD *)(*(_QWORD *)(a1 + 8) + 12LL) )
      {
        *(_QWORD *)v14 = QuantumTarget;
        *QuantumTarget[1] = v14;
        *(_QWORD *)(v14 + 8) = QuantumTarget[1];
        QuantumTarget[1] = (__int64 *)v14;
        goto LABEL_11;
      }
    }
    *QuantumTarget = (__int64 *)v14;
    *(_QWORD *)v14 = 0LL;
    *(_QWORD *)(v14 + 8) = QuantumTarget;
  }
LABEL_11:
  v20 = *(_QWORD *)(v14 + 16);
  v21 = (__int64 **)(v14 + 16);
  if ( *(_QWORD *)(v20 + 8) != v14 + 16 )
  {
    goto LABEL_12;
  }
  a2[1] = (__int64)v21;
  *a2 = v20;
  *(_QWORD *)(v20 + 8) = a2;
  *v21 = a2;
  v24 = (__int64 ***)(a2 + 4);
  if ( (a2[7] & 0x10000) != 0 )
  {
    a2[5] = (__int64)v24;
    *v24 = (__int64 **)v24;
  }
  else
  {
    v11 = *(_QWORD *)(a7 + 40);
    QuantumTarget = (__int64 **)(a7 + 32);
    if ( *(_QWORD *)v11 != a7 + 32 )
    {
      goto LABEL_12;
    }
    *v24 = QuantumTarget;
    a2[5] = v11;
    *(_QWORD *)v11 = v24;
    *(_QWORD *)(a7 + 40) = v24;
  }
  if ( (unsigned int)(unsigned __int16)*((_DWORD *)a2 + 14) - 3 > 1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 1 )
    {
      __writecr8(1uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v11) = 1;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v11);
    }
    CurrentThread = KeGetCurrentThread();
    if ( ((__int64)CurrentThread[1].Queue & 8) == 0 )
    {
      LOBYTE(CurrentThread[1].Queue) |= 8u;
      _InterlockedOr(v31, 0);
      CurrentThread[1].QuantumTarget = (unsigned __int64)&CurrentThread[1].SListFaultAddress;
      CurrentThread[1].SListFaultAddress = &CurrentThread[1].SListFaultAddress;
    }
    v28 = KeGetCurrentThread();
    v23 = a2 + 2;
    p_SListFaultAddress = (__int64 *)&v28[1].SListFaultAddress;
    if ( (a2[7] & 0x10000) != 0 )
    {
      v30 = *p_SListFaultAddress;
      if ( *(__int64 **)(*p_SListFaultAddress + 8) == p_SListFaultAddress )
      {
        *v23 = v30;
        a2[3] = (__int64)p_SListFaultAddress;
        *(_QWORD *)(v30 + 8) = v23;
        *p_SListFaultAddress = (__int64)v23;
LABEL_16:
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        goto LABEL_19;
      }
    }
    else
    {
      QuantumTarget = (__int64 **)v28[1].QuantumTarget;
      if ( *QuantumTarget == p_SListFaultAddress )
      {
        *v23 = (__int64)p_SListFaultAddress;
        a2[3] = (__int64)QuantumTarget;
        *QuantumTarget = v23;
        v28[1].QuantumTarget = (unsigned __int64)v23;
        goto LABEL_16;
      }
    }
LABEL_12:
    __fastfail(3u);
  }
  v25 = (_QWORD *)qword_140FD75E0;
  v23 = &CmpAsyncKernelPostList;
  if ( *(__int64 **)qword_140FD75E0 != &CmpAsyncKernelPostList )
  {
    goto LABEL_12;
  }
  a2[3] = qword_140FD75E0;
  a2[2] = (__int64)&CmpAsyncKernelPostList;
  *v25 = a2 + 2;
  qword_140FD75E0 = (__int64)(a2 + 2);
LABEL_19:
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x2000000) != 0 )
  {
    CmpLogNotificationRegister((__int64)a2, *(_QWORD *)(a1 + 8), *((_DWORD *)a2 + 14), v8, (a2[7] & 0x10000) != 0);
  }
  if ( *(int *)(v14 + 48) >= 0 )
  {
    return 259LL;
  }
  CmpPostNotify(v14, (__int64)v23, (__int64)QuantumTarget, 0x10Cu, 1, 0LL, 0LL);
  return 0LL;
}
