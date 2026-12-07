/*
 * XREFs of ??$RtlpUnwindPrologue@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_K0AEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpAmd64GetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YA_KPEAU_CONTEXT_FOR_STACKWALK@@KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@KK@Z
 *     ?ChainUp@CDirectFnEnt@@QEAA_NXZ
 *     ProbeForRead
 *     RtlpUnwindOpSlots
 *     RtlRaiseStatus
 */

__int64 __fastcall RtlpUnwindPrologue<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char *a5,
        __int64 a6)
{
  unsigned __int64 v7; // r10
  _QWORD *v8; // r11
  unsigned __int64 v9; // r8
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(); // r9
  unsigned __int16 v12; // dx
  int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // r12d
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 *v20; // rdi
  __int64 v22; // rcx
  __int64 Context; // rax
  int v24; // r8d
  unsigned __int64 v25; // rax
  _QWORD *v26; // rdi
  __int64 v27; // rcx
  _QWORD *v28; // rdi
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  __int64 v33; // rcx
  _QWORD *v34; // r14
  _QWORD *v35; // rdi
  volatile void *v36; // rdi
  __int64 v37; // rcx
  unsigned __int64 v38; // rdx
  _QWORD *v39; // r8
  char *v40; // rcx
  __int64 v41; // rdx
  char v42; // [rsp+20h] [rbp-C8h]
  __int64 (__fastcall *v43)(); // [rsp+28h] [rbp-C0h]
  unsigned int v44; // [rsp+58h] [rbp-90h]
  unsigned int v45; // [rsp+5Ch] [rbp-8Ch]

  v7 = a1;
  v8 = (_QWORD *)a6;
  v44 = 0;
  v9 = 0x7FFFFFFF0000LL;
  while ( 2 )
  {
    v10 = 0LL;
    v42 = 0;
    v45 = v7 - **(_DWORD **)a3 - *(_DWORD *)(a3 + 16);
    v11 = *(__int64 (__fastcall **)())(a3 + 8);
    v43 = v11;
    while ( (unsigned int)v10 < *((unsigned __int8 *)v11 + 2) )
    {
      v12 = *((_WORD *)v11 + v10 + 2);
      if ( v45 < (unsigned __int8)v12 )
      {
        v10 = (unsigned int)RtlpUnwindOpSlots(v12) + (unsigned int)v10;
        v11 = v43;
        v7 = a1;
        v8 = (_QWORD *)a6;
        v9 = 0x7FFFFFFF0000LL;
      }
      else
      {
        v13 = v10;
        v14 = HIBYTE(v12) & 0xF;
        v15 = (unsigned __int16)HIBYTE(v12) >> 4;
        if ( v14 > 5 )
        {
          v29 = v14 - 6;
          if ( !v29 )
          {
            LODWORD(v10) = v10 + 1;
            goto LABEL_72;
          }
          v30 = v29 - 1;
          if ( !v30 )
          {
            LODWORD(v10) = v10 + 2;
            goto LABEL_72;
          }
          v31 = v30 - 1;
          if ( !v31 )
          {
            v10 = (unsigned int)(v10 + 1);
            v36 = (volatile void *)(a2 + 16LL * *((unsigned __int16 *)v11 + v10 + 2));
            if ( v7 < v9 )
            {
              ProbeForRead(v36, 1uLL, 4u);
              v11 = v43;
              v8 = (_QWORD *)a6;
              v9 = 0x7FFFFFFF0000LL;
            }
            goto LABEL_65;
          }
          v32 = v31 - 1;
          if ( !v32 )
          {
            v10 = (unsigned int)(v10 + 2);
            v36 = (volatile void *)((*((unsigned __int16 *)v11 + (unsigned int)(v13 + 1) + 2) | ((unsigned __int64)*((unsigned __int16 *)v11 + v10 + 2) << 16))
                                  + a2);
            if ( v7 < v9 )
            {
              ProbeForRead(v36, 1uLL, 4u);
              v11 = v43;
              v8 = (_QWORD *)a6;
              v9 = 0x7FFFFFFF0000LL;
            }
LABEL_65:
            if ( *v8 && ((unsigned __int64)v36 < *(_QWORD *)*v8 || (unsigned __int64)v36 > **(_QWORD **)(a6 + 8) - 16LL) )
            {
              return 3221225512LL;
            }
            v37 = *(_QWORD *)(a6 + 16);
            v7 = a1;
            if ( v37 )
            {
              *(_QWORD *)(v37 + 8LL * v15) = v36;
            }
            goto LABEL_72;
          }
          if ( v32 != 1 )
          {
            goto LABEL_92;
          }
          v33 = *(_QWORD *)(a4 + 8);
          v34 = (_QWORD *)(v33 + (-(__int64)(v12 < 0x1000u) & 0xFFFFFFFFFFFFFFF8uLL) + 32);
          v35 = (_QWORD *)(v33 + 8);
          if ( v12 < 0x1000u )
          {
            v35 = *(_QWORD **)(a4 + 8);
          }
          if ( v7 < v9 )
          {
            ProbeForRead(v35, 1uLL, 4u);
            v11 = v43;
            v8 = (_QWORD *)a6;
            v9 = 0x7FFFFFFF0000LL;
          }
          if ( *v8 && ((unsigned __int64)v35 < *(_QWORD *)*v8 || (unsigned __int64)v35 > **(_QWORD **)(a6 + 8) - 8LL) )
          {
            return 3221225512LL;
          }
          if ( a1 < v9 )
          {
            ProbeForRead(v34, 1uLL, 4u);
            v11 = v43;
            v9 = 0x7FFFFFFF0000LL;
          }
          if ( *(_QWORD *)a6
            && ((unsigned __int64)v34 < **(_QWORD **)a6 || (unsigned __int64)v34 > **(_QWORD **)(a6 + 8) - 8LL) )
          {
            return 3221225512LL;
          }
          v42 = 1;
          *(_QWORD *)a4 = *v35;
          *(_QWORD *)(a4 + 8) = *v34;
          v7 = a1;
        }
        else
        {
          if ( v14 == 5 )
          {
            v10 = (unsigned int)(v10 + 2);
            v28 = (_QWORD *)(*((unsigned __int16 *)v11 + (unsigned int)(v13 + 1) + 2)
                           + a2
                           + ((unsigned __int64)*((unsigned __int16 *)v11 + v10 + 2) << 16));
            if ( v7 < 0x7FFFFFFF0000LL )
            {
              ProbeForRead(v28, 1uLL, 4u);
              v8 = (_QWORD *)a6;
            }
            if ( *v8 && ((unsigned __int64)v28 < *(_QWORD *)*v8 || (unsigned __int64)v28 > **(_QWORD **)(a6 + 8) - 8LL) )
            {
              return 3221225512LL;
            }
            RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>((_QWORD *)a4, v15, *v28);
            goto LABEL_34;
          }
          if ( (v12 & 0xF00) == 0 )
          {
            v26 = *(_QWORD **)(a4 + 8);
            if ( v7 < v9 )
            {
              ProbeForRead(v26, 1uLL, 4u);
              v8 = (_QWORD *)a6;
            }
            if ( *v8 && ((unsigned __int64)v26 < *(_QWORD *)*v8 || (unsigned __int64)v26 > **(_QWORD **)(a6 + 8) - 8LL) )
            {
              return 3221225512LL;
            }
            RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>((_QWORD *)a4, v15, *v26);
            v27 = *(_QWORD *)(a6 + 16);
            if ( v27 )
            {
              *(_QWORD *)(v27 + 8LL * v15 + 128) = v26;
            }
            *(_QWORD *)(a4 + 8) += 8LL;
LABEL_34:
            v7 = a1;
LABEL_35:
            v9 = 0x7FFFFFFF0000LL;
            goto LABEL_72;
          }
          v16 = v14 - 1;
          if ( !v16 )
          {
            if ( v12 < 0x1000u )
            {
              v24 = 1;
              v25 = 8LL * *((unsigned __int16 *)v11 + (unsigned int)(v10 + 1) + 2);
            }
            else
            {
              v24 = 2;
              v25 = *((unsigned __int16 *)v11 + (unsigned int)(v10 + 1) + 2) | ((unsigned __int64)*((unsigned __int16 *)v11
                                                                                                  + (unsigned int)(v10 + 2)
                                                                                                  + 2) << 16);
            }
            *(_QWORD *)(a4 + 8) += v25;
            LODWORD(v10) = v24 + v10;
            goto LABEL_35;
          }
          v17 = v16 - 1;
          if ( v17 )
          {
            v18 = v17 - 1;
            if ( v18 )
            {
              if ( v18 != 1 )
              {
                goto LABEL_92;
              }
              LODWORD(v10) = v10 + 1;
              v19 = *((unsigned __int16 *)v11 + (unsigned int)v10 + 2);
              v20 = (__int64 *)(a2 + 8 * v19);
              if ( v7 < v9 )
              {
                ProbeForRead((volatile void *)(a2 + 8 * v19), 1uLL, 4u);
                v8 = (_QWORD *)a6;
              }
              if ( *v8
                && ((unsigned __int64)v20 < *(_QWORD *)*v8 || (unsigned __int64)v20 > **(_QWORD **)(a6 + 8) - 8LL) )
              {
                return 3221225512LL;
              }
              RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>((_QWORD *)a4, v15, *v20);
              v22 = *(_QWORD *)(a6 + 16);
              v7 = a1;
              v9 = 0x7FFFFFFF0000LL;
              if ( v22 )
              {
                *(_QWORD *)(v22 + 8LL * v15 + 128) = v20;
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
LABEL_72:
        v10 = (unsigned int)(v10 + 1);
        v8 = (_QWORD *)a6;
      }
    }
    if ( CDirectFnEnt::ChainUp((CDirectFnEnt *)a3) )
    {
      ++v44;
      v7 = a1;
      v8 = (_QWORD *)a6;
      v9 = 0x7FFFFFFF0000LL;
      if ( v44 > 0x20 )
      {
LABEL_92:
        RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
      }
      continue;
    }
    break;
  }
  if ( v42 )
  {
    v40 = a5;
    if ( a5 )
    {
      v41 = 0LL;
      while ( v43 != RtlpSafeMachineFrameEntries[v41] )
      {
        v41 = (unsigned int)(v41 + 1);
        if ( (unsigned int)v41 >= 4 )
        {
          goto LABEL_88;
        }
      }
      v42 = 0;
      goto LABEL_88;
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
      v38 = *(_QWORD *)(a4 + 8);
      if ( v38 < **(_QWORD **)a6 || v38 > **(_QWORD **)(a6 + 8) - 8LL )
      {
        return 3221225512LL;
      }
    }
    v39 = *(_QWORD **)(a4 + 8);
    *(_QWORD *)a4 = *v39;
    *(_QWORD *)(a4 + 8) = v39 + 1;
    RtlpVirtualPopShadowStack<_CONTEXT_FOR_STACKWALK *>(a4, 1);
    v40 = a5;
LABEL_88:
    if ( v40 )
    {
      *v40 = v42;
    }
  }
  return 0LL;
}
