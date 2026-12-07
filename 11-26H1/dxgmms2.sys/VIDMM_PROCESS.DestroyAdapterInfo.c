/*
 * XREFs of ?DestroyAdapterInfo@VIDMM_PROCESS@@QEAAXK@Z
 * Callers:
 *     ??1VIDMM_PROCESS@@QEAA@XZ
 *     ?CloseAdapter@VIDMM_PROCESS@@QEAAXPEAVVIDMM_GLOBAL@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??_GVIDMM_PROCESS_ADAPTER_INFO@@QEAAPEAXI@Z
 *     ?RequestNewBudget@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?UmdManagesResidency@DXGPROCESS@@QEBAEXZ
 *     Feature_PeriodicTrimImprovements__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall VIDMM_PROCESS::DestroyAdapterInfo(VIDMM_PROCESS *this, unsigned int a2)
{
  __int64 v3; // rbp
  VIDMM_GLOBAL **v4; // rbx
  unsigned int i; // edi
  VIDMM_GLOBAL *v6; // r8
  VIDMM_GLOBAL ***v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 *v11; // rdx
  __int64 v12; // rax
  _PCW_INSTANCE *v13; // rcx
  DXGPROCESS *v14; // rcx
  VIDMM_GLOBAL *v15; // rdx
  VIDMM_GLOBAL ***v16; // rcx
  __int64 **v17; // rcx
  _BYTE v18[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = a2;
  v4 = *(VIDMM_GLOBAL ***)(*((_QWORD *)this + 4) + 8LL * a2);
  if ( v4 )
  {
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v18, (struct _KTHREAD **)*v4 + 5154);
    if ( (unsigned int)Feature_PeriodicTrimImprovements__private_IsEnabledDeviceUsageNoInline() )
    {
      v14 = (DXGPROCESS *)*((_QWORD *)v4[2] + 9);
      if ( v14 )
      {
        if ( DXGPROCESS::UmdManagesResidency(v14) )
        {
          v15 = v4[7];
          if ( *((VIDMM_GLOBAL ***)v15 + 1) != v4 + 7 )
          {
            goto LABEL_12;
          }
          v16 = (VIDMM_GLOBAL ***)v4[8];
          if ( *v16 != v4 + 7 )
          {
            goto LABEL_12;
          }
          *v16 = (VIDMM_GLOBAL **)v15;
          *((_QWORD *)v15 + 1) = v16;
        }
      }
    }
    for ( i = 0; i < *((_DWORD *)*v4 + 1738); ++i )
    {
      v11 = (__int64 *)((char *)v4[1] + 304 * (unsigned __int16)i + 8);
      v12 = *v11;
      if ( *v11 )
      {
        if ( *(__int64 **)(v12 + 8) != v11 )
        {
          goto LABEL_12;
        }
        v17 = (__int64 **)v11[1];
        if ( *v17 != v11 )
        {
          goto LABEL_12;
        }
        *v17 = (__int64 *)v12;
        *(_QWORD *)(v12 + 8) = v17;
        *v11 = 0LL;
        v11[1] = 0LL;
      }
      v13 = (_PCW_INSTANCE *)v11[31];
      if ( v13 )
      {
        PcwCloseInstance(v13);
      }
    }
    v6 = v4[5];
    if ( *((VIDMM_GLOBAL ***)v6 + 1) == v4 + 5 )
    {
      v7 = (VIDMM_GLOBAL ***)v4[6];
      if ( *v7 == v4 + 5 )
      {
        *v7 = (VIDMM_GLOBAL **)v6;
        *((_QWORD *)v6 + 1) = v7;
        *(_QWORD *)(*((_QWORD *)this + 4) + 8 * v3) = 0LL;
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v18);
        VIDMM_GLOBAL::RequestNewBudget(*v4, 1);
        VIDMM_PROCESS_ADAPTER_INFO::`scalar deleting destructor'((VIDMM_PROCESS_ADAPTER_INFO *)v4, v8, v9, v10);
        return;
      }
    }
LABEL_12:
    __fastfail(3u);
  }
}
