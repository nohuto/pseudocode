/*
 * XREFs of ??$RtlpUnwindPrologue@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJ_K0AEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT_FOR_STACKWALK@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT_FOR_STACKWALK@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAXPEAU_CONTEXT@@7@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpAmd64GetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YA_KPEAU_CONTEXT_FOR_STACKWALK@@KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT_FOR_STACKWALK@@@@YAXPEAU_CONTEXT_FOR_STACKWALK@@KK@Z
 *     ?ChainUp@CDirectFnEnt@@QEAA_NXZ
 *     RtlpUnwindOpSlots
 *     RtlRaiseStatus
 */

__int64 __fastcall RtlpUnwindPrologue<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT_FOR_STACKWALK *>(
        int a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        char *a5,
        __int64 a6)
{
  __int64 v7; // rbx
  __int64 v8; // r15
  unsigned __int16 v9; // dx
  int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // r11d
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  __int64 *v16; // r9
  __int64 v18; // r9
  unsigned int v19; // r11d
  __int64 v20; // rcx
  __int64 Context; // rax
  int v22; // r8d
  unsigned __int64 v23; // rax
  __int64 *v24; // r9
  __int64 v25; // r9
  _QWORD *v26; // r10
  unsigned int v27; // r11d
  __int64 v28; // rcx
  __int64 *v29; // r8
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  __int64 v34; // rcx
  _QWORD *v35; // r9
  _QWORD *v36; // r8
  unsigned __int64 v37; // r8
  __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  _QWORD *v42; // rdx
  char v43; // [rsp+20h] [rbp-88h]
  int v44; // [rsp+48h] [rbp-60h]
  unsigned int v45; // [rsp+58h] [rbp-50h]

  v44 = 0;
  while ( 1 )
  {
    v7 = 0LL;
    v43 = 0;
    v45 = a1 - **(_DWORD **)a3 - *(_DWORD *)(a3 + 16);
    v8 = *(_QWORD *)(a3 + 8);
    while ( (unsigned int)v7 < *(unsigned __int8 *)(v8 + 2) )
    {
      v9 = *(_WORD *)(v8 + 2 * v7 + 4);
      if ( v45 < (unsigned __int8)v9 )
      {
        v7 = (unsigned int)RtlpUnwindOpSlots(v9) + (unsigned int)v7;
      }
      else
      {
        v10 = v7;
        v11 = HIBYTE(v9) & 0xF;
        v12 = (unsigned __int16)HIBYTE(v9) >> 4;
        if ( v11 > 5 )
        {
          v30 = v11 - 6;
          if ( v30 )
          {
            v31 = v30 - 1;
            if ( v31 )
            {
              v32 = v31 - 1;
              if ( v32 )
              {
                v33 = v32 - 1;
                if ( v33 )
                {
                  if ( v33 != 1 )
                  {
                    goto LABEL_72;
                  }
                  v34 = a4[1];
                  v35 = (_QWORD *)(v34 + (-(__int64)(v9 < 0x1000u) & 0xFFFFFFFFFFFFFFF8uLL) + 32);
                  v36 = (_QWORD *)(v34 + 8);
                  if ( v9 < 0x1000u )
                  {
                    v36 = (_QWORD *)a4[1];
                  }
                  if ( *(_QWORD *)a6
                    && ((unsigned __int64)v36 < **(_QWORD **)a6 || (unsigned __int64)v36 > **(_QWORD **)(a6 + 8) - 8LL)
                    || *(_QWORD *)a6
                    && ((unsigned __int64)v35 < **(_QWORD **)a6 || (unsigned __int64)v35 > **(_QWORD **)(a6 + 8) - 8LL) )
                  {
                    return 3221225512LL;
                  }
                  v43 = 1;
                  *a4 = *v36;
                  a4[1] = *v35;
                }
                else
                {
                  v7 = (unsigned int)(v7 + 2);
                  v37 = (*(unsigned __int16 *)(v8 + 2LL * (unsigned int)(v10 + 1) + 4) | ((unsigned __int64)*(unsigned __int16 *)(v8 + 2 * v7 + 4) << 16))
                      + a2;
                  if ( *(_QWORD *)a6 && (v37 < **(_QWORD **)a6 || v37 > **(_QWORD **)(a6 + 8) - 16LL) )
                  {
                    return 3221225512LL;
                  }
                  v38 = *(_QWORD *)(a6 + 16);
                  if ( v38 )
                  {
                    *(_QWORD *)(v38 + 8LL * v12) = v37;
                  }
                }
              }
              else
              {
                v7 = (unsigned int)(v7 + 1);
                v39 = a2 + 16LL * *(unsigned __int16 *)(v8 + 2 * v7 + 4);
                if ( *(_QWORD *)a6 && (v39 < **(_QWORD **)a6 || v39 > **(_QWORD **)(a6 + 8) - 16LL) )
                {
                  return 3221225512LL;
                }
                v40 = *(_QWORD *)(a6 + 16);
                if ( v40 )
                {
                  *(_QWORD *)(v40 + 8LL * v12) = v39;
                }
              }
            }
            else
            {
              LODWORD(v7) = v7 + 2;
            }
          }
          else
          {
            LODWORD(v7) = v7 + 1;
          }
        }
        else if ( v11 == 5 )
        {
          v7 = (unsigned int)(v7 + 2);
          v29 = (__int64 *)(*(unsigned __int16 *)(v8 + 2LL * (unsigned int)(v10 + 1) + 4)
                          + a2
                          + ((unsigned __int64)*(unsigned __int16 *)(v8 + 2 * v7 + 4) << 16));
          if ( *(_QWORD *)a6
            && ((unsigned __int64)v29 < **(_QWORD **)a6 || (unsigned __int64)v29 > **(_QWORD **)(a6 + 8) - 8LL) )
          {
            return 3221225512LL;
          }
          RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a4, v12, *v29);
        }
        else if ( (v9 & 0xF00) != 0 )
        {
          v13 = v11 - 1;
          if ( v13 )
          {
            v14 = v13 - 1;
            if ( v14 )
            {
              v15 = v14 - 1;
              if ( v15 )
              {
                if ( v15 != 1 )
                {
                  goto LABEL_72;
                }
                v7 = (unsigned int)(v7 + 1);
                v16 = (__int64 *)(a2 + 8LL * *(unsigned __int16 *)(v8 + 2 * v7 + 4));
                if ( *(_QWORD *)a6
                  && ((unsigned __int64)v16 < **(_QWORD **)a6 || (unsigned __int64)v16 > **(_QWORD **)(a6 + 8) - 8LL) )
                {
                  return 3221225512LL;
                }
                RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a4, v12, *v16);
                v20 = *(_QWORD *)(a6 + 16);
                if ( v20 )
                {
                  *(_QWORD *)(v20 + 8LL * v19 + 128) = v18;
                }
              }
              else
              {
                Context = RtlpAmd64GetContextGp<_CONTEXT_FOR_STACKWALK *>(a4, *(_BYTE *)(v8 + 3) & 0xF);
                a4[1] = Context;
                a4[1] = Context - (*(_BYTE *)(v8 + 3) & 0xF0);
              }
            }
            else
            {
              a4[1] += 8 * v12 + 8;
            }
          }
          else
          {
            if ( v9 < 0x1000u )
            {
              v22 = 1;
              v23 = 8LL * *(unsigned __int16 *)(v8 + 2LL * (unsigned int)(v7 + 1) + 4);
            }
            else
            {
              v22 = 2;
              v23 = *(unsigned __int16 *)(v8 + 2LL * (unsigned int)(v7 + 1) + 4) | ((unsigned __int64)*(unsigned __int16 *)(v8 + 2LL * (unsigned int)(v7 + 2) + 4) << 16);
            }
            a4[1] += v23;
            LODWORD(v7) = v22 + v7;
          }
        }
        else
        {
          v24 = (__int64 *)a4[1];
          if ( *(_QWORD *)a6
            && ((unsigned __int64)v24 < **(_QWORD **)a6 || (unsigned __int64)v24 > **(_QWORD **)(a6 + 8) - 8LL) )
          {
            return 3221225512LL;
          }
          RtlpAmd64SetContextGp<_CONTEXT_FOR_STACKWALK *>(a4, v12, *v24);
          v28 = *(_QWORD *)(a6 + 16);
          if ( v28 )
          {
            *(_QWORD *)(v28 + 8LL * v27 + 128) = v25;
          }
          *v26 += 8LL;
        }
        v7 = (unsigned int)(v7 + 1);
      }
    }
    if ( !CDirectFnEnt::ChainUp((CDirectFnEnt *)a3) )
    {
      break;
    }
    if ( (unsigned int)++v44 > 0x20 )
    {
LABEL_72:
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
  }
  if ( !v43 )
  {
    if ( *(_QWORD *)a6 )
    {
      v41 = a4[1];
      if ( v41 < **(_QWORD **)a6 || v41 > **(_QWORD **)(a6 + 8) - 8LL )
      {
        return 3221225512LL;
      }
    }
    v42 = (_QWORD *)a4[1];
    *a4 = *v42;
    a4[1] = v42 + 1;
    RtlpVirtualPopShadowStack<_CONTEXT_FOR_STACKWALK *>((__int64)a4);
  }
  if ( a5 )
  {
    *a5 = v43;
  }
  return 0LL;
}
