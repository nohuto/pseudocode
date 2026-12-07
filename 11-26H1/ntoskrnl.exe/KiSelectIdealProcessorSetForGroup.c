/*
 * XREFs of ?KiSelectIdealProcessorSetForGroup@@YAXPEAU_GROUP_AFFINITY@@GK_KPEA_KPEAU_KI_IDEAL_PROCESSOR_SET_BREAKPOINTS@@@Z
 * Callers:
 *     ?KiSelectIdealProcessorSetsForProcess@@YAXPEAU_KPROCESS@@PEAT_KI_PROCESS_CONCURRENCY_COUNT@@PEAU_KAFFINITY_EX@@PEAU_KI_IDEAL_PROCESSOR_SET_BREAKPOINTS@@@Z
 *     KiAdjustProcessIdealProcessorSetsForThreadCreation
 * Callees:
 *     KeGetPrcb
 *     KeQueryNodeGroupAffinity
 *     KiFindBiasedProcessorIndex
 */

void __fastcall KiSelectIdealProcessorSetForGroup(
        struct _GROUP_AFFINITY *a1,
        unsigned __int16 a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned __int64 *a5,
        struct _KI_IDEAL_PROCESSOR_SET_BREAKPOINTS *a6)
{
  unsigned __int16 v6; // bp
  unsigned __int64 v7; // r15
  struct _GROUP_AFFINITY *v8; // r14
  unsigned __int64 v9; // r12
  unsigned int v10; // r13d
  __int64 Prcb; // rax
  char v12; // r8
  unsigned int v13; // edi
  int v14; // ebx
  unsigned __int16 v15; // r9
  int v16; // eax
  __int16 v17; // cx
  __int64 v18; // rax
  __int64 v19; // rsi
  unsigned int v20; // eax
  int v21; // ebx
  _KI_PROCESS_CONCURRENCY_COUNT v22; // eax
  __int64 NodeGroupAffinity; // rax
  unsigned __int64 v24; // rdx
  unsigned __int16 BiasedProcessorIndex; // r10
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r15
  unsigned int v30; // ebp
  unsigned int v31; // eax
  unsigned int v32; // esi
  unsigned __int64 v33; // rbx
  int Group; // edi
  __int64 v35; // rax
  __int64 v36; // rcx
  unsigned int v37; // eax
  unsigned __int64 v38; // rcx
  unsigned int v39; // eax
  char v40; // [rsp+20h] [rbp-88h]
  int v41; // [rsp+24h] [rbp-84h]
  __int16 v42; // [rsp+28h] [rbp-80h]
  _BYTE v43[6]; // [rsp+2Eh] [rbp-7Ah]
  unsigned int v44; // [rsp+34h] [rbp-74h]
  unsigned __int64 v45; // [rsp+48h] [rbp-60h]
  unsigned __int64 v46; // [rsp+50h] [rbp-58h]

  v6 = a2;
  v7 = a4;
  v8 = a1;
  v9 = 0LL;
  if ( a1->Mask )
  {
    v44 = 0;
    v10 = 0;
    v45 = 0LL;
    Prcb = KeGetPrcb(a2);
    v12 = 0;
    v40 = 0;
    v13 = 0;
    *(_WORD *)&v43[4] = 0;
    v14 = 2048;
    v15 = *(_WORD *)(*(_QWORD *)(Prcb + 192) + 138LL);
    *(_DWORD *)v43 = v15;
LABEL_3:
    v16 = 0;
    v17 = 0;
    v42 = 0;
    v41 = 0;
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          do
          {
            if ( v17 )
            {
              v41 = v16 + 1;
              if ( v16 + 1 == (unsigned __int16)KeNumberNodes )
              {
                v18 = 0xFFFFFFFFLL;
              }
              else
              {
                v18 = *(unsigned int *)(qword_140E2DA50
                                      + 4LL * (v16 + v15 * (unsigned int)(unsigned __int16)KeNumberNodes + 1));
              }
              v17 = v42;
            }
            else
            {
              v17 = 1;
              v18 = v15;
              v42 = 1;
            }
            if ( (_DWORD)v18 == -1 )
            {
              if ( v10 )
              {
                goto LABEL_14;
              }
              v12 = 1;
              v40 = 1;
              goto LABEL_3;
            }
            v19 = KeNodeBlock[v18];
            v16 = v41;
          }
          while ( !v19 || !v12 && (*(_BYTE *)(v19 + 10) & 1) != 0 );
          NodeGroupAffinity = KeQueryNodeGroupAffinity(v19, v8->Group);
          v17 = v42;
          v12 = v40;
          if ( NodeGroupAffinity )
          {
            break;
          }
          v16 = v41;
        }
        v24 = NodeGroupAffinity & v8->Mask;
        v16 = v41;
        v46 = v24;
      }
      while ( !v24 );
      if ( *(_WORD *)v19 == v15 )
      {
        BiasedProcessorIndex = v6;
      }
      else
      {
        BiasedProcessorIndex = KiFindBiasedProcessorIndex(v8->Group, v7, v24);
      }
      v26 = 0LL;
      v27 = 0LL;
      while ( (unsigned int)v27 < *(_DWORD *)(v19 + 48) )
      {
        v28 = *(_QWORD *)(*(_QWORD *)(v19 + 32) + 8 * v27);
        v27 = (unsigned int)(v27 + 1);
        if ( *(_WORD *)(v28 + 136) == v8->Group )
        {
          v26 |= *(_QWORD *)(v28 + 168);
        }
      }
      v29 = 0LL;
      v30 = 0;
      v31 = BiasedProcessorIndex;
      v32 = 0;
      if ( a3 != v10 )
      {
        v33 = v26;
        Group = v8->Group;
        do
        {
          v35 = KeGetPrcb(v31);
          v36 = *(_QWORD *)(v35 + 36656);
          if ( !v36 )
          {
            v36 = *(_QWORD *)(v35 + 200);
          }
          v33 &= ~v36;
          v37 = v30 + 1;
          v38 = v46 & v36;
          if ( !v38 )
          {
            v37 = v32;
          }
          v29 |= v38;
          v32 = v37;
          v30 += __popcnt(v38);
          if ( !v33 )
          {
            break;
          }
          v31 = KiFindBiasedProcessorIndex(Group, a4, v33);
        }
        while ( v30 < a3 - v10 );
        v13 = *(_DWORD *)&v43[2];
        v14 = 2048;
        v8 = a1;
        v9 = v45;
        v10 = v44;
      }
      v39 = v32 + v10;
      if ( !v29 )
      {
        v39 = v13;
      }
      v10 += v30;
      v9 |= v29;
      *(_DWORD *)&v43[2] = v39;
      v13 = v39;
      v44 = v10;
      v45 = v9;
      if ( v10 >= a3 )
      {
        break;
      }
      v16 = v41;
      v17 = v42;
      v15 = *(_WORD *)v43;
      v6 = a2;
      v12 = v40;
      v7 = a4;
    }
    if ( v9 != v8->Mask )
    {
      v14 = v10;
    }
LABEL_14:
    v20 = 0;
    v21 = (v14 << 18) | 0x3FFFF;
    if ( v13 > 2 )
    {
      v20 = v13;
    }
    v22.AllFields = v20 << 18;
  }
  else
  {
    v21 = 537133055;
    v22.AllFields = 0;
  }
  *a5 = v9;
  a6->Low = v22;
  a6->High.AllFields = v21;
}
