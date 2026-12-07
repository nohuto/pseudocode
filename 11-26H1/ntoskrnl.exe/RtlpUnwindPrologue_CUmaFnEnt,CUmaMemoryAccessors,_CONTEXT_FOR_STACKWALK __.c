/*
 * XREFs of ??$RtlpUnwindPrologue@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_K0AEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwind@VCUmaFnEnt@@VCUmaMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCUmaFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpAmd64GetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YA_KPEAU_CONTEXT_FOR_STACKWALK@@KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@KK@Z
 *     ?ChainUp@CUmaFnEnt@@QEAA_NXZ
 *     ?MemoryReadSimd@CUmaMemoryAccessors@@SA?AU_M128A@@PEBU_AMD64_UNWIND_PARAMS@@_K@Z
 *     ProbeForRead
 *     RtlpUnwindOpSlots
 *     RtlRaiseStatus
 *     RtlReadULong64FromUser
 */

__int64 __fastcall RtlpUnwindPrologue<CUmaFnEnt,CUmaMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char *a5,
        __int64 a6)
{
  unsigned __int64 v7; // r8
  _QWORD *v8; // r10
  unsigned __int64 v9; // r11
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(); // r9
  const struct _AMD64_UNWIND_PARAMS *v12; // rdx
  int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // r12d
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // rcx
  unsigned __int64 v20; // rdi
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 Context; // rax
  int v25; // r8d
  unsigned __int64 v26; // rax
  volatile void *v27; // rdi
  __int64 v28; // rax
  __int64 v29; // rcx
  volatile void *v30; // rdi
  __int64 ULong64FromUser; // rax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  __int64 v36; // rcx
  volatile void *v37; // r14
  volatile void *v38; // rdi
  volatile void *v39; // rdi
  struct _M128A *v40; // rcx
  __int64 v41; // rcx
  unsigned __int64 v42; // rdx
  char *v43; // rcx
  __int64 v44; // rdx
  char v45; // [rsp+20h] [rbp-E8h]
  __int64 (__fastcall *v46)(); // [rsp+30h] [rbp-D8h]
  unsigned int v47; // [rsp+58h] [rbp-B0h]
  unsigned int v48; // [rsp+5Ch] [rbp-ACh]
  char v50; // [rsp+B0h] [rbp-58h] BYREF
  struct _M128A v51; // [rsp+C0h] [rbp-48h] BYREF

  v7 = a1;
  v8 = (_QWORD *)a6;
  v47 = 0;
  v9 = 0x7FFFFFFF0000LL;
  while ( 2 )
  {
    v10 = 0LL;
    v45 = 0;
    v48 = v7 - **(_DWORD **)a3 - *(_DWORD *)(a3 + 32);
    v11 = *(__int64 (__fastcall **)())(a3 + 24);
    v46 = v11;
    while ( (unsigned int)v10 < *((unsigned __int8 *)v11 + 2) )
    {
      v12 = (const struct _AMD64_UNWIND_PARAMS *)*((unsigned __int16 *)v11 + v10 + 2);
      if ( v48 < (unsigned __int8)v12 )
      {
        v10 = (unsigned int)RtlpUnwindOpSlots((unsigned __int16)v12) + (unsigned int)v10;
        v11 = v46;
        v7 = a1;
        v8 = (_QWORD *)a6;
        v9 = 0x7FFFFFFF0000LL;
      }
      else
      {
        v13 = v10;
        v14 = BYTE1(v12) & 0xF;
        v15 = (unsigned __int16)((unsigned __int16)v12 >> 8) >> 4;
        if ( v14 > 5 )
        {
          v32 = v14 - 6;
          if ( v32 )
          {
            v33 = v32 - 1;
            if ( v33 )
            {
              v34 = v33 - 1;
              if ( v34 )
              {
                v35 = v34 - 1;
                if ( v35 )
                {
                  if ( v35 != 1 )
                  {
                    goto LABEL_95;
                  }
                  v36 = *(_QWORD *)(a4 + 8);
                  v37 = (volatile void *)(v36
                                        + (-(__int64)((unsigned __int16)v12 < 0x1000u) & 0xFFFFFFFFFFFFFFF8uLL)
                                        + 32);
                  v38 = (volatile void *)(v36 + 8);
                  if ( (unsigned __int16)v12 < 0x1000u )
                  {
                    v38 = *(volatile void **)(a4 + 8);
                  }
                  if ( v7 < v9 )
                  {
                    ProbeForRead(v38, 1uLL, 4u);
                    v8 = (_QWORD *)a6;
                    v9 = 0x7FFFFFFF0000LL;
                  }
                  if ( *v8
                    && ((unsigned __int64)v38 < *(_QWORD *)*v8 || (unsigned __int64)v38 > **(_QWORD **)(a6 + 8) - 8LL) )
                  {
                    return 3221225512LL;
                  }
                  if ( a1 < v9 )
                  {
                    ProbeForRead(v37, 1uLL, 4u);
                  }
                  if ( *(_QWORD *)a6
                    && ((unsigned __int64)v37 < **(_QWORD **)a6 || (unsigned __int64)v37 > **(_QWORD **)(a6 + 8) - 8LL) )
                  {
                    return 3221225512LL;
                  }
                  v45 = 1;
                  *(_QWORD *)a4 = RtlReadULong64FromUser((__int64)v38);
                  *(_QWORD *)(a4 + 8) = RtlReadULong64FromUser((__int64)v37);
                  goto LABEL_34;
                }
                v10 = (unsigned int)(v10 + 2);
                v39 = (volatile void *)((*((unsigned __int16 *)v11 + (unsigned int)(v13 + 1) + 2) | ((unsigned __int64)*((unsigned __int16 *)v11 + v10 + 2) << 16))
                                      + a2);
                if ( v7 < v9 )
                {
                  ProbeForRead(v39, 1uLL, 4u);
                  v8 = (_QWORD *)a6;
                }
                if ( *v8
                  && ((unsigned __int64)v39 < *(_QWORD *)*v8 || (unsigned __int64)v39 > **(_QWORD **)(a6 + 8) - 16LL) )
                {
                  return 3221225512LL;
                }
                v40 = (struct _M128A *)&v50;
              }
              else
              {
                v10 = (unsigned int)(v10 + 1);
                v39 = (volatile void *)(a2 + 16LL * *((unsigned __int16 *)v11 + v10 + 2));
                if ( v7 < v9 )
                {
                  ProbeForRead(v39, 1uLL, 4u);
                  v8 = (_QWORD *)a6;
                }
                if ( *v8
                  && ((unsigned __int64)v39 < *(_QWORD *)*v8 || (unsigned __int64)v39 > **(_QWORD **)(a6 + 8) - 16LL) )
                {
                  return 3221225512LL;
                }
                v40 = &v51;
              }
              CUmaMemoryAccessors::MemoryReadSimd(v40, v12, v39);
              v41 = *(_QWORD *)(a6 + 16);
              v11 = v46;
              v7 = a1;
              v8 = (_QWORD *)a6;
              v9 = 0x7FFFFFFF0000LL;
              if ( v41 )
              {
                *(_QWORD *)(v41 + 8LL * v15) = v39;
              }
            }
            else
            {
              LODWORD(v10) = v10 + 2;
            }
          }
          else
          {
            LODWORD(v10) = v10 + 1;
          }
        }
        else
        {
          if ( v14 == 5 )
          {
            v10 = (unsigned int)(v10 + 2);
            v30 = (volatile void *)((*((unsigned __int16 *)v11 + (unsigned int)(v13 + 1) + 2) | ((unsigned __int64)*((unsigned __int16 *)v11 + v10 + 2) << 16))
                                  + a2);
            if ( v7 < v9 )
            {
              ProbeForRead(v30, 1uLL, 4u);
              v8 = (_QWORD *)a6;
            }
            if ( *v8 && ((unsigned __int64)v30 < *(_QWORD *)*v8 || (unsigned __int64)v30 > **(_QWORD **)(a6 + 8) - 8LL) )
            {
              return 3221225512LL;
            }
            ULong64FromUser = RtlReadULong64FromUser((__int64)v30);
            RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>((_QWORD *)a4, v15, ULong64FromUser);
            goto LABEL_34;
          }
          if ( (BYTE1(v12) & 0xF) == 0 )
          {
            v27 = *(volatile void **)(a4 + 8);
            if ( v7 < v9 )
            {
              ProbeForRead(v27, 1uLL, 4u);
              v8 = (_QWORD *)a6;
            }
            if ( *v8 && ((unsigned __int64)v27 < *(_QWORD *)*v8 || (unsigned __int64)v27 > **(_QWORD **)(a6 + 8) - 8LL) )
            {
              return 3221225512LL;
            }
            v28 = RtlReadULong64FromUser((__int64)v27);
            RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>((_QWORD *)a4, v15, v28);
            v29 = *(_QWORD *)(a6 + 16);
            if ( v29 )
            {
              *(_QWORD *)(v29 + 8LL * v15 + 128) = v27;
            }
            *(_QWORD *)(a4 + 8) += 8LL;
LABEL_34:
            v11 = v46;
            v7 = a1;
            v8 = (_QWORD *)a6;
            v9 = 0x7FFFFFFF0000LL;
            goto LABEL_75;
          }
          v16 = v14 - 1;
          if ( v16 )
          {
            v17 = v16 - 1;
            if ( v17 )
            {
              v18 = v17 - 1;
              if ( v18 )
              {
                if ( v18 != 1 )
                {
                  goto LABEL_95;
                }
                LODWORD(v10) = v10 + 1;
                v19 = *((unsigned __int16 *)v11 + (unsigned int)v10 + 2);
                v20 = a2 + 8 * v19;
                if ( v7 < v9 )
                {
                  ProbeForRead((volatile void *)(a2 + 8 * v19), 1uLL, 4u);
                  v8 = (_QWORD *)a6;
                }
                if ( *v8 && (v20 < *(_QWORD *)*v8 || v20 > **(_QWORD **)(a6 + 8) - 8LL) )
                {
                  return 3221225512LL;
                }
                v22 = RtlReadULong64FromUser(v20);
                RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>((_QWORD *)a4, v15, v22);
                v23 = *(_QWORD *)(a6 + 16);
                v11 = v46;
                v7 = a1;
                v8 = (_QWORD *)a6;
                v9 = 0x7FFFFFFF0000LL;
                if ( v23 )
                {
                  *(_QWORD *)(v23 + 8LL * v15 + 128) = v20;
                }
              }
              else
              {
                Context = RtlpAmd64GetContextGp<_CONTEXT_FOR_STACKWALK *>((_QWORD *)a4, *((_BYTE *)v11 + 3) & 0xF);
                *(_QWORD *)(a4 + 8) = Context;
                *(_QWORD *)(a4 + 8) = Context - (*((_BYTE *)v11 + 3) & 0xF0);
              }
            }
            else
            {
              *(_QWORD *)(a4 + 8) += 8 * v15 + 8;
            }
          }
          else
          {
            if ( (unsigned __int16)v12 < 0x1000u )
            {
              v25 = 1;
              v26 = 8LL * *((unsigned __int16 *)v11 + (unsigned int)(v10 + 1) + 2);
            }
            else
            {
              v25 = 2;
              v26 = *((unsigned __int16 *)v11 + (unsigned int)(v10 + 1) + 2) | ((unsigned __int64)*((unsigned __int16 *)v11
                                                                                                  + (unsigned int)(v10 + 2)
                                                                                                  + 2) << 16);
            }
            *(_QWORD *)(a4 + 8) += v26;
            LODWORD(v10) = v25 + v10;
            v7 = a1;
          }
        }
LABEL_75:
        v10 = (unsigned int)(v10 + 1);
      }
    }
    if ( CUmaFnEnt::ChainUp((CUmaFnEnt *)a3) )
    {
      ++v47;
      v7 = a1;
      v8 = (_QWORD *)a6;
      v9 = 0x7FFFFFFF0000LL;
      if ( v47 > 0x20 )
      {
LABEL_95:
        RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
      }
      continue;
    }
    break;
  }
  if ( v45 )
  {
    v43 = a5;
    if ( a5 )
    {
      v44 = 0LL;
      while ( v46 != RtlpSafeMachineFrameEntries[v44] )
      {
        v44 = (unsigned int)(v44 + 1);
        if ( (unsigned int)v44 >= 4 )
        {
          goto LABEL_91;
        }
      }
      v45 = 0;
      goto LABEL_91;
    }
  }
  else
  {
    if ( a1 < 0x7FFFFFFF0000LL )
    {
      ProbeForRead(*(volatile void **)(a4 + 8), 1uLL, 4u);
    }
    if ( *(_QWORD *)a6 )
    {
      v42 = *(_QWORD *)(a4 + 8);
      if ( v42 < **(_QWORD **)a6 || v42 > **(_QWORD **)(a6 + 8) - 8LL )
      {
        return 3221225512LL;
      }
    }
    *(_QWORD *)a4 = RtlReadULong64FromUser(*(_QWORD *)(a4 + 8));
    *(_QWORD *)(a4 + 8) += 8LL;
    RtlpVirtualPopShadowStack<_CONTEXT_FOR_STACKWALK *>(a4, 1);
    v43 = a5;
LABEL_91:
    if ( v43 )
    {
      *v43 = v45;
    }
  }
  return 0LL;
}
