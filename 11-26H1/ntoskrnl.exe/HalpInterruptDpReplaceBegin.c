/*
 * XREFs of HalpInterruptDpReplaceBegin
 * Callers:
 *     HalpDpReplaceBegin
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpInterruptSetProblemEx
 *     KeGetProcessorIndexFromNumber
 */

__int64 __fastcall HalpInterruptDpReplaceBegin(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        char a6,
        _DWORD *a7)
{
  __int64 v7; // r13
  __int64 v10; // rdx
  unsigned int i; // ecx
  unsigned __int64 v12; // r8
  int v13; // edx
  __int64 v14; // rcx
  int v15; // r8d
  __int64 v16; // r9
  __int64 j; // rdi
  unsigned int k; // ebx
  int v19; // r14d
  bool v20; // zf
  unsigned __int64 v21; // rcx
  ULONG ProcessorIndexFromNumber; // eax
  __int64 v23; // r12
  __int64 v24; // rdi
  __int64 v25; // r14
  unsigned int m; // ebx
  int v27; // r8d
  __int64 v28; // r9
  int v29; // r14d
  unsigned int v30; // edi
  __int64 v31; // rax
  __int64 v32; // rbx
  int v33; // r8d
  int v34; // r8d
  __int64 v35; // r9
  int v36; // r13d
  int v37; // r12d
  unsigned __int64 n; // rax
  unsigned int v40; // [rsp+20h] [rbp-50h]
  __int64 v41; // [rsp+30h] [rbp-40h]
  __int128 v42; // [rsp+38h] [rbp-38h] BYREF
  int v43; // [rsp+48h] [rbp-28h]
  __int128 v44; // [rsp+50h] [rbp-20h] BYREF
  int v45; // [rsp+60h] [rbp-10h]
  __int64 v47; // [rsp+B8h] [rbp+48h]
  unsigned int v48; // [rsp+C8h] [rbp+58h]

  v47 = a2;
  v43 = 0;
  v7 = a2;
  v45 = 0;
  *a7 = 0;
  v10 = 0LL;
  v42 = 0LL;
  v44 = 0LL;
LABEL_2:
  if ( (unsigned int)v10 < a4 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= (unsigned int)HalpInterruptProcessorCount )
      {
        v10 = (unsigned int)(v10 + 1);
        goto LABEL_2;
      }
      v12 = (unsigned __int64)i << 6;
      if ( *(_BYTE *)(v12 + HalpInterruptProcessorState + 13) )
      {
        if ( *(_DWORD *)(v12 + HalpInterruptProcessorState) == *(_DWORD *)(v7 + 4 * v10) )
        {
          break;
        }
      }
    }
    v40 = 151;
    v13 = 24;
LABEL_10:
    v14 = 0LL;
LABEL_11:
    HalpInterruptSetProblemEx(v14, v13, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\replace.c", v40);
    return (unsigned int)-1073741811;
  }
  v16 = a1;
  for ( j = 0LL; (unsigned int)j < a4; j = (unsigned int)(j + 1) )
  {
    for ( k = 0; ; ++k )
    {
      v19 = HalpInterruptProcessorCount;
      v20 = k == (_DWORD)HalpInterruptProcessorCount;
      if ( k >= (unsigned int)HalpInterruptProcessorCount )
      {
        break;
      }
      v21 = (unsigned __int64)k << 6;
      if ( *(_BYTE *)(v21 + HalpInterruptProcessorState + 12)
        && *(_BYTE *)(v21 + HalpInterruptProcessorState + 13)
        && *(_DWORD *)(v21 + HalpInterruptProcessorState) == *(_DWORD *)(v16 + 4 * j) )
      {
        ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)(HalpInterruptProcessorState
                                                                                   + 16
                                                                                   + v21));
        v16 = a1;
        v20 = k == v19;
        *(_DWORD *)(a3 + 4 * j) = ProcessorIndexFromNumber;
        break;
      }
    }
    if ( v20 )
    {
      v40 = 187;
      v13 = 21;
      goto LABEL_10;
    }
  }
  v15 = 0;
  if ( a4 && *(_QWORD *)(HalpInterruptController + 144) && !HalpInterruptPhysicalModeOnly && !a5 )
  {
    v23 = *(_QWORD *)(HalpInterruptController + 16);
    v24 = v16;
    v41 = v23;
    v25 = v7;
    for ( m = 0; m < a4; ++m )
    {
      LOBYTE(v16) = 1;
      v27 = guard_dispatch_icall_no_overrides(v23, v24, &v44, v16);
      if ( v27 < 0 )
      {
        HalpInterruptSetProblemEx(
          HalpInterruptController,
          9,
          v27,
          (__int64)"minkernel\\hals\\lib\\interrupts\\common\\replace.c",
          0xECu);
        return (unsigned int)v15;
      }
      LOBYTE(v28) = 1;
      v15 = guard_dispatch_icall_no_overrides(v23, v25, &v42, v28);
      if ( v15 < 0 )
      {
        HalpInterruptSetProblemEx(
          HalpInterruptController,
          9,
          v15,
          (__int64)"minkernel\\hals\\lib\\interrupts\\common\\replace.c",
          0xF9u);
        return (unsigned int)v15;
      }
      if ( DWORD2(v44) != DWORD2(v42) )
      {
        v29 = 0;
        v30 = 0;
LABEL_36:
        if ( v30 >= a4 )
        {
          break;
        }
        v31 = a1;
        LODWORD(v32) = 0;
        do
        {
          LOBYTE(v16) = 1;
          v33 = guard_dispatch_icall_no_overrides(v23, v31, &v44, v16);
          if ( v33 < 0 )
          {
            HalpInterruptSetProblemEx(
              HalpInterruptController,
              9,
              v33,
              (__int64)"minkernel\\hals\\lib\\interrupts\\common\\replace.c",
              0x129u);
            return (unsigned int)v15;
          }
          v48 = v32;
          if ( !(_DWORD)v32 )
          {
            v29 = DWORD2(v44);
          }
          v31 = a1 + 4;
          ++v30;
          a1 += 4LL;
          v32 = (unsigned int)(v32 + 1);
        }
        while ( v30 < a4 && DWORD2(v44) == v29 );
        LOBYTE(v16) = 1;
        v34 = guard_dispatch_icall_no_overrides(v23, v7, &v42, v16);
        if ( v34 < 0 )
        {
          HalpInterruptSetProblemEx(
            HalpInterruptController,
            9,
            v34,
            (__int64)"minkernel\\hals\\lib\\interrupts\\common\\replace.c",
            0x151u);
        }
        else
        {
          LOBYTE(v35) = 1;
          v36 = DWORD2(v42);
          v15 = guard_dispatch_icall_no_overrides(v23, v47 + 4LL * v48, &v42, v35);
          if ( v15 < 0 )
          {
            HalpInterruptSetProblemEx(
              HalpInterruptController,
              9,
              v15,
              (__int64)"minkernel\\hals\\lib\\interrupts\\common\\replace.c",
              0x162u);
          }
          else
          {
            v37 = DWORD2(v42);
            if ( v36 != DWORD2(v42) )
            {
              v40 = 372;
              v13 = 25;
              goto LABEL_60;
            }
            for ( n = HalpInterruptClusterData; ; n += 24LL )
            {
              if ( n >= HalpInterruptClusterDataEnd )
              {
                goto LABEL_51;
              }
              if ( *(_DWORD *)n == v36 )
              {
                break;
              }
            }
            if ( (unsigned int)__popcnt(*(_QWORD *)(n + 8)) )
            {
              v40 = 397;
              v13 = 26;
              goto LABEL_60;
            }
LABEL_51:
            if ( (_DWORD)v32 )
            {
              v40 = 412;
              v13 = 25;
              goto LABEL_10;
            }
            v7 = v47 + 4 * v32;
            v47 = v7;
            if ( v30 >= a4 )
            {
              goto LABEL_35;
            }
            LOBYTE(v16) = 1;
            v15 = guard_dispatch_icall_no_overrides(v41, v7, &v42, v16);
            if ( v15 >= 0 )
            {
              if ( v37 == DWORD2(v42) )
              {
                v40 = 449;
                v13 = 27;
                goto LABEL_60;
              }
LABEL_35:
              v23 = v41;
              goto LABEL_36;
            }
            HalpInterruptSetProblemEx(
              HalpInterruptController,
              9,
              v15,
              (__int64)"minkernel\\hals\\lib\\interrupts\\common\\replace.c",
              0x1ACu);
          }
        }
        return (unsigned int)v15;
      }
      v24 += 4LL;
      v25 += 4LL;
    }
  }
  if ( a6 && a4 )
  {
    if ( a5 || !HalpInterruptPhysicalModeOnly )
    {
      *a7 = *(_DWORD *)(HalpInterruptController + 312);
      return (unsigned int)v15;
    }
    v40 = 476;
    v13 = 28;
LABEL_60:
    v14 = HalpInterruptController;
    goto LABEL_11;
  }
  return (unsigned int)v15;
}
