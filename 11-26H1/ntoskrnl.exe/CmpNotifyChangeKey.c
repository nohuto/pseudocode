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
  __int64 **QuantumTarget; // r8
  __int64 v13; // r14
  int v14; // edi
  __int64 v15; // rsi
  __int64 v16; // rcx
  char *Pool2; // rax
  int v18; // ecx
  __int64 v19; // rcx
  __int64 **v20; // rax
  __int64 *v22; // rdx
  __int64 ***v23; // rax
  _QWORD *v24; // rcx
  unsigned __int8 CurrentIrql; // di
  struct _KTHREAD *CurrentThread; // rcx
  struct _KTHREAD *v27; // rcx
  __int64 *p_SListFaultAddress; // rax
  __int64 v29; // rcx
  signed __int32 v30[8]; // [rsp+0h] [rbp-68h] BYREF

  v8 = a4;
  if ( CmpIsKeyDeletedForKeyBody(a1, 0LL) )
  {
    CmpFreePostBlock(a2);
    return 3221225852LL;
  }
  v13 = *(_QWORD *)(a1 + 16);
  if ( !v13 )
  {
    v14 = *((_DWORD *)a2 + 14);
    v15 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
    if ( !(unsigned int)Feature_NotifyQuotaCharge__private_IsEnabledDeviceUsageNoInline()
      || (unsigned __int16)v14 == 4
      || (v16 = 0LL, (unsigned __int16)v14 == 2) )
    {
      v16 = 1LL;
    }
    Pool2 = (char *)ExAllocatePool2((POOL_FLAGS)(v16 + 256), 0x58uLL, 'bnMC');
    v13 = (__int64)Pool2;
    if ( !Pool2 )
    {
      CmpFreePostBlock(a2);
      return 3221225626LL;
    }
    *((_QWORD *)Pool2 + 4) = *(_QWORD *)(a1 + 8);
    v18 = *((_DWORD *)Pool2 + 12) ^ (a3 ^ *((_DWORD *)Pool2 + 12)) & 0x3FFFFFFF;
    *((_DWORD *)Pool2 + 12) = (v18 ^ (v18 ^ (v8 << 30)) & 0x40000000) & 0x7FFFFFFF;
    *((_QWORD *)Pool2 + 3) = Pool2 + 16;
    *((_QWORD *)Pool2 + 2) = Pool2 + 16;
    *(_QWORD *)(a1 + 16) = Pool2;
    *((_QWORD *)Pool2 + 5) = a1;
    SeCaptureSubjectContext((PSECURITY_SUBJECT_CONTEXT)(Pool2 + 56));
    QuantumTarget = (__int64 **)(v15 + 1592);
    while ( *QuantumTarget )
    {
      v11 = (*QuantumTarget)[4];
      QuantumTarget = (__int64 **)*QuantumTarget;
      if ( *(_WORD *)(v11 + 12) > *(_WORD *)(*(_QWORD *)(a1 + 8) + 12LL) )
      {
        *(_QWORD *)v13 = QuantumTarget;
        *QuantumTarget[1] = v13;
        *(_QWORD *)(v13 + 8) = QuantumTarget[1];
        QuantumTarget[1] = (__int64 *)v13;
        goto LABEL_11;
      }
    }
    *QuantumTarget = (__int64 *)v13;
    *(_QWORD *)v13 = 0LL;
    *(_QWORD *)(v13 + 8) = QuantumTarget;
  }
LABEL_11:
  v19 = *(_QWORD *)(v13 + 16);
  v20 = (__int64 **)(v13 + 16);
  if ( *(_QWORD *)(v19 + 8) != v13 + 16 )
  {
    goto LABEL_12;
  }
  a2[1] = (__int64)v20;
  *a2 = v19;
  *(_QWORD *)(v19 + 8) = a2;
  *v20 = a2;
  v23 = (__int64 ***)(a2 + 4);
  if ( (a2[7] & 0x10000) != 0 )
  {
    a2[5] = (__int64)v23;
    *v23 = (__int64 **)v23;
  }
  else
  {
    v11 = *(_QWORD *)(a7 + 40);
    QuantumTarget = (__int64 **)(a7 + 32);
    if ( *(_QWORD *)v11 != a7 + 32 )
    {
      goto LABEL_12;
    }
    *v23 = QuantumTarget;
    a2[5] = v11;
    *(_QWORD *)v11 = v23;
    *(_QWORD *)(a7 + 40) = v23;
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
      _InterlockedOr(v30, 0);
      CurrentThread[1].QuantumTarget = (unsigned __int64)&CurrentThread[1].SListFaultAddress;
      CurrentThread[1].SListFaultAddress = &CurrentThread[1].SListFaultAddress;
    }
    v27 = KeGetCurrentThread();
    v22 = a2 + 2;
    p_SListFaultAddress = (__int64 *)&v27[1].SListFaultAddress;
    if ( (a2[7] & 0x10000) != 0 )
    {
      v29 = *p_SListFaultAddress;
      if ( *(__int64 **)(*p_SListFaultAddress + 8) == p_SListFaultAddress )
      {
        *v22 = v29;
        a2[3] = (__int64)p_SListFaultAddress;
        *(_QWORD *)(v29 + 8) = v22;
        *p_SListFaultAddress = (__int64)v22;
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
      QuantumTarget = (__int64 **)v27[1].QuantumTarget;
      if ( *QuantumTarget == p_SListFaultAddress )
      {
        *v22 = (__int64)p_SListFaultAddress;
        a2[3] = (__int64)QuantumTarget;
        *QuantumTarget = v22;
        v27[1].QuantumTarget = (unsigned __int64)v22;
        goto LABEL_16;
      }
    }
LABEL_12:
    __fastfail(3u);
  }
  v24 = (_QWORD *)qword_140FD75E0;
  v22 = &CmpAsyncKernelPostList;
  if ( *(__int64 **)qword_140FD75E0 != &CmpAsyncKernelPostList )
  {
    goto LABEL_12;
  }
  a2[3] = qword_140FD75E0;
  a2[2] = (__int64)&CmpAsyncKernelPostList;
  *v24 = a2 + 2;
  qword_140FD75E0 = (__int64)(a2 + 2);
LABEL_19:
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x2000000) != 0 )
  {
    CmpLogNotificationRegister((__int64)a2, *(_QWORD *)(a1 + 8), *((_DWORD *)a2 + 14), v8, (a2[7] & 0x10000) != 0);
  }
  if ( *(int *)(v13 + 48) >= 0 )
  {
    return 259LL;
  }
  CmpPostNotify(v13, (__int64)v22, (__int64)QuantumTarget, 0x10Cu, 1, 0LL, 0LL);
  return 0LL;
}
