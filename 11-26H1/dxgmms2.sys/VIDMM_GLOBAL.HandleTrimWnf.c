/*
 * XREFs of ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKSHARED@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?CheckTrimWnfFrequency@VIDMM_GLOBAL@@QEAA_NPEBT_LARGE_INTEGER@@PEA_J_JPEAT2@@Z
 *     ?GetNumBytesToTrim@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXPEA_K_N1@Z
 *     ?IsHighPriorityProcess@DXGPROCESS@@QEBA_NXZ
 *     ?SendTrimWnf@VIDMM_GLOBAL@@QEBAXPEAVVIDMM_PROCESS@@UD3DDDI_TRIMRESIDENCYSET_FLAGS@@_K@Z
 *     ?UmdManagesResidency@DXGPROCESS@@QEBAEXZ
 *     ?VidMmHandleTrimWnf@@YAXPEAVVIDMM_GLOBAL@@_N@Z
 *     ?VidMmSetWorkerThreadTimeout@@YAXPEAUVIDMM_WORKER_THREAD@@_JW4VIDMM_WORKER_THREAD_WAKE_REASON@@@Z
 *     Feature_PeriodicTrimImprovements__private_IsEnabledDeviceUsageNoInline
 *     UpdateTrimWnfCallbackPeriod
 */

void __fastcall VIDMM_GLOBAL::HandleTrimWnf(VIDMM_GLOBAL *this, char a2)
{
  char v2; // r14
  LONGLONG v4; // r12
  union _LARGE_INTEGER v5; // r13
  __int64 j; // rcx
  __int64 v7; // rax
  _QWORD *v8; // r15
  __int64 v9; // r14
  __int64 v10; // r13
  __int64 *v11; // rsi
  _BYTE *v12; // r12
  _QWORD *Children; // r10
  _QWORD *i; // rax
  __int64 v15; // rbx
  __int64 v16; // rdx
  _QWORD *v17; // r9
  struct _RTL_BALANCED_NODE *k; // rax
  __int64 v19; // rbx
  __int64 v20; // rdx
  _QWORD *v21; // r9
  bool v22; // zf
  VIDMM_GLOBAL *v23; // rcx
  char v24; // bl
  VIDMM_GLOBAL *v25; // rcx
  char v26; // al
  char v27; // si
  _DWORD *v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // rax
  __int64 v31; // rdx
  char v32; // al
  struct _KTHREAD **v33; // rsi
  unsigned __int8 v34; // r10
  DXGPROCESS *v35; // rcx
  DXGPROCESS *v36; // rcx
  VIDMM_GLOBAL *v37; // rcx
  __int64 *v38; // r8
  __int64 QuadPart; // r9
  unsigned int v40; // ebx
  union _LARGE_INTEGER v41; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v42; // [rsp+38h] [rbp-48h]
  __int64 v43; // [rsp+40h] [rbp-40h]
  _BYTE v44[24]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v45[32]; // [rsp+60h] [rbp-20h] BYREF
  LONGLONG v47; // [rsp+D0h] [rbp+50h] BYREF
  union _LARGE_INTEGER v48; // [rsp+D8h] [rbp+58h] BYREF

  v2 = a2;
  if ( !(unsigned int)Feature_PeriodicTrimImprovements__private_IsEnabledDeviceUsageNoInline() )
  {
    v4 = -1LL;
    v41 = *(union _LARGE_INTEGER *)((char *)this + 4568);
    v47 = -1LL;
    v5.QuadPart = -1LL;
    v48.QuadPart = -1LL;
    DXGAUTOEXPUSHLOCKSHARED::DXGAUTOEXPUSHLOCKSHARED(
      (DXGAUTOEXPUSHLOCKSHARED *)v44,
      (struct _EX_PUSH_LOCK *const)&VIDMM_PARTITION::_PartitionLock);
    v7 = *((unsigned int *)this + 1738);
    if ( (_DWORD)v7 )
    {
      v8 = (_QWORD *)*((_QWORD *)this + 5041);
      v9 = 0LL;
      v42 = v8;
      v43 = v7;
      do
      {
        v10 = 2LL;
        v11 = (__int64 *)(*v8 + 800LL);
        v12 = (_BYTE *)(*v8 + 648LL);
        do
        {
          if ( (*v12 & 1) != 0 )
          {
            Children = 0LL;
            if ( g_Feature_IntelligentCarveout )
            {
              for ( i = (_QWORD *)VIDMM_RESOURCE_POOL::_ResourcePoolTree; i; i = (_QWORD *)*i )
              {
                Children = i;
              }
              if ( Children )
              {
                j = *(unsigned int *)(*((_QWORD *)this + 3) + 240LL);
                v15 = 384 * j;
                do
                {
                  v16 = *(_QWORD *)(Children[4] + v15 + 24);
                  UpdateTrimWnfCallbackPeriod(
                    j,
                    *(_QWORD *)(v16 + v9 + 120),
                    *(_QWORD *)(v16 + v9 + 16),
                    (unsigned __int64 *)&v47,
                    (unsigned __int64 *)&v48.QuadPart);
                  j = Children[1];
                  v17 = Children;
                  if ( j )
                  {
                    Children = (_QWORD *)Children[1];
                    for ( j = *(_QWORD *)j; j; j = *(_QWORD *)j )
                    {
                      Children = (_QWORD *)j;
                    }
                  }
                  else
                  {
                    while ( 1 )
                    {
                      Children = (_QWORD *)(Children[2] & 0xFFFFFFFFFFFFFFFCuLL);
                      if ( !Children || (_QWORD *)*Children == v17 )
                      {
                        break;
                      }
                      v17 = Children;
                    }
                  }
                }
                while ( Children );
              }
            }
            else
            {
              for ( k = VIDMM_PARTITION::_PartitionTree; k; k = k->Children[0] )
              {
                Children = k->Children;
              }
              if ( Children )
              {
                j = *(unsigned int *)(*((_QWORD *)this + 3) + 240LL);
                v19 = 384 * j;
                do
                {
                  v20 = *(_QWORD *)(Children[5] + v19 + 24);
                  UpdateTrimWnfCallbackPeriod(
                    j,
                    *(_QWORD *)(v20 + v9 + 120),
                    *(_QWORD *)(v20 + v9 + 16),
                    (unsigned __int64 *)&v47,
                    (unsigned __int64 *)&v48.QuadPart);
                  j = Children[1];
                  v21 = Children;
                  if ( j )
                  {
                    Children = (_QWORD *)Children[1];
                    for ( j = *(_QWORD *)j; j; j = *(_QWORD *)j )
                    {
                      Children = (_QWORD *)j;
                    }
                  }
                  else
                  {
                    while ( 1 )
                    {
                      Children = (_QWORD *)(Children[2] & 0xFFFFFFFFFFFFFFFCuLL);
                      if ( !Children || (_QWORD *)*Children == v21 )
                      {
                        break;
                      }
                      v21 = Children;
                    }
                  }
                }
                while ( Children );
              }
            }
          }
          else
          {
            UpdateTrimWnfCallbackPeriod(
              j,
              *v11,
              *(v11 - 13),
              (unsigned __int64 *)&v47,
              (unsigned __int64 *)&v48.QuadPart);
          }
          v12 += 24;
          v11 += 43;
          --v10;
        }
        while ( v10 );
        v9 += 344LL;
        v8 = v42 + 1;
        v22 = v43-- == 1;
        ++v42;
      }
      while ( !v22 );
      v4 = v47;
      v5 = v48;
      v2 = a2;
    }
    DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v44);
    v48.QuadPart = 0x8000000000000000uLL;
    v24 = VIDMM_GLOBAL::CheckTrimWnfFrequency(v23, &v41, (__int64 *)this + 5618, v4, &v48);
    v26 = VIDMM_GLOBAL::CheckTrimWnfFrequency(v25, &v41, (__int64 *)this + 5619, v5.QuadPart, &v48);
    LOBYTE(v47) = 0;
    v27 = v26;
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v45, (struct _KTHREAD **)this + 5154);
    if ( v24 )
    {
      v30 = *((_QWORD *)this + 570);
      v28 = (_DWORD *)((char *)this + 44976);
      if ( *((_QWORD *)this + 5620) == v30 )
      {
        ++*v28;
      }
      else
      {
        *v28 = 0;
        *((_QWORD *)this + 5620) = v30;
      }
      v29 = (__int64 *)((char *)this + 4560);
      if ( !v27 )
      {
        goto LABEL_49;
      }
    }
    else
    {
      if ( !v27 )
      {
        goto LABEL_52;
      }
      v28 = (_DWORD *)((char *)this + 44976);
      v29 = (__int64 *)((char *)this + 4560);
    }
    v31 = *v29;
    if ( *((_QWORD *)this + 5621) == *v29 )
    {
      ++*((_DWORD *)this + 11245);
    }
    else
    {
      *((_DWORD *)this + 11245) = 0;
      *((_QWORD *)this + 5621) = v31;
    }
LABEL_49:
    if ( *v28 > 1u && *((_DWORD *)this + 11245) > 1u )
    {
      v32 = v47;
LABEL_55:
      if ( !v2 )
      {
LABEL_71:
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v45);
        return;
      }
LABEL_56:
      v33 = (struct _KTHREAD **)*((_QWORD *)this + 5160);
      while ( v33 != (struct _KTHREAD **)((char *)this + 41280) )
      {
        v34 = 0;
        if ( v32 )
        {
          v35 = (DXGPROCESS *)*((_QWORD *)*(v33 - 3) + 9);
          if ( v35 )
          {
            if ( DXGPROCESS::UmdManagesResidency(v35) )
            {
              if ( DXGPROCESS::IsHighPriorityProcess(v36) )
              {
                v34 = VIDMM_GLOBAL::CheckTrimWnfFrequency(v37, &v41, v38, v5.QuadPart, 0LL);
              }
              else if ( VIDMM_GLOBAL::CheckTrimWnfFrequency(v37, &v41, v38, v4, 0LL) )
              {
                v34 = 1;
              }
            }
          }
        }
        QuadPart = 0LL;
        v40 = v34;
        v48.QuadPart = 0LL;
        if ( a2 )
        {
          DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v44, v33 + 13);
          VIDMM_PROCESS_ADAPTER_INFO::GetNumBytesToTrim(
            (VIDMM_PROCESS_ADAPTER_INFO *)(v33 - 5),
            (unsigned __int64 *)&v48.QuadPart,
            0,
            1u);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v44);
          QuadPart = v48.QuadPart;
          if ( v48.QuadPart )
          {
            v40 |= 4u;
          }
        }
        if ( v40 )
        {
          VIDMM_GLOBAL::SendTrimWnf(this, *(v33 - 3), v40, QuadPart);
        }
        v33 = (struct _KTHREAD **)*v33;
        v32 = v47;
      }
      goto LABEL_71;
    }
    LOBYTE(v47) = 1;
LABEL_52:
    VidMmSetWorkerThreadTimeout(*(_QWORD *)this, v48.QuadPart, 5);
    if ( v32 )
    {
      goto LABEL_56;
    }
    goto LABEL_55;
  }
  VidMmHandleTrimWnf(this, v2);
}
