/*
 * XREFs of MiInPageSingleKernelStack
 * Callers:
 *     MmInPageKernelStack
 * Callees:
 *     __security_check_cookie
 *     KiLowerIrqlProcessIrqlFlags
 *     memset_0
 *     MiDeleteKernelStackNode
 *     MiFlushAllFilesystemPages
 *     MiKernelStackVaToStackNode
 *     MiLogKernelStackEvent
 *     MiMakeDemandZeroPte
 *     MiPrefetchVirtualMemory
 *     MiReleasePageFileInfo
 *     MiReleaseWsSwapReservationPfn
 *     MiSafeLockPage
 *     MiSetPfnIdentity
 *     MiSetPfnKernelStack
 *     MmAccessFault
 */

_QWORD *__fastcall MiInPageSingleKernelStack(ULONG_PTR BugCheckParameter3, __int64 *a2)
{
  ULONG_PTR v3; // rbx
  unsigned __int64 v4; // r9
  __int64 v5; // r12
  int v6; // edi
  int v7; // edi
  ULONG_PTR v8; // r12
  __int64 DemandZeroPte; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  _QWORD *v14; // r9
  unsigned __int64 v15; // r11
  unsigned __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r15
  ULONG_PTR v20; // rbx
  unsigned __int8 v21; // al
  unsigned __int64 v22; // r13
  __int64 v23; // r14
  __int64 v24; // rcx
  unsigned __int64 v25; // rbx
  _QWORD *result; // rax
  unsigned __int64 v27; // r10
  __int64 v28; // r9
  unsigned __int64 v29; // [rsp+30h] [rbp-D0h]
  __int64 v30; // [rsp+30h] [rbp-D0h]
  __int64 v32; // [rsp+40h] [rbp-C0h]
  _BOOL8 BugCheckParameter1; // [rsp+48h] [rbp-B8h]
  PVOID P; // [rsp+58h] [rbp-A8h]
  __int64 v35; // [rsp+60h] [rbp-A0h]
  ULONG_PTR *v36; // [rsp+68h] [rbp-98h]
  __int16 v38; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v39; // [rsp+88h] [rbp-78h]
  __int64 v40; // [rsp+90h] [rbp-70h]
  __int64 v41; // [rsp+98h] [rbp-68h]
  __int64 v42; // [rsp+A0h] [rbp-60h]
  int v43; // [rsp+A8h] [rbp-58h]
  ULONG_PTR v44; // [rsp+B0h] [rbp-50h]
  __int64 v45; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v46[71]; // [rsp+108h] [rbp+8h]

  v3 = BugCheckParameter3;
  memset_0(&v38, 0, 0x78uLL);
  v4 = a2[1];
  v5 = *a2;
  v29 = v4;
  v6 = *(unsigned __int16 *)(*(_QWORD *)(KiProcessorBlock[*(unsigned int *)(v3 + 588)] + 192) + 138LL);
  v36 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(*(_QWORD *)(v3 + 544) + 1198LL));
  if ( v36 == &MiSystemPartition )
  {
    P = 0LL;
  }
  else
  {
    result = MiKernelStackVaToStackNode(v5 - 1, 0);
    P = result;
    if ( !result )
    {
      return result;
    }
    v4 = v29;
  }
  v7 = v6 + 1;
  v30 = ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = (((unsigned __int64)(v5 - 4096) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  DemandZeroPte = MiMakeDemandZeroPte(4);
  BugCheckParameter1 = 0LL;
  if ( v10 != DemandZeroPte )
  {
    BugCheckParameter1 = (v10 & 0x800) == 0;
  }
  MiMakeDemandZeroPte(24);
  v11 = MiMakeDemandZeroPte(31);
  if ( (unsigned __int64)v14 <= v8 )
  {
    v15 = 0LL;
    v16 = (unsigned __int64)v14;
    do
    {
      v17 = *(_QWORD *)v16;
      if ( *(_QWORD *)v16 != v11 && v17 != v13 && v17 != v12 && (v17 & 0x800) == 0 )
      {
        v27 = v15;
        v28 = 2 * v15++;
        v46[v28 - 1] = (__int64)(v16 << 25) >> 16;
        v46[v28] = 4096LL;
        if ( v27 == 35 )
        {
          break;
        }
      }
      v16 += 8LL;
    }
    while ( v16 <= v8 );
    if ( v15 > 1 )
    {
      MiPrefetchVirtualMemory(v15, (__int64)&v45, (_DWORD *)1, 45);
    }
    v14 = (_QWORD *)v30;
    v3 = BugCheckParameter3;
  }
  v18 = 0LL;
  v32 = 0LL;
  v46[0] = 4096LL;
  v19 = (__int64)(v8 << 25) >> 16;
LABEL_13:
  while ( v8 >= (unsigned __int64)v14 )
  {
    if ( (*(_QWORD *)v8 & 0x3E0LL) != 0x3E0 )
    {
      KeBugCheckEx(0x1Au, 0x3451uLL, v8, v3, 0LL);
    }
    v45 = v19;
    v38 = 4;
    v39 = &v45;
    v40 = 1LL;
    v41 = 0LL;
    v42 = 0LL;
    v44 = v3;
    v43 = v7;
    MmAccessFault(2uLL, v19, 0, (ULONG_PTR)&v38 + 1);
    while ( 1 )
    {
      v3 = BugCheckParameter3;
      v18 = v32;
      v14 = (_QWORD *)v30;
      v35 = *(_QWORD *)v8;
      if ( (*(_QWORD *)v8 & 1) == 0 )
      {
        break;
      }
      v20 = (*(_QWORD *)v8 >> 12) & 0xFFFFFFFFFFLL;
      v21 = MiSafeLockPage(v20);
      v22 = v21;
      if ( v21 != 17 )
      {
        v23 = 48 * v20 - 0x220000000000LL;
        if ( v35 == *(_QWORD *)v8 )
        {
          MiSetPfnKernelStack((__int64 *)(48 * v20 - 0x220000000000LL), BugCheckParameter3);
          MiSetPfnIdentity(v24, 2u);
          if ( (*(_QWORD *)(v23 + 40) & 0x20000000000000LL) == 0 )
          {
            *(_DWORD *)(v23 + 32) = *(_DWORD *)(v23 + 32) & 0xF8FFFFFF | 0x5000000;
          }
          v25 = MiReleaseWsSwapReservationPfn(48 * v20 - 0x220000000000LL);
          _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (unsigned __int8)v22 < 2u )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v22);
            }
            __writecr8(v22);
          }
          if ( v25 )
          {
            MiReleasePageFileInfo((__int64)v36, v25, 0);
          }
          v8 -= 8LL;
          v3 = BugCheckParameter3;
          v19 -= 4096LL;
          v18 = v32 + 1;
          v14 = (_QWORD *)v30;
          ++v32;
          goto LABEL_13;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v21 < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v21);
          }
          __writecr8(v22);
        }
      }
    }
  }
  if ( P )
  {
    MiDeleteKernelStackNode(P);
    v18 = v32;
  }
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    MiLogKernelStackEvent(v19 + 4096, v18, 1);
  }
  result = (_QWORD *)a2[2];
  if ( *(result - 1) != v3 )
  {
    MiFlushAllFilesystemPages(1);
    KeBugCheckEx(0x77u, BugCheckParameter1, *(_QWORD *)(a2[2] - 8), 0LL, a2[2]);
  }
  return result;
}
