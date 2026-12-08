/*
 * XREFs of KiInitializeTopologyStructures
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeGetProcessorNode
 *     memset_0
 *     RtlCountSetBitsAffinityEx
 */

__int64 __fastcall KiInitializeTopologyStructures(__int64 BugCheckParameter1)
{
  unsigned int v2; // r14d
  int v3; // r8d
  __int64 v4; // rax
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // rcx
  int v8; // eax
  __int64 i; // rbx
  _QWORD *v10; // rcx
  unsigned __int16 *v11; // rsi
  unsigned int v12; // r13d
  __int64 v13; // r15
  struct _KPRCB *v14; // r14
  int v15; // r12d
  unsigned int InitialApicId; // edx
  __int64 ProcessorNode; // rax
  __int64 v18; // rdx
  unsigned __int16 *v19; // rcx
  unsigned __int16 *v20; // rbx
  unsigned int v21; // eax
  _QWORD *v22; // rcx
  int j; // r11d
  ULONG_PTR BugCheckParameter4; // rbx
  unsigned __int16 *v25; // rcx
  unsigned int v26; // eax
  __int64 result; // rax
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 k; // rcx
  __int64 v31; // rax
  unsigned int v32; // [rsp+30h] [rbp-D0h]
  int v33; // [rsp+34h] [rbp-CCh]
  unsigned int v34; // [rsp+38h] [rbp-C8h]
  _DWORD BugCheckParameter3[6]; // [rsp+40h] [rbp-C0h]
  __int128 v36; // [rsp+58h] [rbp-A8h]
  __int64 v37; // [rsp+68h] [rbp-98h]
  __int64 v38; // [rsp+70h] [rbp-90h]
  __int64 v39; // [rsp+78h] [rbp-88h]
  __int64 v40; // [rsp+80h] [rbp-80h]
  _QWORD v41[3]; // [rsp+88h] [rbp-78h]
  __int128 v42; // [rsp+A0h] [rbp-60h]
  __int64 v43; // [rsp+B0h] [rbp-50h]
  __int128 v44; // [rsp+B8h] [rbp-48h]
  _KAFFINITY_EX *p_ModuleProcessorSet; // [rsp+C8h] [rbp-38h]
  _KAFFINITY_EX *p_DieProcessorSet; // [rsp+D0h] [rbp-30h]
  _KAFFINITY_EX *p_PackageProcessorSet; // [rsp+D8h] [rbp-28h]
  _KAFFINITY_EX *p_ComplexProcessorSet; // [rsp+E0h] [rbp-20h]
  _QWORD v49[3]; // [rsp+E8h] [rbp-18h]
  __int128 v50; // [rsp+100h] [rbp+0h]
  __int64 v51; // [rsp+110h] [rbp+10h]
  _DWORD v52[6]; // [rsp+118h] [rbp+18h]
  _OWORD v53[3]; // [rsp+130h] [rbp+30h] BYREF

  v2 = *(_DWORD *)(BugCheckParameter1 + 36);
  v33 = *(_DWORD *)(BugCheckParameter1 + 212);
  v3 = 1;
  v34 = v2;
  v37 = BugCheckParameter1 + 40912;
  v38 = BugCheckParameter1 + 40320;
  v39 = BugCheckParameter1 + 36048;
  v40 = BugCheckParameter1 + 47424;
  v41[1] = BugCheckParameter1 + 36640;
  v4 = BugCheckParameter1 + 36664;
  v5 = *(_DWORD *)(BugCheckParameter1 + 164);
  v41[2] = v4;
  BugCheckParameter3[2] = *(_DWORD *)(BugCheckParameter1 + 40844);
  LODWORD(v4) = *(_DWORD *)(BugCheckParameter1 + 40840) * v5;
  BugCheckParameter3[1] = v5;
  v6 = *(_DWORD *)(BugCheckParameter1 + 160) * v5;
  v36 = 0LL;
  v41[0] = 0LL;
  BugCheckParameter3[3] = v4;
  LODWORD(v4) = *(_DWORD *)(BugCheckParameter1 + 47944);
  BugCheckParameter3[4] = v6;
  v7 = 0LL;
  BugCheckParameter3[5] = v4;
  v42 = 0LL;
  v43 = 0LL;
  BugCheckParameter3[0] = 1;
  do
  {
    v8 = -BugCheckParameter3[v7];
    v52[v7] = v8;
    *(_DWORD *)(BugCheckParameter1 + 4 * v7++ + 36568) = *(_DWORD *)(BugCheckParameter1 + 212) & v8;
  }
  while ( v7 != 6 );
  for ( i = 1LL; i != 6; ++i )
  {
    v10 = (_QWORD *)v41[i];
    if ( v10 )
    {
      *v10 = *(_QWORD *)(BugCheckParameter1 + 200);
    }
    v11 = (unsigned __int16 *)*((_QWORD *)&v36 + i);
    if ( v11 )
    {
      *(_QWORD *)v11 = 2097153LL;
      memset_0(v11 + 4, 0, 0x100uLL);
      KeAddProcessorAffinityEx(v11, v2);
      v3 = 1;
    }
  }
  v12 = v2 != 0 ? KeNumberProcessors_0 : 0;
  v13 = 0LL;
  memset(v53, 0, sizeof(v53));
  while ( (unsigned int)v13 < v12 )
  {
    v49[0] = 0LL;
    v51 = 0LL;
    v14 = (struct _KPRCB *)KiProcessorBlock[v13];
    v15 = v3;
    v44 = 0LL;
    v50 = 0LL;
    InitialApicId = v14->InitialApicId;
    p_ModuleProcessorSet = &v14->ModuleProcessorSet;
    p_DieProcessorSet = &v14->DieProcessorSet;
    p_PackageProcessorSet = &v14->PackageProcessorSet;
    p_ComplexProcessorSet = &v14->ComplexProcessorSet;
    v49[1] = &v14->CoreProcessorSet;
    v49[2] = &v14->GroupModuleProcessorSet;
    v32 = InitialApicId;
    while ( v15 < 6 )
    {
      if ( (InitialApicId & v52[v15]) == (v33 & v52[v15]) )
      {
        if ( !*((_QWORD *)v53 + v15) )
        {
          KeGetProcessorNode((struct _KPRCB *)BugCheckParameter1);
          ProcessorNode = KeGetProcessorNode(v14);
          if ( ProcessorNode == v18 )
          {
            *((_QWORD *)v53 + v15) = v14;
          }
        }
        v19 = (unsigned __int16 *)*((_QWORD *)&v36 + v15);
        if ( v19 )
        {
          KeAddProcessorAffinityEx(v19, v13);
          v20 = (unsigned __int16 *)*((_QWORD *)&v44 + v15);
          KeAddProcessorAffinityEx(v20, v34);
          v21 = RtlCountSetBitsAffinityEx(v20);
          if ( v21 > BugCheckParameter3[v15] )
          {
            KeBugCheckEx(0x3Eu, (ULONG_PTR)v14, v21, (unsigned int)BugCheckParameter3[v15], v15);
          }
          v3 = 1;
        }
        v22 = (_QWORD *)v41[v15];
        InitialApicId = v32;
        if ( v22 )
        {
          if ( *(_KSCHEDULER_SUBNODE **)(BugCheckParameter1 + 192) == v14->SchedulerSubNode )
          {
            *v22 |= v14->GroupSetMember;
            *(_QWORD *)v49[v15] |= *(_QWORD *)(BugCheckParameter1 + 200);
          }
        }
      }
      v15 += v3;
    }
    v13 = (unsigned int)(v3 + v13);
  }
  for ( j = v3; j < 6; j += v3 )
  {
    BugCheckParameter4 = j;
    v25 = (unsigned __int16 *)*((_QWORD *)&v36 + j);
    if ( v25 )
    {
      v26 = RtlCountSetBitsAffinityEx(v25);
      if ( v26 > BugCheckParameter3[BugCheckParameter4] )
      {
        KeBugCheckEx(
          0x3Eu,
          BugCheckParameter1,
          v26,
          (unsigned int)BugCheckParameter3[BugCheckParameter4],
          BugCheckParameter4);
      }
      v3 = 1;
    }
  }
  result = KeGetProcessorNode((struct _KPRCB *)BugCheckParameter1);
  v29 = result;
  for ( k = 0LL; k != 6; k += v28 )
  {
    if ( *(_DWORD *)(BugCheckParameter1 + 36) )
    {
      v31 = *((_QWORD *)v53 + k);
      if ( v31 )
      {
        result = *(unsigned int *)(v31 + 4 * k + 47400);
        *(_DWORD *)(BugCheckParameter1 + 4 * k + 47400) = result;
      }
      else
      {
        result = *(unsigned int *)(v29 + 4 * k + 52);
        *(_DWORD *)(BugCheckParameter1 + 4 * k + 47400) = result;
        *(_DWORD *)(v29 + 4 * k + 52) += v28;
      }
    }
  }
  return result;
}
