/*
 * XREFs of RtlpValidateRemoteDebugInformation
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpValidateRange
 *     RtlULongLongMult
 */

__int64 __fastcall RtlpValidateRemoteDebugInformation(
        PRTL_DEBUG_INFORMATION a1,
        __int16 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  unsigned int v4; // r13d
  unsigned int *Heap_0; // rax
  unsigned int *v10; // r14
  PVOID Heaps; // r8
  PRTL_PROCESS_MODULES Modules; // rsi
  PRTL_PROCESS_MODULES v13; // r8
  unsigned int v14; // ebx
  __int64 NumberOfModules_low; // rax
  PRTL_PROCESS_LOCKS Locks; // r8
  PRTL_PROCESS_LOCKS v18; // r8
  PRTL_PROCESS_BACKTRACES BackTraces; // r8
  PRTL_PROCESS_BACKTRACES v20; // r8
  PRTL_PROCESS_VERIFIER_OPTIONS VerifierOptions; // r8
  PRTL_PROCESS_VERIFIER_OPTIONS v22; // r8
  __int64 SizeStruct; // rax
  unsigned int *v24; // r8
  __int64 v25; // rax
  unsigned int *v26; // rcx
  __int64 v27; // rsi
  char *v28; // r8
  unsigned int v29; // eax
  __int64 v30; // rax
  unsigned __int64 v31; // kr00_8
  unsigned __int64 v32; // r8
  _RTL_BITMAP v33; // [rsp+30h] [rbp-10h] BYREF
  ULONGLONG pullResult; // [rsp+70h] [rbp+30h] BYREF

  v4 = 0;
  *(&v33.SizeOfBitMap + 1) = 0;
  if ( !a1->Heaps && !a1->Modules && !a1->Locks && !a1->VerifierOptions )
  {
    return 0;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741823;
  }
  Heap_0 = (unsigned int *)RtlAllocateHeap_0(
                             NtCurrentPeb()->ProcessHeap,
                             8u,
                             ((unsigned __int64)(a4 + 31) >> 3) & 0x1FFFFFFFFFFFFFFCLL);
  v10 = Heap_0;
  if ( Heap_0 )
  {
    Heaps = a1->Heaps;
    v33.SizeOfBitMap = a4;
    v33.Buffer = Heap_0;
    if ( Heaps )
    {
      if ( !RtlpValidateRange(a3, a4, (unsigned __int64)Heaps, 8LL, &v33) )
      {
        goto LABEL_10;
      }
      v24 = (unsigned int *)a1->Heaps;
      pullResult = 0LL;
      v25 = 96LL * *v24;
      if ( !is_mul_ok(*v24, 0x60uLL) )
      {
        goto LABEL_10;
      }
      pullResult = 96LL * *v24;
      if ( !RtlpValidateRange(a3, a4, (unsigned __int64)(v24 + 2), v25, &v33) )
      {
        goto LABEL_10;
      }
      while ( 1 )
      {
        v26 = (unsigned int *)a1->Heaps;
        if ( v4 >= *v26 )
        {
          break;
        }
        v27 = 96LL * v4;
        if ( v26[(unsigned __int64)v27 / 4 + 11]
          && (RtlULongLongMult(v26[(unsigned __int64)v27 / 4 + 11], 0x20uLL, &pullResult) < 0
           || !RtlpValidateRange(a3, a4, *(_QWORD *)((char *)a1->Heaps + v27 + 88), pullResult, &v33)) )
        {
          goto LABEL_10;
        }
        v28 = (char *)a1->Heaps;
        v29 = *(_DWORD *)&v28[v27 + 40];
        if ( v29 )
        {
          pullResult = 0LL;
          v31 = v29;
          v30 = 72LL * v29;
          if ( !is_mul_ok(v31, 0x48uLL) )
          {
            goto LABEL_10;
          }
          v32 = *(_QWORD *)&v28[v27 + 80];
          pullResult = v30;
          if ( !RtlpValidateRange(a3, a4, v32, v30, &v33) )
          {
            goto LABEL_10;
          }
        }
        ++v4;
      }
    }
    Modules = a1->Modules;
    if ( !Modules )
    {
      goto LABEL_17;
    }
    if ( (a2 & 0x100) != 0 )
    {
      while ( RtlpValidateRange(a3, a4, (unsigned __int64)Modules, 2LL, &v33)
           && (!LOWORD(Modules->NumberOfModules)
            || RtlpValidateRange(a3, a4, (unsigned __int64)&Modules->NumberOfModules + 2, 318LL, &v33)) )
      {
        NumberOfModules_low = LOWORD(Modules->NumberOfModules);
        if ( !(_WORD)NumberOfModules_low )
        {
          goto LABEL_17;
        }
        Modules = (PRTL_PROCESS_MODULES)((char *)Modules + NumberOfModules_low);
      }
      goto LABEL_10;
    }
    if ( RtlpValidateRange(a3, a4, (unsigned __int64)a1->Modules, 8LL, &v33) )
    {
      v13 = a1->Modules;
      if ( is_mul_ok(v13->NumberOfModules, 0x128uLL) )
      {
        if ( RtlpValidateRange(a3, a4, (unsigned __int64)v13->Modules, 296LL * v13->NumberOfModules, &v33) )
        {
LABEL_17:
          Locks = a1->Locks;
          if ( !Locks
            || RtlpValidateRange(a3, a4, (unsigned __int64)Locks, 8LL, &v33)
            && (v18 = a1->Locks, is_mul_ok(v18->NumberOfLocks, 0x30uLL))
            && RtlpValidateRange(a3, a4, (unsigned __int64)v18->Locks, 48LL * v18->NumberOfLocks, &v33) )
          {
            BackTraces = a1->BackTraces;
            if ( !BackTraces
              || RtlpValidateRange(a3, a4, (unsigned __int64)BackTraces, 24LL, &v33)
              && (v20 = a1->BackTraces, is_mul_ok(v20->NumberOfBackTraces, 0x110uLL))
              && RtlpValidateRange(a3, a4, (unsigned __int64)v20->BackTraces, 272LL * v20->NumberOfBackTraces, &v33) )
            {
              VerifierOptions = a1->VerifierOptions;
              if ( !VerifierOptions
                || RtlpValidateRange(a3, a4, (unsigned __int64)VerifierOptions, 8LL, &v33)
                && (v22 = a1->VerifierOptions, SizeStruct = v22->SizeStruct, (unsigned int)SizeStruct >= 8)
                && RtlpValidateRange(a3, a4, (unsigned __int64)v22->OptionData, SizeStruct - 8, &v33) )
              {
                v14 = 0;
                goto LABEL_11;
              }
            }
          }
        }
      }
    }
LABEL_10:
    v14 = -1073741823;
LABEL_11:
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v10);
    return v14;
  }
  return 3221225626LL;
}
