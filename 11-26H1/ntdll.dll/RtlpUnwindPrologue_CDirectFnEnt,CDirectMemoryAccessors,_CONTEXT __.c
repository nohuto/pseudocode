/*
 * XREFs of ??$RtlpUnwindPrologue@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_K0AEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callers:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 * Callees:
 *     ??$RtlpAmd64GetContextGp@PEAU_CONTEXT@@@@YA_KPEAU_CONTEXT@@KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpAmd64SetContextGp@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@K_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@KK@Z
 *     ?ChainUp@CDirectFnEnt@@QEAA_NXZ
 *     RtlpUnwindOpSlots
 *     RtlRaiseStatus
 */

__int64 __fastcall RtlpUnwindPrologue<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char *a5,
        __int64 a6)
{
  __int64 v7; // rbx
  __int64 v8; // r11
  unsigned __int16 v9; // dx
  int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // r15d
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  __int64 *v16; // rsi
  __int64 v18; // rcx
  _QWORD *Context; // rax
  int v20; // r8d
  unsigned __int64 v21; // rax
  __int64 *v22; // rsi
  __int64 v23; // rcx
  __int64 *v24; // r8
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  __int64 v29; // rcx
  _QWORD *v30; // r9
  _QWORD *v31; // r8
  _QWORD *v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  unsigned __int64 v36; // rdx
  _QWORD *v37; // rcx
  char v38; // [rsp+20h] [rbp-78h]
  __int64 v39; // [rsp+28h] [rbp-70h]
  int v40; // [rsp+48h] [rbp-50h]
  unsigned int v41; // [rsp+58h] [rbp-40h]

  v40 = 0;
  while ( 2 )
  {
    v7 = 0LL;
    v38 = 0;
    v41 = a1 - **(_DWORD **)a3 - *(_DWORD *)(a3 + 16);
    v8 = *(_QWORD *)(a3 + 8);
    v39 = v8;
    while ( (unsigned int)v7 < *(unsigned __int8 *)(v8 + 2) )
    {
      v9 = *(_WORD *)(v8 + 2 * v7 + 4);
      if ( v41 < (unsigned __int8)v9 )
      {
        v7 = (unsigned int)RtlpUnwindOpSlots(v9) + (unsigned int)v7;
        v8 = v39;
      }
      else
      {
        v10 = v7;
        v11 = HIBYTE(v9) & 0xF;
        v12 = (unsigned __int16)HIBYTE(v9) >> 4;
        if ( v11 > 5 )
        {
          v25 = v11 - 6;
          if ( !v25 )
          {
            LODWORD(v7) = v7 + 1;
            goto LABEL_58;
          }
          v26 = v25 - 1;
          if ( !v26 )
          {
            LODWORD(v7) = v7 + 2;
            goto LABEL_58;
          }
          v27 = v26 - 1;
          if ( !v27 )
          {
            v7 = (unsigned int)(v7 + 1);
            v32 = (_QWORD *)(a2 + 16LL * *(unsigned __int16 *)(v8 + 2 * v7 + 4));
LABEL_51:
            if ( *(_QWORD *)a6
              && ((unsigned __int64)v32 < **(_QWORD **)a6 || (unsigned __int64)v32 > **(_QWORD **)(a6 + 8) - 16LL) )
            {
              return 3221225512LL;
            }
            v33 = v32[1];
            v34 = 2 * (v12 + 26LL);
            *(_QWORD *)(a4 + 8 * v34) = *v32;
            *(_QWORD *)(a4 + 8 * v34 + 8) = v33;
            v35 = *(_QWORD *)(a6 + 16);
            if ( v35 )
            {
              *(_QWORD *)(v35 + 8LL * v12) = v32;
            }
            goto LABEL_58;
          }
          v28 = v27 - 1;
          if ( !v28 )
          {
            v7 = (unsigned int)(v7 + 2);
            v32 = (_QWORD *)(*(unsigned __int16 *)(v8 + 2LL * (unsigned int)(v10 + 1) + 4)
                           + a2
                           + ((unsigned __int64)*(unsigned __int16 *)(v8 + 2 * v7 + 4) << 16));
            goto LABEL_51;
          }
          if ( v28 != 1 )
          {
            goto LABEL_70;
          }
          v29 = *(_QWORD *)(a4 + 152);
          v30 = (_QWORD *)(v29 + (-(__int64)(v9 < 0x1000u) & 0xFFFFFFFFFFFFFFF8uLL) + 32);
          v31 = (_QWORD *)(v29 + 8);
          if ( v9 < 0x1000u )
          {
            v31 = *(_QWORD **)(a4 + 152);
          }
          if ( *(_QWORD *)a6
            && ((unsigned __int64)v31 < **(_QWORD **)a6 || (unsigned __int64)v31 > **(_QWORD **)(a6 + 8) - 8LL)
            || *(_QWORD *)a6
            && ((unsigned __int64)v30 < **(_QWORD **)a6 || (unsigned __int64)v30 > **(_QWORD **)(a6 + 8) - 8LL) )
          {
            return 3221225512LL;
          }
          v38 = 1;
          *(_QWORD *)(a4 + 248) = *v31;
          *(_QWORD *)(a4 + 152) = *v30;
        }
        else
        {
          if ( v11 == 5 )
          {
            v7 = (unsigned int)(v7 + 2);
            v24 = (__int64 *)(*(unsigned __int16 *)(v8 + 2LL * (unsigned int)(v10 + 1) + 4)
                            + a2
                            + ((unsigned __int64)*(unsigned __int16 *)(v8 + 2 * v7 + 4) << 16));
            if ( *(_QWORD *)a6
              && ((unsigned __int64)v24 < **(_QWORD **)a6 || (unsigned __int64)v24 > **(_QWORD **)(a6 + 8) - 8LL) )
            {
              return 3221225512LL;
            }
            RtlpAmd64SetContextGp<_CONTEXT *>(a4, v12, *v24);
            goto LABEL_30;
          }
          if ( (v9 & 0xF00) == 0 )
          {
            v22 = *(__int64 **)(a4 + 152);
            if ( *(_QWORD *)a6
              && ((unsigned __int64)v22 < **(_QWORD **)a6 || (unsigned __int64)v22 > **(_QWORD **)(a6 + 8) - 8LL) )
            {
              return 3221225512LL;
            }
            RtlpAmd64SetContextGp<_CONTEXT *>(a4, v12, *v22);
            v23 = *(_QWORD *)(a6 + 16);
            if ( v23 )
            {
              *(_QWORD *)(v23 + 8LL * v12 + 128) = v22;
            }
            *(_QWORD *)(a4 + 152) += 8LL;
LABEL_30:
            v8 = v39;
            goto LABEL_58;
          }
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
                  goto LABEL_70;
                }
                v7 = (unsigned int)(v7 + 1);
                v16 = (__int64 *)(a2 + 8LL * *(unsigned __int16 *)(v8 + 2 * v7 + 4));
                if ( *(_QWORD *)a6
                  && ((unsigned __int64)v16 < **(_QWORD **)a6 || (unsigned __int64)v16 > **(_QWORD **)(a6 + 8) - 8LL) )
                {
                  return 3221225512LL;
                }
                RtlpAmd64SetContextGp<_CONTEXT *>(a4, v12, *v16);
                v18 = *(_QWORD *)(a6 + 16);
                v8 = v39;
                if ( v18 )
                {
                  *(_QWORD *)(v18 + 8LL * v12 + 128) = v16;
                }
              }
              else
              {
                Context = RtlpAmd64GetContextGp<_CONTEXT *>(a4, *(_BYTE *)(v8 + 3) & 0xF);
                *(_QWORD *)(a4 + 152) = Context;
                v8 = v39;
                *(_QWORD *)(a4 + 152) = (char *)Context - (*(_BYTE *)(v39 + 3) & 0xF0);
              }
            }
            else
            {
              *(_QWORD *)(a4 + 152) += 8 * v12 + 8;
            }
          }
          else
          {
            if ( v9 < 0x1000u )
            {
              v20 = 1;
              v21 = 8LL * *(unsigned __int16 *)(v8 + 2LL * (unsigned int)(v7 + 1) + 4);
            }
            else
            {
              v20 = 2;
              v21 = *(unsigned __int16 *)(v8 + 2LL * (unsigned int)(v7 + 1) + 4) | ((unsigned __int64)*(unsigned __int16 *)(v8 + 2LL * (unsigned int)(v7 + 2) + 4) << 16);
            }
            *(_QWORD *)(a4 + 152) += v21;
            LODWORD(v7) = v20 + v7;
          }
        }
LABEL_58:
        v7 = (unsigned int)(v7 + 1);
      }
    }
    if ( CDirectFnEnt::ChainUp((CDirectFnEnt *)a3) )
    {
      if ( (unsigned int)++v40 > 0x20 )
      {
LABEL_70:
        RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
      }
      continue;
    }
    break;
  }
  if ( !v38 )
  {
    if ( *(_QWORD *)a6 )
    {
      v36 = *(_QWORD *)(a4 + 152);
      if ( v36 < **(_QWORD **)a6 || v36 > **(_QWORD **)(a6 + 8) - 8LL )
      {
        return 3221225512LL;
      }
    }
    v37 = *(_QWORD **)(a4 + 152);
    *(_QWORD *)(a4 + 248) = *v37;
    *(_QWORD *)(a4 + 152) = v37 + 1;
    RtlpVirtualPopShadowStack<_CONTEXT *>(a4);
  }
  if ( a5 )
  {
    *a5 = v38;
  }
  return 0LL;
}
