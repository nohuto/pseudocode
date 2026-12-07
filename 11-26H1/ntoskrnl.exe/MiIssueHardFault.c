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
  unsigned int SessionIdForVa; // r13d
  __int64 v9; // r15
  __int64 v10; // rbx
  ULONG_PTR v11; // r12
  unsigned __int64 *v12; // r13
  __int64 *v13; // rbx
  volatile signed __int64 *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rax
  int v17; // ebx
  unsigned __int64 v18; // r15
  int v19; // eax
  unsigned __int64 v20; // rax
  __int64 v21; // r8
  char *v22; // rbx
  int v23; // edx
  __int64 v24; // rax
  __int64 *v25; // r15
  __int64 v26; // r14
  const __m128i *v27; // r14
  unsigned __int64 v28; // r15
  __int64 result; // rax
  int v30; // r13d
  int v31; // edi
  __int64 v32; // rsi
  __int64 PteShadow; // rax
  __int64 v34; // r12
  unsigned __int64 TransitionPteValid; // rbx
  __int64 v36; // rax
  __int64 v37; // rdx
  bool v38; // zf
  unsigned __int64 *v39; // rsi
  _BYTE *v40; // r8
  bool v41; // cl
  unsigned __int64 v42; // rdx
  char v43; // r8
  __int64 *v44; // rbx
  ULONG_PTR *v45; // rdx
  volatile signed __int64 *v46; // rax
  __int64 v47; // rdx
  ULONG_PTR v48; // rax
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v51; // rcx
  unsigned __int64 v52; // rcx
  ULONG_PTR *v53; // rax
  unsigned __int64 v54; // rdx
  __int64 v55; // r9
  _QWORD *v56; // r9
  __int64 v57; // r9
  unsigned int v58; // edx
  int v59; // r14d
  __int64 v60; // rcx
  unsigned __int64 PerfCounter; // rax
  ULONGLONG SystemTimePrecise; // rax
  unsigned __int64 v63; // rax
  __int64 HostPerfCounter; // rax
  __int64 v65; // rdx
  unsigned int EffectivePagePriorityThread; // eax
  unsigned int v67; // edx
  ULONG_PTR *v68; // rax
  unsigned __int8 CurrentIrql; // cl
  _QWORD *v70; // rax
  __int64 v71; // [rsp+0h] [rbp-70h]
  char v72; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v73; // [rsp+70h] [rbp+0h] BYREF
  __int64 *v74; // [rsp+78h] [rbp+8h]
  unsigned __int64 v75; // [rsp+80h] [rbp+10h] BYREF
  unsigned __int64 *v76; // [rsp+88h] [rbp+18h]
  char *v77; // [rsp+90h] [rbp+20h] BYREF
  __int64 *v78; // [rsp+98h] [rbp+28h]
  volatile signed __int64 *v79; // [rsp+A0h] [rbp+30h]
  unsigned __int64 v80; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v81; // [rsp+B0h] [rbp+40h]
  __int64 v82; // [rsp+B8h] [rbp+48h]
  __int64 v83; // [rsp+C0h] [rbp+50h]

  v76 = a1;
  LOBYTE(v73) = 0;
  v80 = 0LL;
  v3 = 0;
  v77 = 0LL;
  v4 = *(_DWORD *)(a2 + 188);
  v5 = *(_QWORD *)(a2 + 152);
  v6 = *a1;
  v82 = v5;
  *(_QWORD *)(a2 + 232) = v6;
  SessionIdForVa = MiGetSessionIdForVa(v6);
  if ( (v4 & 0x400000) != 0 )
  {
    v9 = v7;
  }
  else
  {
    v9 = **(_QWORD **)(a2 + 192);
  }
  if ( (*(_DWORD *)(a2 + 188) & 0x400000) != 0 )
  {
    v12 = v76;
    v13 = (__int64 *)(v76 + 7);
    v46 = (volatile signed __int64 *)MiReleaseFaultState((__int64)(v76 + 7), 1u, &v73);
    v47 = v12[2];
    v79 = v46;
    v16 = v12 + 2;
    v81 = v47;
    v83 = v47;
    v74 = v13;
    v78 = (__int64 *)(v12 + 2);
  }
  else
  {
    v10 = **(_QWORD **)(a2 + 192);
    v11 = MiReferenceControlAreaFileWithTag(v10, 0x63536D4Du, 1);
    if ( (*(_DWORD *)(v10 + 56) & 0x20) != 0 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v10 + 112));
      if ( (*(_DWORD *)(a2 + 188) & 0x400000) != 0 || (v48 = *(_QWORD *)(a2 + 208)) == 0 )
      {
        v48 = a2 + 272;
      }
      *(_DWORD *)(a2 + 216) = MiComputeImagePteIndex(48LL * *(_QWORD *)(v48 + 48) - 0x220000000000LL, SessionIdForVa);
    }
    else
    {
      *(_QWORD *)(a2 + 192) = 0LL;
    }
    v12 = v76;
    v13 = (__int64 *)(v76 + 7);
    v74 = (__int64 *)(v76 + 7);
    v14 = (volatile signed __int64 *)MiReleaseFaultState((__int64)(v76 + 7), 1u, &v73);
    v15 = v12[2];
    v79 = v14;
    v16 = v12 + 2;
    v81 = v15;
    v83 = v15;
    v78 = (__int64 *)(v12 + 2);
    if ( v11 )
    {
      *(_QWORD *)(a2 + 200) = v11;
      if ( (*(_BYTE *)(v9 + 56) & 0x20) != 0 )
      {
        v3 = 1;
      }
    }
    v5 = v82;
  }
  if ( (*v16 & 1) == 0 || *(_BYTE *)(*v16 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
  {
    ++*(_BYTE *)(v5 + 1454);
  }
  v17 = *(_DWORD *)(*v13 + 184);
  if ( (v17 & 0xF) != 0 )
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
  v18 = (unsigned __int8)v73;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v73);
  }
  __writecr8(v18);
  if ( (v4 & 0x40000) != 0 )
  {
    v65 = *(_QWORD *)(a2
                    + 8LL * ((unsigned int)((*(_DWORD *)(a2 + 312) & 0xFFF) != 0) + (*(_DWORD *)(a2 + 312) >> 12))
                    + 312);
    MiZeroPhysicalPage(0LL, v65, 1, (*(_DWORD *)(48 * v65 - 0x21FFFFFFFFE0LL) >> 22) & 3);
  }
  v19 = *(_DWORD *)(a2 + 36);
  v77 = 0LL;
  if ( v19 )
  {
    v3 = 2;
    goto LABEL_32;
  }
  if ( (v4 & 0x400420) == 0x400020 )
  {
LABEL_32:
    v25 = v78;
    v26 = (__int64)v74;
    goto LABEL_33;
  }
  v73 = v3;
  if ( (PerfGlobalGroupMask & 0x2000) == 0 && (BYTE4(xmmword_140F14668) & 1) == 0 || (v4 & 0x20) != 0 )
  {
    goto LABEL_121;
  }
  v77 = &v72;
  if ( (v4 & 0x400) != 0 )
  {
    v20 = (unsigned __int64)*(unsigned int *)(a2 + 96) << 12;
  }
  else
  {
    v20 = *(_QWORD *)(a2 + 96);
  }
  if ( (*(_DWORD *)(a2 + 188) & 0x400000) != 0 )
  {
    v21 = *(_QWORD *)(*(_QWORD *)(a2 + 192) + 24LL);
  }
  else
  {
    v21 = *(_QWORD *)(a2 + 200);
  }
  v22 = v77;
  v23 = *(_DWORD *)(a2 + 312);
  *((_QWORD *)v77 + 5) = *(_QWORD *)(a2 + 232);
  *((_QWORD *)v22 + 4) = v20;
  *((_DWORD *)v22 + 14) = *(_DWORD *)(v5 + 1296);
  *((_DWORD *)v22 + 15) = v23;
  if ( v21 )
  {
    v24 = *(_QWORD *)(v21 + 24);
  }
  else
  {
    v24 = 0LL;
  }
  *((_QWORD *)v22 + 6) = v24;
  if ( (PerfGlobalGroupMask & 0x2000) != 0 )
  {
    v55 = *(_QWORD *)(*(_QWORD *)(v5 + 544) + 1520LL);
    if ( v55 )
    {
      v56 = *(_QWORD **)(v55 + 1504);
    }
    else
    {
      v56 = &PspHostSiloGlobals;
    }
    v57 = v56[104];
    if ( v57 )
    {
      v58 = *(_DWORD *)(v57 + 4520);
      v59 = 0;
      v38 = !_BitScanForward((unsigned int *)&v60, v58);
      if ( !v38 )
      {
        do
        {
          v58 &= v58 - 1;
          if ( v57 + 32 * v60 + 4556 && (*(_DWORD *)(v57 + 32 * v60 + 4556) & 0x2000) != 0 )
          {
            v59 |= 1 << *(_BYTE *)(v57 + 2 * v60 + 4505);
          }
          v38 = !_BitScanForward((unsigned int *)&v60, v58);
        }
        while ( !v38 );
        v12 = v76;
      }
      if ( (v59 & 2) == 0 )
      {
        PerfCounter = 0LL;
LABEL_112:
        *(_QWORD *)v22 = PerfCounter;
        if ( (v59 & 4) != 0 )
        {
          SystemTimePrecise = RtlGetSystemTimePrecise();
        }
        else
        {
          SystemTimePrecise = 0LL;
        }
        *((_QWORD *)v22 + 1) = SystemTimePrecise;
        if ( (v59 & 8) != 0 )
        {
          v63 = __rdtsc();
        }
        else
        {
          v63 = 0LL;
        }
        *((_QWORD *)v22 + 2) = v63;
        if ( (v59 & 0x10) != 0 )
        {
          HostPerfCounter = EtwpGetHostPerfCounter();
        }
        else
        {
          HostPerfCounter = 0LL;
        }
        *((_QWORD *)v22 + 3) = HostPerfCounter;
        goto LABEL_119;
      }
    }
    else
    {
      LOBYTE(v59) = 30;
    }
    PerfCounter = EtwpGetPerfCounter();
    goto LABEL_112;
  }
  *(_QWORD *)v22 = 0LL;
  *((_QWORD *)v22 + 1) = 0LL;
LABEL_119:
  if ( (BYTE4(xmmword_140F14668) & 1) != 0 )
  {
    *((_QWORD *)v22 + 8) = SharedUserData.TickCountQuad;
  }
  else
  {
    *((_QWORD *)v22 + 8) = 0LL;
  }
LABEL_121:
  v26 = (__int64)v74;
  v17 = *(_DWORD *)(*v74 + 184);
  if ( (HIBYTE(v17) & 0x30) == 0x30 )
  {
    v70 = &unk_140E37BE0;
    if ( (*(_DWORD *)(*v74 + 184) & 0xF) != 1 )
    {
      v70 = (_QWORD *)(*v74 + 224);
    }
    if ( !*v70 )
    {
      KeStackAttachProcess(PsInitialSystemProcess, (PRKAPC_STATE)(a2 + 104));
    }
  }
  v25 = v78;
  v3 |= 2u;
  MiIssueHardFaultIo(a2, v73, *v78);
LABEL_33:
  *(_DWORD *)(a2 + 188) ^= ((unsigned __int8)(2 * v17) ^ (unsigned __int8)*(_DWORD *)(a2 + 188)) & 0x1E;
  if ( (*v25 & 1) == 0 || (v52 = *v25 & 0xFFFFFFFFFFFFFFFEuLL, *(_BYTE *)v52 != 1) )
  {
    v27 = *(const __m128i **)(a2 + 256);
    v28 = *(_QWORD *)(a2 + 240);
    if ( v27->m128i_i64[1] > 0 && (v27[2].m128i_i64[1] & 0x10000000000LL) == 0 )
    {
      v27 = 0LL;
    }
    MiWaitForInPageComplete((__int64)v12, a2, (int *)&v77);
    result = MiFinishHardFault((__int64)v12, v79, a2, (__int64)&v80);
    v30 = (int)v77;
    v31 = result;
    --*(_BYTE *)(v5 + 1454);
    if ( (_DWORD)result )
    {
      return result;
    }
    if ( !v27 )
    {
      v27 = (const __m128i *)(48 * ((v80 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    }
    v32 = v76[1] & 2;
    if ( v27[2].m128i_i64[1] < 0 )
    {
      v28 = ((*v76 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v31 = MiCompleteProtoPteFault((__int64)v76, (v80 >> 12) & 0xFFFFFFFFFFLL, v32, 0, v81);
      if ( v31 >= 0 )
      {
        v44 = v74;
        goto LABEL_55;
      }
    }
    else
    {
      PteShadow = *(_QWORD *)v28;
      if ( v28 >= 0xFFFFF6FB7DBED000uLL && v28 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow(v28, *(_QWORD *)v28);
      }
      v34 = v81 & 1;
      if ( (v81 & 1) != 0 && *(_BYTE *)(v81 & 0xFFFFFFFFFFFFFFFEuLL) == 4 )
      {
        *(_QWORD *)v28 = PteShadow & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
      }
      TransitionPteValid = MiMakeTransitionPteValid(v28);
      v75 = TransitionPteValid;
      v36 = v27[1].m128i_i64[0];
      if ( (v36 & 0x400) == 0 && (v36 & 0x8000000) != 0 )
      {
        v37 = v75;
        if ( (unsigned __int64)&v75 >= 0xFFFFF6FB7DBED000uLL
          && (unsigned __int64)&v75 <= 0xFFFFF6FB7DBED7F8uLL
          && (v75 & 1) != 0
          && ((v75 & 0x20) == 0 || (v75 & 0x42) == 0)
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
                v51 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)&v75 >> 3) & 0x1FF));
                if ( (v51 & 0x20) != 0 )
                {
                  v37 = v75 | 0x20;
                }
                if ( (v51 & 0x42) != 0 )
                {
                  v37 |= 0x42uLL;
                }
              }
            }
          }
        }
        MiWriteValidPteNewProtection((unsigned __int64)&v75, v37 | 0x40);
        TransitionPteValid = v75;
      }
      v38 = v32 == 0;
      v39 = v76;
      if ( !v38 && MiOkToSetPteDirtyForNotValidFault(TransitionPteValid, *v76) && (TransitionPteValid & 0x800) != 0 )
      {
        TransitionPteValid |= 0x42uLL;
        if ( (v27[2].m128i_i8[2] & 0x10) == 0 && (v27[1].m128i_i32[0] & 8LL) != 0 )
        {
          MiLockPageAndSetDirty((ULONG_PTR)v27, 1);
        }
      }
      v40 = (_BYTE *)(v83 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( !v34 )
      {
        goto LABEL_49;
      }
      if ( *v40 == 4 )
      {
        *(_QWORD *)v28 = TransitionPteValid;
        return 276LL;
      }
      if ( *v40 == 5 )
      {
        v42 = v83 & 0xFFFFFFFFFFFFFFFEuLL;
        v41 = 0;
      }
      else
      {
LABEL_49:
        v41 = 0;
        v42 = 0LL;
        if ( v34 )
        {
          v41 = *v40 == 3;
        }
      }
      v43 = v41 | 0x10;
      if ( (*((_BYTE *)v39 + 69) & 1) == 0 )
      {
        v43 = v41;
      }
      v71 = TransitionPteValid;
      v44 = v74;
      if ( (unsigned int)MiAllocateWsle(*v74, v28, v27, 0, v71, v43, v42) )
      {
        v5 = v82;
LABEL_55:
        if ( (*(_DWORD *)(*v44 + 184) & 0xF) == 1 )
        {
          v45 = &MiSystemPartition;
        }
        else
        {
          v45 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(*v44 + 174));
        }
        if ( *((_DWORD *)v45 + 4539) )
        {
          if ( v30 != 2 )
          {
            EffectivePagePriorityThread = MiGetEffectivePagePriorityThread(v5, *((unsigned int *)v45 + 4540));
            if ( EffectivePagePriorityThread >= v67 )
            {
              MiLogPageAccess(*v44, v28 | 1);
            }
          }
        }
        if ( !v31 )
        {
          return 276;
        }
        return (unsigned int)v31;
      }
      MiLockAndDecrementShareCount((ULONG_PTR)v27, 2);
      return (unsigned int)-1073741801;
    }
    return (unsigned int)v31;
  }
  if ( v3 < 2 )
  {
    v68 = *(ULONG_PTR **)(v52 + 64);
    v54 = v52 + 56;
    if ( *v68 != v52 + 56 )
    {
LABEL_94:
      __fastfail(3u);
    }
    *(_QWORD *)a2 = v54;
    *(_QWORD *)(a2 + 8) = v68;
    *v68 = a2;
    *(_QWORD *)(v52 + 64) = a2;
    *(_QWORD *)(v52 + 72) += *(unsigned int *)(a2 + 184);
  }
  else
  {
    v53 = *(ULONG_PTR **)(v52 + 48);
    v54 = v52 + 40;
    if ( *v53 != v52 + 40 )
    {
      goto LABEL_94;
    }
    *(_QWORD *)a2 = v54;
    *(_QWORD *)(a2 + 8) = v53;
    *v53 = a2;
    *(_QWORD *)(v52 + 48) = a2;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 1 )
  {
    __writecr8(1uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v54) = 1;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v54);
  }
  if ( (*(_DWORD *)(*(_QWORD *)v26 + 184LL) & 0xF) != 0 )
  {
    v38 = (*(_WORD *)(v5 + 486))++ == 0xFFFF;
    if ( v38 && *(_QWORD *)(v5 + 152) != v5 + 152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  else
  {
    KeLeaveCriticalRegionThread(v5);
  }
  MiRelockFaultState(v26, (__int64)v79);
  return 0LL;
}
