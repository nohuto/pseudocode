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
  __int64 v6; // r15
  int v7; // edi
  int v8; // edi
  ULONG_PTR v9; // r12
  __int64 v10; // rdx
  __int64 DemandZeroPte; // r8
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  _QWORD *v16; // r9
  unsigned __int64 v17; // r11
  unsigned __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r15
  __int64 v22; // r8
  ULONG_PTR v23; // rbx
  unsigned __int8 v24; // al
  unsigned __int64 v25; // r13
  __int64 v26; // r14
  __int64 v27; // rcx
  unsigned __int64 v28; // rbx
  _QWORD *result; // rax
  unsigned __int64 v30; // r10
  __int64 v31; // r9
  unsigned __int64 v32; // [rsp+30h] [rbp-D0h]
  __int64 v33; // [rsp+30h] [rbp-D0h]
  __int64 v35; // [rsp+40h] [rbp-C0h]
  _BOOL8 BugCheckParameter1; // [rsp+48h] [rbp-B8h]
  PVOID P; // [rsp+58h] [rbp-A8h]
  __int64 v38; // [rsp+60h] [rbp-A0h]
  ULONG_PTR *v39; // [rsp+68h] [rbp-98h]
  __int16 v41; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v42; // [rsp+88h] [rbp-78h]
  __int64 v43; // [rsp+90h] [rbp-70h]
  __int64 v44; // [rsp+98h] [rbp-68h]
  __int64 v45; // [rsp+A0h] [rbp-60h]
  int v46; // [rsp+A8h] [rbp-58h]
  ULONG_PTR v47; // [rsp+B0h] [rbp-50h]
  __int64 v48; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v49[71]; // [rsp+108h] [rbp+8h]

  v3 = BugCheckParameter3;
  memset_0(&v41, 0, 0x78uLL);
  v4 = a2[1];
  v5 = *a2;
  v6 = a2[2];
  v32 = v4;
  v7 = *(unsigned __int16 *)(*(_QWORD *)(KiProcessorBlock[*(unsigned int *)(v3 + 588)] + 192) + 138LL);
  v39 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(*(_QWORD *)(v3 + 544) + 1198LL));
  if ( v39 == &MiSystemPartition )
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
    v4 = v32;
  }
  v8 = v7 + 1;
  v33 = ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v9 = (((unsigned __int64)(v5 - 4096) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  BugCheckParameter1 = 0LL;
  DemandZeroPte = MiMakeDemandZeroPte(
                    4,
                    *(_QWORD *)((((unsigned __int64)(v6 - 8) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL));
  if ( v10 != DemandZeroPte )
  {
    BugCheckParameter1 = (v10 & 0x800) == 0;
  }
  v12 = MiMakeDemandZeroPte(24, v10, DemandZeroPte);
  v13 = MiMakeDemandZeroPte(31, v12);
  if ( (unsigned __int64)v16 <= v9 )
  {
    v17 = 0LL;
    v18 = (unsigned __int64)v16;
    do
    {
      v19 = *(_QWORD *)v18;
      if ( *(_QWORD *)v18 != v13 && v19 != v15 && v19 != v14 && (v19 & 0x800) == 0 )
      {
        v30 = v17;
        v31 = 2 * v17++;
        v49[v31 - 1] = (__int64)(v18 << 25) >> 16;
        v49[v31] = 4096LL;
        if ( v30 == 35 )
        {
          break;
        }
      }
      v18 += 8LL;
    }
    while ( v18 <= v9 );
    if ( v17 > 1 )
    {
      MiPrefetchVirtualMemory(v17, (__int64)&v48, (_DWORD *)1, 45);
    }
    v16 = (_QWORD *)v33;
    v3 = BugCheckParameter3;
  }
  v20 = 0LL;
  v35 = 0LL;
  v49[0] = 4096LL;
  v21 = (__int64)(v9 << 25) >> 16;
LABEL_13:
  while ( v9 >= (unsigned __int64)v16 )
  {
    if ( (*(_QWORD *)v9 & 0x3E0LL) != 0x3E0 )
    {
      KeBugCheckEx(0x1Au, 0x3451uLL, v9, v3, 0LL);
    }
    v48 = v21;
    v41 = 4;
    v42 = &v48;
    v43 = 1LL;
    v44 = 0LL;
    v45 = 0LL;
    v47 = v3;
    v46 = v8;
    MmAccessFault(2uLL, v21, 0, (ULONG_PTR)&v41 + 1);
    while ( 1 )
    {
      v3 = BugCheckParameter3;
      v20 = v35;
      v16 = (_QWORD *)v33;
      v38 = *(_QWORD *)v9;
      if ( (*(_QWORD *)v9 & 1) == 0 )
      {
        break;
      }
      v23 = (*(_QWORD *)v9 >> 12) & 0xFFFFFFFFFFLL;
      v24 = MiSafeLockPage(v23, v35, v22, v33);
      v25 = v24;
      if ( v24 != 17 )
      {
        v26 = 48 * v23 - 0x220000000000LL;
        if ( v38 == *(_QWORD *)v9 )
        {
          MiSetPfnKernelStack((__int64 *)(48 * v23 - 0x220000000000LL), BugCheckParameter3);
          MiSetPfnIdentity(v27, 2u);
          if ( (*(_QWORD *)(v26 + 40) & 0x20000000000000LL) == 0 )
          {
            *(_DWORD *)(v26 + 32) = *(_DWORD *)(v26 + 32) & 0xF8FFFFFF | 0x5000000;
          }
          v28 = MiReleaseWsSwapReservationPfn(48 * v23 - 0x220000000000LL);
          _InterlockedAnd64((volatile signed __int64 *)(v26 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (unsigned __int8)v25 < 2u )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v25);
            }
            __writecr8(v25);
          }
          if ( v28 )
          {
            MiReleasePageFileInfo((__int64)v39, v28, 0);
          }
          v9 -= 8LL;
          v3 = BugCheckParameter3;
          v21 -= 4096LL;
          v20 = v35 + 1;
          v16 = (_QWORD *)v33;
          ++v35;
          goto LABEL_13;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v26 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v24 < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v24);
          }
          __writecr8(v25);
        }
      }
    }
  }
  if ( P )
  {
    MiDeleteKernelStackNode(P);
    v20 = v35;
  }
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    MiLogKernelStackEvent(v21 + 4096, v20, 1);
  }
  result = (_QWORD *)a2[2];
  if ( *(result - 1) != v3 )
  {
    MiFlushAllFilesystemPages(1);
    KeBugCheckEx(0x77u, BugCheckParameter1, *(_QWORD *)(a2[2] - 8), 0LL, a2[2]);
  }
  return result;
}
