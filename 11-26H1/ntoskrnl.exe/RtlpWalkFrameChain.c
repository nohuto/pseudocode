/*
 * XREFs of RtlpWalkFrameChain
 * Callers:
 *     RtlWalkFrameChain
 * Callees:
 *     KeGetCurrentStackPointer
 *     KeGetEffectiveIrql
 *     KeQueryCurrentStackInformationEx
 *     memset_0
 *     ProbeForRead
 *     PsWow64GetProcessMachine
 *     RtlpCaptureContextForStackWalk
 *     RtlpGetStackLimits
 *     RtlpLookupFunctionEntryForStackWalks
 *     RtlpVirtualUnwindForStackWalk
 *     RtlpWalkWowStack
 *     RtlWow64GetCpuAreaInfo
 */

__int64 __fastcall RtlpWalkFrameChain(__int64 a1, unsigned int a2, char a3, unsigned int a4, __int64 a5)
{
  unsigned int v6; // r15d
  struct _KTHREAD *CurrentThread; // rax
  __int64 Teb; // r14
  __int64 v9; // rdx
  int v10; // esi
  unsigned int v11; // ecx
  char v12; // r13
  unsigned __int64 v13; // rdi
  bool v14; // r12
  struct _KTHREAD *v15; // rbx
  _QWORD *i; // rdi
  __int64 v17; // rax
  __int64 result; // rax
  char *v19; // r13
  unsigned __int64 v20; // rax
  unsigned __int64 *InitialStack; // rdx
  char SameThreadTransientFlags; // al
  _BYTE *v23; // r8
  int v24; // r13d
  unsigned __int64 v25; // rbx
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v26; // r13
  volatile void *v27; // rbx
  _QWORD *v28; // rbx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  char *CurrentStackPointer; // rax
  unsigned int v34; // r15d
  struct _KTHREAD *v35; // r13
  char v36; // cl
  unsigned __int64 StackBase; // rdx
  char *StackLimit; // r8
  unsigned __int64 v39; // r9
  int v40; // eax
  bool v41; // al
  __int64 v42; // rax
  char *v43; // rdx
  __m128i v44; // xmm3
  __m128i v45; // xmm2
  _DWORD *v46; // rbx
  __int64 v47; // rcx
  unsigned __int64 *v48; // rdx
  char *v49; // rdx
  __int64 v50; // rcx
  struct _KTHREAD *v51; // rcx
  volatile void *v52; // [rsp+38h] [rbp-200h]
  volatile void *v53; // [rsp+38h] [rbp-200h]
  __int64 v54; // [rsp+48h] [rbp-1F0h]
  unsigned int v55; // [rsp+60h] [rbp-1D8h]
  char v56; // [rsp+64h] [rbp-1D4h] BYREF
  char v57; // [rsp+65h] [rbp-1D3h]
  int v58; // [rsp+68h] [rbp-1D0h] BYREF
  int v59; // [rsp+6Ch] [rbp-1CCh]
  char *v60; // [rsp+70h] [rbp-1C8h] BYREF
  char *v61; // [rsp+78h] [rbp-1C0h] BYREF
  bool v62; // [rsp+80h] [rbp-1B8h]
  unsigned int v63; // [rsp+84h] [rbp-1B4h] BYREF
  unsigned int v64; // [rsp+88h] [rbp-1B0h]
  int v65; // [rsp+8Ch] [rbp-1ACh]
  _QWORD *v66; // [rsp+90h] [rbp-1A8h]
  unsigned __int64 *v67; // [rsp+98h] [rbp-1A0h]
  _BYTE *v68; // [rsp+A0h] [rbp-198h]
  int v69; // [rsp+A8h] [rbp-190h]
  unsigned __int64 v70; // [rsp+B0h] [rbp-188h]
  char *v71; // [rsp+B8h] [rbp-180h]
  __int64 v72; // [rsp+C0h] [rbp-178h]
  char *v73; // [rsp+C8h] [rbp-170h]
  unsigned __int64 v74; // [rsp+D0h] [rbp-168h]
  char *v75; // [rsp+D8h] [rbp-160h] BYREF
  unsigned __int64 v76; // [rsp+E0h] [rbp-158h] BYREF
  unsigned __int64 *v77; // [rsp+E8h] [rbp-150h]
  unsigned __int64 v78; // [rsp+F0h] [rbp-148h]
  _BYTE *v79; // [rsp+100h] [rbp-138h] BYREF
  unsigned __int64 v80; // [rsp+108h] [rbp-130h]
  __int64 v81; // [rsp+110h] [rbp-128h]
  __int64 v82; // [rsp+138h] [rbp-100h]
  unsigned __int64 v83; // [rsp+140h] [rbp-F8h]
  volatile void *Address[2]; // [rsp+150h] [rbp-E8h] BYREF
  __int128 v85; // [rsp+160h] [rbp-D8h]
  __int128 v86; // [rsp+170h] [rbp-C8h]
  __int64 v87[3]; // [rsp+180h] [rbp-B8h] BYREF
  _QWORD *v88; // [rsp+198h] [rbp-A0h]
  unsigned __int64 v89; // [rsp+1A0h] [rbp-98h]
  unsigned __int64 v90; // [rsp+1B0h] [rbp-88h] BYREF
  char *v91; // [rsp+1B8h] [rbp-80h]
  void *KernelStack; // [rsp+1C0h] [rbp-78h]
  unsigned __int64 v93; // [rsp+1C8h] [rbp-70h]
  __int128 v94; // [rsp+1D0h] [rbp-68h]
  __int128 v95; // [rsp+1E0h] [rbp-58h]
  bool v98; // [rsp+250h] [rbp+18h]

  memset_0(&v79, 0, 0x50uLL);
  v6 = 0;
  v87[0] = 0LL;
  v61 = 0LL;
  memset_0(&v90, 0, 0x40uLL);
  v60 = 0LL;
  v56 = 0;
  CurrentThread = KeGetCurrentThread();
  if ( (CurrentThread->MiscFlags & 0x400) != 0 || CurrentThread->ApcStateIndex == 1 )
  {
    Teb = 0LL;
  }
  else
  {
    Teb = (__int64)CurrentThread->Teb;
  }
  v9 = 0LL;
  v68 = 0LL;
  v10 = a3 & 1;
  if ( (a3 & 1) != 0 )
  {
    if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[4].ThreadListHead.Flink) & 0x4000) != 0 )
    {
      v9 = qword_140FC25F0;
    }
    v68 = (_BYTE *)v9;
  }
  LOBYTE(v9) = v9 != 0;
  RtlpCaptureContextForStackWalk(&v79, v9);
  v56 = 0;
  if ( !RtlpGetStackLimits(&v60, (unsigned __int64 *)&v61) )
  {
    return 0LL;
  }
  v11 = 0;
  v64 = 0;
  v67 = 0LL;
  v66 = 0LL;
  v12 = 1;
  v98 = 1;
  v57 = 1;
  v13 = 0LL;
  v59 = 0;
  v69 = a3 & 1;
  v55 = 0;
  v58 = 0;
  v14 = (a3 & 2) != 0;
  if ( (a3 & 1) == 0 )
  {
    if ( (dword_140FC0204 & 1) == 0 )
    {
      v11 = 0x80000000;
    }
    v64 = v11;
  }
  if ( (a3 & 1) != 0 )
  {
    v15 = KeGetCurrentThread();
    for ( i = v15->InitialStack; (i[1] & 1) != 0; i = (_QWORD *)i[5] )
    {
      ;
    }
    v17 = 400LL;
    if ( KiFredEnabled )
    {
      v17 = 416LL;
    }
    v13 = (unsigned __int64)&i[v17 / 0xFFFFFFFFFFFFFFF8uLL];
    v78 = v13;
    if ( !Teb || _bittest16((const signed __int16 *)(Teb + 6126), 8u) )
    {
      return 0LL;
    }
    if ( PsWow64GetProcessMachine((__int64)v15->ApcState.Process) == 332
      && *(_BYTE *)(v13 + 43) != 2
      && *(_WORD *)(v13 + 368) == 35 )
    {
      v58 = 1;
      LODWORD(v52) = *(_DWORD *)(v13 + 384);
      if ( (unsigned __int8)RtlpWalkWowStack(
                              a1,
                              (unsigned int *)(v13 + 360),
                              Teb,
                              (unsigned int *)&v58,
                              a2,
                              a4,
                              *(_DWORD *)(v13 + 344),
                              v52) )
      {
        result = (unsigned int)v58;
        goto LABEL_134;
      }
      v6 = v58;
      v55 = v58;
    }
    v19 = *(char **)(v13 + 384);
    v73 = v19;
    v20 = *(_QWORD *)(Teb + 8);
    v74 = v20;
    if ( v20 <= (unsigned __int64)v19 )
    {
      return 0LL;
    }
    ProbeForRead(v19, v20 - (_QWORD)v19, 1u);
    InitialStack = (unsigned __int64 *)v15->InitialStack;
    v67 = InitialStack;
    v77 = InitialStack;
    while ( (InitialStack[1] & 1) != 0 )
    {
      InitialStack = (unsigned __int64 *)InitialStack[5];
      v67 = InitialStack;
      v77 = InitialStack;
    }
    v66 = (_QWORD *)InitialStack[4];
    v88 = v66;
    SameThreadTransientFlags = v15->SameThreadTransientFlags;
    v98 = (SameThreadTransientFlags & 4) != 0;
    v57 = v98;
    v15->SameThreadTransientFlags = SameThreadTransientFlags | 4;
  }
  else
  {
    v73 = 0LL;
    v74 = 0LL;
  }
  *(_OWORD *)Address = xmmword_141200030;
  *(_QWORD *)&v85 = qword_141200040;
  v23 = v79;
  v70 = v93;
  v71 = v91;
  v72 = v90;
  do
  {
    while ( 1 )
    {
      v24 = 929;
      v25 = v80;
      v76 = 0LL;
      v75 = 0LL;
      v63 = 0;
      if ( (v80 & 7) != 0 )
      {
LABEL_133:
        result = v55;
        v12 = v98;
        goto LABEL_134;
      }
      if ( v80 >= (unsigned __int64)v61 || v80 < (unsigned __int64)v60 )
      {
        if ( (unsigned __int64)v60 < 0xFFFF800000000000uLL )
        {
          goto LABEL_133;
        }
        CurrentStackPointer = KeGetCurrentStackPointer();
        KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, &v63, &v75, &v76);
        v34 = v63;
        if ( v63 <= 9 )
        {
          if ( _bittest(&v24, v63) )
          {
            goto LABEL_133;
          }
        }
        v35 = KeGetCurrentThread();
        if ( v63 == 1
          || (KeGetPcr()->Prcb.DpcRequestSummary & 1) == 0
          || (v49 = (char *)KeGetPcr()->Prcb.DpcStack + 80, (unsigned __int64)&v49[-KeDpcStackSize] > v25)
          || v25 >= (unsigned __int64)v49 )
        {
          if ( v63 == 10
            || KeGetEffectiveIrql() < 2u
            || (v43 = (char *)KeGetPcr()->Prcb.ExceptionStack + 80, v25 >= (unsigned __int64)v43)
            || (unsigned __int64)&v43[-(unsigned int)KeExceptionStackSize] > v25 )
          {
            v36 = 0;
            StackBase = v72;
            if ( v72 )
            {
              StackLimit = v71;
              v39 = v70;
            }
            else
            {
              StackBase = (unsigned __int64)v35->StackBase;
              v72 = StackBase;
              v90 = StackBase;
              StackLimit = (char *)v35->StackLimit;
              v71 = StackLimit;
              v91 = StackLimit;
              KernelStack = v35->KernelStack;
              v39 = (unsigned __int64)v35->InitialStack;
              v70 = v39;
              v93 = v39;
              v94 = *(_OWORD *)&v35->KernelShadowStackBase;
              v95 = *(_OWORD *)&v35->KernelShadowStack;
              v36 = 1;
            }
            if ( v34 > 0xA || (v40 = 1090, !_bittest(&v40, v34)) || (v41 = 1, !v36) )
            {
              v42 = *(_QWORD *)(v39 + 16);
              if ( v42 )
              {
                v44 = *(__m128i *)(v39 + 16);
                v45 = *(__m128i *)(v39 + 32);
                v94 = *(_OWORD *)(v39 + 48);
                v95 = *(_OWORD *)(v39 + 64);
                v70 = _mm_srli_si128(v45, 8).m128i_u64[0];
                StackLimit = (char *)_mm_srli_si128(v44, 8).m128i_u64[0];
                v71 = StackLimit;
                StackBase = v44.m128i_i64[0];
                v72 = v44.m128i_i64[0];
              }
              v41 = v42 != 0;
            }
            if ( !v41 )
            {
              goto LABEL_133;
            }
            v75 = StackLimit;
            v76 = StackBase;
            if ( v25 < (unsigned __int64)StackLimit || v25 >= StackBase )
            {
              goto LABEL_133;
            }
            v60 = StackLimit;
            v61 = (char *)StackBase;
            v23 = v79;
            v6 = v55;
          }
          else
          {
            v61 = v43;
            v60 = &v43[-(unsigned int)KeExceptionStackSize];
            v23 = v79;
            v6 = v55;
          }
        }
        else
        {
          v61 = v49;
          v60 = &v49[-KeDpcStackSize];
          v23 = v79;
          v6 = v55;
        }
      }
      v26 = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)RtlpLookupFunctionEntryForStackWalks(v23, (__int64)Address);
      v27 = Address[1];
      if ( !v26 && !Address[1] )
      {
        result = v55;
        v12 = v98;
        goto LABEL_134;
      }
      if ( (int)RtlpVirtualUnwindForStackWalk(
                  v64,
                  (__int64)Address[1],
                  v79,
                  v26,
                  (__int64 *)&v79,
                  &v56,
                  v87,
                  (__int64)&v60,
                  (__int64)&v61,
                  v54,
                  v59 == 1) < 0 )
      {
        result = v55;
        v12 = v98;
        goto LABEL_134;
      }
      if ( v56 )
      {
        v14 = 0;
      }
      v62 = v14;
      if ( v59 == 1 && v6 && v68 )
      {
        v23 = v79;
        if ( v79 == v68 )
        {
          v23 = *(_BYTE **)(v83 - 8);
          v79 = v23;
        }
      }
      else
      {
        v23 = v79;
      }
      if ( !v23 )
      {
        if ( v10
          && PsWow64GetProcessMachine((__int64)KeGetCurrentThread()->ApcState.Process) == 332
          && *(_BYTE *)(v13 + 43) == 2
          && (*(_OWORD *)Address = 0LL,
              v85 = 0LL,
              v86 = 0LL,
              (int)RtlWow64GetCpuAreaInfo(*(_QWORD *)(Teb + 5256), v32, (__int64)Address) >= 0) )
        {
          v46 = Address[0];
          v87[1] = 1LL;
          ProbeForRead(Address[0], 1uLL, 4u);
          LODWORD(v53) = v46[49] - 4;
          if ( (unsigned __int8)RtlpWalkWowStack(a1, 0LL, Teb, (unsigned int *)&v58, a2, a4, v46[45], v53) )
          {
            result = (unsigned int)v58;
            v12 = v98;
            goto LABEL_134;
          }
          result = (unsigned int)v58;
        }
        else
        {
          result = v55;
        }
        v12 = v98;
        goto LABEL_134;
      }
      if ( v59 )
      {
        break;
      }
      if ( v10 )
      {
        if ( (unsigned __int64)v23 < 0xFFFF800000000000uLL )
        {
          if ( (unsigned __int64)v23 >= 0x7FFFFFFF0000LL )
          {
            result = v55;
            v12 = v98;
            goto LABEL_134;
          }
          if ( v23 != *(_BYTE **)(v13 + 360) )
          {
            result = v55;
            v12 = v98;
            goto LABEL_134;
          }
          v59 = 1;
          v65 = 1;
          if ( v66 )
          {
            v13 = v66[26];
            v78 = v13;
            if ( v13 < 0xFFFF800000000000uLL )
            {
              result = v55;
              v12 = v98;
              goto LABEL_134;
            }
          }
          if ( v68 )
          {
            v82 = 1LL;
            v29 = __readmsr(0x6A7u);
            v89 = v29;
            if ( KiUserCetPl3SspCanonicalizeMask )
            {
              v29 &= KiUserCetPl3SspCanonicalizeMask;
              v89 = v29;
            }
            v83 = v29;
          }
          v60 = v73;
          v30 = v74;
          goto LABEL_54;
        }
        if ( !v6 )
        {
          goto LABEL_55;
        }
      }
      else
      {
        if ( (unsigned __int64)v23 < 0xFFFF800000000000uLL )
        {
          result = v55;
          v12 = v98;
          goto LABEL_134;
        }
        if ( !v14 )
        {
          goto LABEL_55;
        }
      }
    }
    if ( v59 == 1 )
    {
      if ( (unsigned __int64)v23 >= 0x7FFFFFFF0000LL )
      {
        result = v55;
        v12 = v98;
        goto LABEL_134;
      }
      if ( v66 && v23 == *(_BYTE **)(v13 + 360) )
      {
        v59 = 2;
        v65 = 2;
        v23 = (_BYTE *)v66[39];
        v79 = v23;
        v80 = (unsigned __int64)(v66 + 40);
        v81 = v66[31];
        v47 = v82;
        if ( v68 )
        {
          v47 = 0LL;
        }
        v82 = v47;
        v66 = (_QWORD *)v67[4];
        v88 = v66;
        v48 = (unsigned __int64 *)v67[5];
        v67 = v48;
        if ( !v48 )
        {
          result = v55;
          v12 = v98;
          goto LABEL_134;
        }
        v77 = v48;
        v60 = (char *)v80;
        v30 = *v48;
LABEL_54:
        v61 = (char *)v30;
      }
    }
    else
    {
      if ( v59 != 2 )
      {
        result = v55;
        v12 = v98;
        goto LABEL_134;
      }
      if ( (unsigned __int64)v23 <= 0x7FFFFFFEFFFFLL )
      {
        if ( v23 != *(_BYTE **)(v13 + 360) )
        {
          result = v55;
          v12 = v98;
          goto LABEL_134;
        }
        v28 = *(_QWORD **)(v13 + 384);
        v87[2] = 1LL;
        ProbeForRead(v28, 1uLL, 4u);
        v59 = 1;
        v65 = 1;
        v80 = v28[9];
        v60 = v73;
        v61 = (char *)v74;
        if ( v66 )
        {
          v13 = v66[26];
          v78 = v13;
        }
        v23 = v79;
        v27 = Address[1];
      }
    }
LABEL_55:
    if ( v6 >= a4 )
    {
      v31 = v6 - a4;
      *(_QWORD *)(a1 + 8 * v31) = v23;
      if ( a5 )
      {
        v50 = (unsigned int)(2 * v31);
        *(_QWORD *)(a5 + 8 * v50) = v27;
        *(_QWORD *)(a5 + 8LL * (unsigned int)(v50 + 1)) = v26;
      }
      v23 = v79;
    }
    v55 = ++v6;
    v58 = v6;
  }
  while ( v6 < a2 );
  result = v6;
  v12 = v98;
LABEL_134:
  if ( v10 )
  {
    if ( !v12 )
    {
      v51 = KeGetCurrentThread();
      v51->SameThreadTransientFlags &= ~4u;
    }
  }
  return result;
}
