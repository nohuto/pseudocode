/*
 * XREFs of ??$RtlpUnwindPrologue@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_K0AEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpAmd64GetContextGp@PEAU_CONTEXT@@@@YA_KPEAU_CONTEXT@@KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindShadowStackForMachineFrame@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@PEBTUNWIND_OPERATION_V3@@@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@KK@Z
 *     ?ChainUp@CDirectFnEnt@@QEAA_NXZ
 *     ProbeForRead
 *     RtlpUnwindOpSlots
 *     RtlRaiseStatus
 */

__int64 __fastcall RtlpUnwindPrologue<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char *a5,
        __int64 a6)
{
  unsigned __int64 v7; // r10
  _QWORD *v8; // r11
  __int64 v9; // rbx
  __int64 v10; // r9
  unsigned __int16 v11; // dx
  int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // r12d
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  __int64 v18; // rcx
  __int64 *v19; // r14
  __int64 v21; // rcx
  _QWORD *Context; // rax
  int v23; // r8d
  unsigned __int64 v24; // rax
  _QWORD *v25; // r14
  __int64 v26; // rcx
  _QWORD *v27; // r14
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  __int64 v32; // rcx
  _QWORD *v33; // r15
  _QWORD *v34; // r14
  _QWORD *v35; // r14
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  _QWORD *v39; // r14
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  unsigned __int64 v43; // rdx
  _QWORD *v44; // rcx
  char *v45; // rcx
  __int64 v46; // rdx
  char v47; // [rsp+20h] [rbp-B8h]
  __int64 v48; // [rsp+28h] [rbp-B0h]
  unsigned int v49; // [rsp+58h] [rbp-80h]
  unsigned int v50; // [rsp+5Ch] [rbp-7Ch]

  v7 = a1;
  v8 = (_QWORD *)a6;
  v49 = 0;
  while ( 2 )
  {
    v9 = 0LL;
    v47 = 0;
    v50 = v7 - **(_DWORD **)a3 - *(_DWORD *)(a3 + 16);
    v10 = *(_QWORD *)(a3 + 8);
    v48 = v10;
    while ( (unsigned int)v9 < *(unsigned __int8 *)(v10 + 2) )
    {
      v11 = *(_WORD *)(v10 + 2 * v9 + 4);
      if ( v50 < (unsigned __int8)v11 )
      {
        v9 = (unsigned int)RtlpUnwindOpSlots(v11) + (unsigned int)v9;
        v10 = v48;
        v7 = a1;
        v8 = (_QWORD *)a6;
      }
      else
      {
        v12 = v9;
        v13 = HIBYTE(v11) & 0xF;
        v14 = (unsigned __int16)HIBYTE(v11) >> 4;
        if ( v13 > 5 )
        {
          v28 = v13 - 6;
          if ( v28 )
          {
            v29 = v28 - 1;
            if ( v29 )
            {
              v30 = v29 - 1;
              if ( v30 )
              {
                v31 = v30 - 1;
                if ( v31 )
                {
                  if ( v31 != 1 )
                  {
                    goto LABEL_96;
                  }
                  v32 = *(_QWORD *)(a4 + 152);
                  v33 = (_QWORD *)(v32 + (-(__int64)(v11 < 0x1000u) & 0xFFFFFFFFFFFFFFF8uLL) + 32);
                  v34 = (_QWORD *)(v32 + 8);
                  if ( v11 < 0x1000u )
                  {
                    v34 = *(_QWORD **)(a4 + 152);
                  }
                  if ( v7 < 0x7FFFFFFF0000LL )
                  {
                    ProbeForRead(v34, 1uLL, 4u);
                    v8 = (_QWORD *)a6;
                  }
                  if ( *v8
                    && ((unsigned __int64)v34 < *(_QWORD *)*v8 || (unsigned __int64)v34 > **(_QWORD **)(a6 + 8) - 8LL) )
                  {
                    return 3221225512LL;
                  }
                  if ( a1 < 0x7FFFFFFF0000LL )
                  {
                    ProbeForRead(v33, 1uLL, 4u);
                  }
                  if ( *(_QWORD *)a6
                    && ((unsigned __int64)v33 < **(_QWORD **)a6 || (unsigned __int64)v33 > **(_QWORD **)(a6 + 8) - 8LL) )
                  {
                    return 3221225512LL;
                  }
                  v47 = 1;
                  *(_QWORD *)(a4 + 248) = *v34;
                  *(_QWORD *)(a4 + 152) = *v33;
                  RtlpUnwindShadowStackForMachineFrame<_CONTEXT *>(a4, 0LL);
LABEL_36:
                  v10 = v48;
                }
                else
                {
                  v9 = (unsigned int)(v9 + 2);
                  v35 = (_QWORD *)(*(unsigned __int16 *)(v10 + 2LL * (unsigned int)(v12 + 1) + 4)
                                 + a2
                                 + ((unsigned __int64)*(unsigned __int16 *)(v10 + 2 * v9 + 4) << 16));
                  if ( v7 < 0x7FFFFFFF0000LL )
                  {
                    ProbeForRead(v35, 1uLL, 4u);
                    v10 = v48;
                    v8 = (_QWORD *)a6;
                  }
                  if ( *v8
                    && ((unsigned __int64)v35 < *(_QWORD *)*v8 || (unsigned __int64)v35 > **(_QWORD **)(a6 + 8) - 16LL) )
                  {
                    return 3221225512LL;
                  }
                  v36 = v35[1];
                  v37 = 2 * (v14 + 26LL);
                  *(_QWORD *)(a4 + 8 * v37) = *v35;
                  *(_QWORD *)(a4 + 8 * v37 + 8) = v36;
                  v38 = *(_QWORD *)(a6 + 16);
                  if ( v38 )
                  {
                    *(_QWORD *)(v38 + 8LL * v14) = v35;
                  }
                }
LABEL_21:
                v7 = a1;
                goto LABEL_22;
              }
              v9 = (unsigned int)(v9 + 1);
              v39 = (_QWORD *)(a2 + 16LL * *(unsigned __int16 *)(v10 + 2 * v9 + 4));
              if ( v7 < 0x7FFFFFFF0000LL )
              {
                ProbeForRead(v39, 1uLL, 4u);
                v10 = v48;
                v8 = (_QWORD *)a6;
              }
              if ( *v8
                && ((unsigned __int64)v39 < *(_QWORD *)*v8 || (unsigned __int64)v39 > **(_QWORD **)(a6 + 8) - 16LL) )
              {
                return 3221225512LL;
              }
              v40 = v39[1];
              v41 = 2 * (v14 + 26LL);
              *(_QWORD *)(a4 + 8 * v41) = *v39;
              *(_QWORD *)(a4 + 8 * v41 + 8) = v40;
              v42 = *(_QWORD *)(a6 + 16);
              v7 = a1;
              if ( v42 )
              {
                *(_QWORD *)(v42 + 8LL * v14) = v39;
              }
            }
            else
            {
              LODWORD(v9) = v9 + 2;
            }
          }
          else
          {
            LODWORD(v9) = v9 + 1;
          }
        }
        else
        {
          if ( v13 == 5 )
          {
            v9 = (unsigned int)(v9 + 2);
            v27 = (_QWORD *)(*(unsigned __int16 *)(v10 + 2LL * (unsigned int)(v12 + 1) + 4)
                           + a2
                           + ((unsigned __int64)*(unsigned __int16 *)(v10 + 2 * v9 + 4) << 16));
            if ( v7 < 0x7FFFFFFF0000LL )
            {
              ProbeForRead(v27, 1uLL, 4u);
              v8 = (_QWORD *)a6;
            }
            if ( *v8 && ((unsigned __int64)v27 < *(_QWORD *)*v8 || (unsigned __int64)v27 > **(_QWORD **)(a6 + 8) - 8LL) )
            {
              return 3221225512LL;
            }
            RtlpAmd64SetContextGp<_CONTEXT *>(a4, v14, *v27);
            goto LABEL_36;
          }
          if ( (v11 & 0xF00) == 0 )
          {
            v25 = *(_QWORD **)(a4 + 152);
            if ( v7 < 0x7FFFFFFF0000LL )
            {
              ProbeForRead(v25, 1uLL, 4u);
              v8 = (_QWORD *)a6;
            }
            if ( *v8 && ((unsigned __int64)v25 < *(_QWORD *)*v8 || (unsigned __int64)v25 > **(_QWORD **)(a6 + 8) - 8LL) )
            {
              return 3221225512LL;
            }
            RtlpAmd64SetContextGp<_CONTEXT *>(a4, v14, *v25);
            v26 = *(_QWORD *)(a6 + 16);
            if ( v26 )
            {
              *(_QWORD *)(v26 + 8LL * v14 + 128) = v25;
            }
            *(_QWORD *)(a4 + 152) += 8LL;
            goto LABEL_36;
          }
          v15 = v13 - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              v17 = v16 - 1;
              if ( !v17 )
              {
                Context = RtlpAmd64GetContextGp<_CONTEXT *>(a4, *(_BYTE *)(v10 + 3) & 0xF);
                *(_QWORD *)(a4 + 152) = Context;
                v10 = v48;
                *(_QWORD *)(a4 + 152) = (char *)Context - (*(_BYTE *)(v48 + 3) & 0xF0);
                goto LABEL_21;
              }
              if ( v17 != 1 )
              {
                goto LABEL_96;
              }
              LODWORD(v9) = v9 + 1;
              v18 = *(unsigned __int16 *)(v10 + 2LL * (unsigned int)v9 + 4);
              v19 = (__int64 *)(a2 + 8 * v18);
              if ( v7 < 0x7FFFFFFF0000LL )
              {
                ProbeForRead((volatile void *)(a2 + 8 * v18), 1uLL, 4u);
                v8 = (_QWORD *)a6;
              }
              if ( *v8
                && ((unsigned __int64)v19 < *(_QWORD *)*v8 || (unsigned __int64)v19 > **(_QWORD **)(a6 + 8) - 8LL) )
              {
                return 3221225512LL;
              }
              RtlpAmd64SetContextGp<_CONTEXT *>(a4, v14, *v19);
              v21 = *(_QWORD *)(a6 + 16);
              v10 = v48;
              v7 = a1;
              if ( v21 )
              {
                *(_QWORD *)(v21 + 8LL * v14 + 128) = v19;
              }
            }
            else
            {
              *(_QWORD *)(a4 + 152) += 8 * v14 + 8;
            }
          }
          else
          {
            if ( v11 < 0x1000u )
            {
              v23 = 1;
              v24 = 8LL * *(unsigned __int16 *)(v10 + 2LL * (unsigned int)(v9 + 1) + 4);
            }
            else
            {
              v23 = 2;
              v24 = *(unsigned __int16 *)(v10 + 2LL * (unsigned int)(v9 + 1) + 4) | ((unsigned __int64)*(unsigned __int16 *)(v10 + 2LL * (unsigned int)(v9 + 2) + 4) << 16);
            }
            *(_QWORD *)(a4 + 152) += v24;
            LODWORD(v9) = v23 + v9;
          }
        }
LABEL_22:
        v9 = (unsigned int)(v9 + 1);
        v8 = (_QWORD *)a6;
      }
    }
    if ( CDirectFnEnt::ChainUp((CDirectFnEnt *)a3) )
    {
      ++v49;
      v7 = a1;
      v8 = (_QWORD *)a6;
      if ( v49 > 0x20 )
      {
LABEL_96:
        RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
      }
      continue;
    }
    break;
  }
  if ( v47 )
  {
    v45 = a5;
    if ( a5 )
    {
      v46 = 0LL;
      while ( (__int64 (__fastcall *)())v48 != RtlpSafeMachineFrameEntries[v46] )
      {
        v46 = (unsigned int)(v46 + 1);
        if ( (unsigned int)v46 >= 4 )
        {
          goto LABEL_92;
        }
      }
      v47 = 0;
      goto LABEL_92;
    }
  }
  else
  {
    if ( a1 < 0x7FFFFFFF0000LL )
    {
      ProbeForRead(*(volatile void **)(a4 + 152), 1uLL, 4u);
    }
    if ( *(_QWORD *)a6 )
    {
      v43 = *(_QWORD *)(a4 + 152);
      if ( v43 < **(_QWORD **)a6 || v43 > **(_QWORD **)(a6 + 8) - 8LL )
      {
        return 3221225512LL;
      }
    }
    v44 = *(_QWORD **)(a4 + 152);
    *(_QWORD *)(a4 + 248) = *v44;
    *(_QWORD *)(a4 + 152) = v44 + 1;
    RtlpVirtualPopShadowStack<_CONTEXT *>((_DWORD *)a4, 1, 1);
    v45 = a5;
LABEL_92:
    if ( v45 )
    {
      *v45 = v47;
    }
  }
  return 0LL;
}
