/*
 * XREFs of MiIssueHardFault
 * Callers:
 *     MiInPagePageTable
 *     MmAccessFault
 * Callees:
 *     __security_check_cookie
 *     EtwpGetHostPerfCounter
 *     EtwpGetPerfCounter
 *     KeLeaveCriticalRegionThread
 *     KeStackAttachProcess
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAllocateWsle
 *     MiCompleteProtoPteFault
 *     MiComputeImagePteIndex
 *     MiFinishHardFault
 *     MiGetEffectivePagePriorityThread
 *     MiGetSessionIdForVa
 *     MiIssueHardFaultIo
 *     MiLockAndDecrementShareCount
 *     MiLockPageAndSetDirty
 *     MiLogPageAccess
 *     MiMakeTransitionPteValid
 *     MiOkToSetPteDirtyForNotValidFault
 *     MiReadPteShadow
 *     MiReferenceControlAreaFileWithTag
 *     MiReleaseFaultState
 *     MiRelockFaultState
 *     MiWaitForInPageComplete
 *     MiWriteValidPteNewProtection
 *     MiZeroPhysicalPage
 *     RtlGetSystemTimePrecise
 */

__int64 __fastcall MiIssueHardFault(unsigned __int64 *a1, ULONG_PTR a2)
{
  unsigned int v3; // edi
  int v4; // r14d
  __int64 v5; // r12
  unsigned __int64 v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // r15
  __int64 v9; // rbx
  ULONG_PTR v10; // r12
  unsigned __int64 *v11; // r13
  __int64 *v12; // rbx
  volatile signed __int64 *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rax
  int v16; // ebx
  unsigned __int64 v17; // r15
  int v18; // eax
  unsigned __int64 v19; // rax
  __int64 v20; // r8
  char *v21; // rbx
  int v22; // edx
  __int64 v23; // rax
  __int64 *v24; // r15
  __int64 v25; // r14
  const __m128i *v26; // r14
  unsigned __int64 v27; // r15
  __int64 result; // rax
  int v29; // r13d
  int v30; // edi
  __int64 v31; // rsi
  __int64 PteShadow; // rax
  __int64 v33; // r12
  unsigned __int64 TransitionPteValid; // rbx
  __int64 v35; // rax
  __int64 v36; // rdx
  bool v37; // zf
  unsigned __int64 *v38; // rsi
  _BYTE *v39; // r8
  bool v40; // cl
  unsigned __int64 v41; // rdx
  char v42; // r8
  __int64 *v43; // rbx
  ULONG_PTR *v44; // rdx
  volatile signed __int64 *v45; // rax
  __int64 v46; // rdx
  ULONG_PTR v47; // rax
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v50; // rcx
  unsigned __int64 v51; // rcx
  ULONG_PTR *v52; // rax
  unsigned __int64 v53; // rdx
  __int64 v54; // r9
  _QWORD *v55; // r9
  __int64 v56; // r9
  unsigned int v57; // edx
  int v58; // r14d
  __int64 v59; // rcx
  unsigned __int64 PerfCounter; // rax
  ULONGLONG SystemTimePrecise; // rax
  unsigned __int64 v62; // rax
  __int64 HostPerfCounter; // rax
  __int64 v64; // rdx
  unsigned int EffectivePagePriorityThread; // eax
  unsigned int v66; // edx
  ULONG_PTR *v67; // rax
  unsigned __int8 CurrentIrql; // cl
  _QWORD *v69; // rax
  __int64 v70; // [rsp+0h] [rbp-70h]
  char v71; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v72; // [rsp+70h] [rbp+0h] BYREF
  __int64 *v73; // [rsp+78h] [rbp+8h]
  unsigned __int64 v74; // [rsp+80h] [rbp+10h] BYREF
  unsigned __int64 *v75; // [rsp+88h] [rbp+18h]
  char *v76; // [rsp+90h] [rbp+20h] BYREF
  __int64 *v77; // [rsp+98h] [rbp+28h]
  volatile signed __int64 *v78; // [rsp+A0h] [rbp+30h]
  unsigned __int64 v79; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v80; // [rsp+B0h] [rbp+40h]
  __int64 v81; // [rsp+B8h] [rbp+48h]
  __int64 v82; // [rsp+C0h] [rbp+50h]

  v75 = a1;
  LOBYTE(v72) = 0;
  v79 = 0LL;
  v3 = 0;
  v76 = 0LL;
  v4 = *(_DWORD *)(a2 + 188);
  v5 = *(_QWORD *)(a2 + 152);
  v6 = *a1;
  v81 = v5;
  *(_QWORD *)(a2 + 232) = v6;
  MiGetSessionIdForVa(v6);
  if ( (v4 & 0x400000) != 0 )
  {
    v8 = v7;
  }
  else
  {
    v8 = **(_QWORD **)(a2 + 192);
  }
  if ( (*(_DWORD *)(a2 + 188) & 0x400000) != 0 )
  {
    v11 = v75;
    v12 = (__int64 *)(v75 + 7);
    v45 = (volatile signed __int64 *)MiReleaseFaultState((__int64)(v75 + 7), 1u, &v72);
    v46 = v11[2];
    v78 = v45;
    v15 = v11 + 2;
    v80 = v46;
    v82 = v46;
    v73 = v12;
    v77 = (__int64 *)(v11 + 2);
  }
  else
  {
    v9 = **(_QWORD **)(a2 + 192);
    v10 = MiReferenceControlAreaFileWithTag(v9, 0x63536D4Du, 1);
    if ( (*(_DWORD *)(v9 + 56) & 0x20) != 0 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v9 + 112));
      if ( (*(_DWORD *)(a2 + 188) & 0x400000) != 0 || (v47 = *(_QWORD *)(a2 + 208)) == 0 )
      {
        v47 = a2 + 272;
      }
      *(_DWORD *)(a2 + 216) = MiComputeImagePteIndex(48LL * *(_QWORD *)(v47 + 48) - 0x220000000000LL);
    }
    else
    {
      *(_QWORD *)(a2 + 192) = 0LL;
    }
    v11 = v75;
    v12 = (__int64 *)(v75 + 7);
    v73 = (__int64 *)(v75 + 7);
    v13 = (volatile signed __int64 *)MiReleaseFaultState((__int64)(v75 + 7), 1u, &v72);
    v14 = v11[2];
    v78 = v13;
    v15 = v11 + 2;
    v80 = v14;
    v82 = v14;
    v77 = (__int64 *)(v11 + 2);
    if ( v10 )
    {
      *(_QWORD *)(a2 + 200) = v10;
      if ( (*(_BYTE *)(v8 + 56) & 0x20) != 0 )
      {
        v3 = 1;
      }
    }
    v5 = v81;
  }
  if ( (*v15 & 1) == 0 || *(_BYTE *)(*v15 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
  {
    ++*(_BYTE *)(v5 + 1454);
  }
  v16 = *(_DWORD *)(*v12 + 184);
  if ( (v16 & 0xF) != 0 )
  {
    --*(_WORD *)(v5 + 486);
  }
  else
  {
    --*(_WORD *)(v5 + 484);
  }
  if ( (v4 & 0x10000000) != 0 )
  {
    --*(_WORD *)(v5 + 486);
  }
  v17 = (unsigned __int8)v72;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v72);
  }
  __writecr8(v17);
  if ( (v4 & 0x40000) != 0 )
  {
    v64 = *(_QWORD *)(a2
                    + 8LL * ((unsigned int)((*(_DWORD *)(a2 + 312) & 0xFFF) != 0) + (*(_DWORD *)(a2 + 312) >> 12))
                    + 312);
    MiZeroPhysicalPage(0LL, v64, 1, (*(_DWORD *)(48 * v64 - 0x21FFFFFFFFE0LL) >> 22) & 3);
  }
  v18 = *(_DWORD *)(a2 + 36);
  v76 = 0LL;
  if ( v18 )
  {
    v3 = 2;
    goto LABEL_32;
  }
  if ( (v4 & 0x400420) == 0x400020 )
  {
LABEL_32:
    v24 = v77;
    v25 = (__int64)v73;
    goto LABEL_33;
  }
  v72 = v3;
  if ( (PerfGlobalGroupMask & 0x2000) == 0 && (BYTE4(xmmword_140F14668) & 1) == 0 || (v4 & 0x20) != 0 )
  {
    goto LABEL_121;
  }
  v76 = &v71;
  if ( (v4 & 0x400) != 0 )
  {
    v19 = (unsigned __int64)*(unsigned int *)(a2 + 96) << 12;
  }
  else
  {
    v19 = *(_QWORD *)(a2 + 96);
  }
  if ( (*(_DWORD *)(a2 + 188) & 0x400000) != 0 )
  {
    v20 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 24LL);
  }
  else
  {
    v20 = *(_QWORD *)(a2 + 200);
  }
  v21 = v76;
  v22 = *(_DWORD *)(a2 + 312);
  *((_QWORD *)v76 + 5) = *(_QWORD *)(a2 + 232);
  *((_QWORD *)v21 + 4) = v19;
  *((_DWORD *)v21 + 14) = *(_DWORD *)(v5 + 1296);
  *((_DWORD *)v21 + 15) = v22;
  if ( v20 )
  {
    v23 = *(_QWORD *)(v20 + 24);
  }
  else
  {
    v23 = 0LL;
  }
  *((_QWORD *)v21 + 6) = v23;
  if ( (PerfGlobalGroupMask & 0x2000) != 0 )
  {
    v54 = *(_QWORD *)(*(_QWORD *)(v5 + 544) + 1520LL);
    if ( v54 )
    {
      v55 = *(_QWORD **)(v54 + 1504);
    }
    else
    {
      v55 = &PspHostSiloGlobals;
    }
    v56 = v55[104];
    if ( v56 )
    {
      v57 = *(_DWORD *)(v56 + 4520);
      v58 = 0;
      v37 = !_BitScanForward((unsigned int *)&v59, v57);
      if ( !v37 )
      {
        do
        {
          v57 &= v57 - 1;
          if ( v56 + 32 * v59 + 4556 && (*(_DWORD *)(v56 + 32 * v59 + 4556) & 0x2000) != 0 )
          {
            v58 |= 1 << *(_BYTE *)(v56 + 2 * v59 + 4505);
          }
          v37 = !_BitScanForward((unsigned int *)&v59, v57);
        }
        while ( !v37 );
        v11 = v75;
      }
      if ( (v58 & 2) == 0 )
      {
        PerfCounter = 0LL;
LABEL_112:
        *(_QWORD *)v21 = PerfCounter;
        if ( (v58 & 4) != 0 )
        {
          SystemTimePrecise = RtlGetSystemTimePrecise();
        }
        else
        {
          SystemTimePrecise = 0LL;
        }
        *((_QWORD *)v21 + 1) = SystemTimePrecise;
        if ( (v58 & 8) != 0 )
        {
          v62 = __rdtsc();
        }
        else
        {
          v62 = 0LL;
        }
        *((_QWORD *)v21 + 2) = v62;
        if ( (v58 & 0x10) != 0 )
        {
          HostPerfCounter = EtwpGetHostPerfCounter();
        }
        else
        {
          HostPerfCounter = 0LL;
        }
        *((_QWORD *)v21 + 3) = HostPerfCounter;
        goto LABEL_119;
      }
    }
    else
    {
      LOBYTE(v58) = 30;
    }
    PerfCounter = EtwpGetPerfCounter();
    goto LABEL_112;
  }
  *(_QWORD *)v21 = 0LL;
  *((_QWORD *)v21 + 1) = 0LL;
LABEL_119:
  if ( (BYTE4(xmmword_140F14668) & 1) != 0 )
  {
    *((_QWORD *)v21 + 8) = SharedUserData.TickCountQuad;
  }
  else
  {
    *((_QWORD *)v21 + 8) = 0LL;
  }
LABEL_121:
  v25 = (__int64)v73;
  v16 = *(_DWORD *)(*v73 + 184);
  if ( (HIBYTE(v16) & 0x30) == 0x30 )
  {
    v69 = &unk_140E37BE0;
    if ( (*(_DWORD *)(*v73 + 184) & 0xF) != 1 )
    {
      v69 = (_QWORD *)(*v73 + 224);
    }
    if ( !*v69 )
    {
      KeStackAttachProcess(PsInitialSystemProcess, (PRKAPC_STATE)(a2 + 104));
    }
  }
  v24 = v77;
  v3 |= 2u;
  MiIssueHardFaultIo(a2, v72, *v77);
LABEL_33:
  *(_DWORD *)(a2 + 188) ^= ((unsigned __int8)(2 * v16) ^ (unsigned __int8)*(_DWORD *)(a2 + 188)) & 0x1E;
  if ( (*v24 & 1) == 0 || (v51 = *v24 & 0xFFFFFFFFFFFFFFFEuLL, *(_BYTE *)v51 != 1) )
  {
    v26 = *(const __m128i **)(a2 + 256);
    v27 = *(_QWORD *)(a2 + 240);
    if ( v26->m128i_i64[1] > 0 && (v26[2].m128i_i64[1] & 0x10000000000LL) == 0 )
    {
      v26 = 0LL;
    }
    MiWaitForInPageComplete((__int64)v11, a2, (int *)&v76);
    result = MiFinishHardFault((__int64)v11, v78, a2, (__int64)&v79);
    v29 = (int)v76;
    v30 = result;
    --*(_BYTE *)(v5 + 1454);
    if ( (_DWORD)result )
    {
      return result;
    }
    if ( !v26 )
    {
      v26 = (const __m128i *)(48 * ((v79 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    }
    v31 = v75[1] & 2;
    if ( v26[2].m128i_i64[1] < 0 )
    {
      v27 = ((*v75 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v30 = MiCompleteProtoPteFault((__int64)v75, (v79 >> 12) & 0xFFFFFFFFFFLL, v31, 0, v80);
      if ( v30 >= 0 )
      {
        v43 = v73;
        goto LABEL_55;
      }
    }
    else
    {
      PteShadow = *(_QWORD *)v27;
      if ( v27 >= 0xFFFFF6FB7DBED000uLL && v27 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow(v27, *(_QWORD *)v27);
      }
      v33 = v80 & 1;
      if ( (v80 & 1) != 0 && *(_BYTE *)(v80 & 0xFFFFFFFFFFFFFFFEuLL) == 4 )
      {
        *(_QWORD *)v27 = PteShadow & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
      }
      TransitionPteValid = MiMakeTransitionPteValid(v27);
      v74 = TransitionPteValid;
      v35 = v26[1].m128i_i64[0];
      if ( (v35 & 0x400) == 0 && (v35 & 0x8000000) != 0 )
      {
        v36 = v74;
        if ( (unsigned __int64)&v74 >= 0xFFFFF6FB7DBED000uLL
          && (unsigned __int64)&v74 <= 0xFFFFF6FB7DBED7F8uLL
          && (v74 & 1) != 0
          && ((v74 & 0x20) == 0 || (v74 & 0x42) == 0)
          && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
        {
          Process = KeGetCurrentThread()->ApcState.Process;
          if ( Process->AddressPolicy != 1 )
          {
            if ( Process )
            {
              KernelWaitTime = Process[2].KernelWaitTime;
              if ( KernelWaitTime )
              {
                v50 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)&v74 >> 3) & 0x1FF));
                if ( (v50 & 0x20) != 0 )
                {
                  v36 = v74 | 0x20;
                }
                if ( (v50 & 0x42) != 0 )
                {
                  v36 |= 0x42uLL;
                }
              }
            }
          }
        }
        MiWriteValidPteNewProtection((unsigned __int64)&v74, v36 | 0x40);
        TransitionPteValid = v74;
      }
      v37 = v31 == 0;
      v38 = v75;
      if ( !v37 && MiOkToSetPteDirtyForNotValidFault(TransitionPteValid, *v75) && (TransitionPteValid & 0x800) != 0 )
      {
        TransitionPteValid |= 0x42uLL;
        if ( (v26[2].m128i_i8[2] & 0x10) == 0 && (v26[1].m128i_i32[0] & 8LL) != 0 )
        {
          MiLockPageAndSetDirty((ULONG_PTR)v26, 1);
        }
      }
      v39 = (_BYTE *)(v82 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( !v33 )
      {
        goto LABEL_49;
      }
      if ( *v39 == 4 )
      {
        *(_QWORD *)v27 = TransitionPteValid;
        return 276LL;
      }
      if ( *v39 == 5 )
      {
        v41 = v82 & 0xFFFFFFFFFFFFFFFEuLL;
        v40 = 0;
      }
      else
      {
LABEL_49:
        v40 = 0;
        v41 = 0LL;
        if ( v33 )
        {
          v40 = *v39 == 3;
        }
      }
      v42 = v40 | 0x10;
      if ( (*((_BYTE *)v38 + 69) & 1) == 0 )
      {
        v42 = v40;
      }
      v70 = TransitionPteValid;
      v43 = v73;
      if ( (unsigned int)MiAllocateWsle(*v73, v27, v26, 0, v70, v42, v41) )
      {
        v5 = v81;
LABEL_55:
        if ( (*(_DWORD *)(*v43 + 184) & 0xF) == 1 )
        {
          v44 = &MiSystemPartition;
        }
        else
        {
          v44 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(*v43 + 174));
        }
        if ( *((_DWORD *)v44 + 4539) )
        {
          if ( v29 != 2 )
          {
            EffectivePagePriorityThread = MiGetEffectivePagePriorityThread(v5);
            if ( EffectivePagePriorityThread >= v66 )
            {
              MiLogPageAccess(*v43, v27 | 1);
            }
          }
        }
        if ( !v30 )
        {
          return 276;
        }
        return (unsigned int)v30;
      }
      MiLockAndDecrementShareCount((ULONG_PTR)v26, 2);
      return (unsigned int)-1073741801;
    }
    return (unsigned int)v30;
  }
  if ( v3 < 2 )
  {
    v67 = *(ULONG_PTR **)(v51 + 64);
    v53 = v51 + 56;
    if ( *v67 != v51 + 56 )
    {
LABEL_94:
      __fastfail(3u);
    }
    *(_QWORD *)a2 = v53;
    *(_QWORD *)(a2 + 8) = v67;
    *v67 = a2;
    *(_QWORD *)(v51 + 64) = a2;
    *(_QWORD *)(v51 + 72) += *(unsigned int *)(a2 + 184);
  }
  else
  {
    v52 = *(ULONG_PTR **)(v51 + 48);
    v53 = v51 + 40;
    if ( *v52 != v51 + 40 )
    {
      goto LABEL_94;
    }
    *(_QWORD *)a2 = v53;
    *(_QWORD *)(a2 + 8) = v52;
    *v52 = a2;
    *(_QWORD *)(v51 + 48) = a2;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 1 )
  {
    __writecr8(1uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v53) = 1;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v53);
  }
  if ( (*(_DWORD *)(*(_QWORD *)v25 + 184LL) & 0xF) != 0 )
  {
    v37 = (*(_WORD *)(v5 + 486))++ == 0xFFFF;
    if ( v37 && *(_QWORD *)(v5 + 152) != v5 + 152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  else
  {
    KeLeaveCriticalRegionThread(v5);
  }
  MiRelockFaultState(v25, (__int64)v78);
  return 0LL;
}
