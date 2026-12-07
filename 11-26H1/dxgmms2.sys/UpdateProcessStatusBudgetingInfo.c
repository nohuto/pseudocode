/*
 * XREFs of UpdateProcessStatusBudgetingInfo
 * Callers:
 *     VidMmNotifyProcessStatusChange2
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKSHARED@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?IsHighPriorityProcess@DXGPROCESS@@QEBA_NXZ
 *     ?RequestNewBudget@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?UmdManagesResidency@DXGPROCESS@@QEBAEXZ
 */

void __fastcall UpdateProcessStatusBudgetingInfo(DXGPROCESS *this)
{
  __int64 v1; // rax
  __int64 v3; // rbp
  PVOID *i; // rbx
  PVOID *v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  PVOID **v10; // rdx
  PVOID *v11; // rax
  PVOID **v12; // rcx
  PVOID **v13; // r8
  _BYTE v14[24]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v15[32]; // [rsp+38h] [rbp-20h] BYREF

  v1 = *((_QWORD *)this + 8);
  if ( v1 )
  {
    v3 = *(_QWORD *)(v1 + 8);
  }
  else
  {
    v3 = 0LL;
  }
  if ( DXGPROCESS::UmdManagesResidency(this) )
  {
    DXGAUTOEXPUSHLOCKSHARED::DXGAUTOEXPUSHLOCKSHARED(
      (DXGAUTOEXPUSHLOCKSHARED *)v15,
      (struct _EX_PUSH_LOCK *const)&VIDMM_GLOBAL::_AdapterListLock);
    for ( i = (PVOID *)VIDMM_GLOBAL::_AdapterListHead; i != &VIDMM_GLOBAL::_AdapterListHead; i = (PVOID *)*i )
    {
      v5 = i - 5657;
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v14, (struct _KTHREAD **)i - 503);
      v6 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 8LL * *((unsigned int *)*(i - 5654) + 60));
      if ( v6 )
      {
        v7 = v6 + 56;
        v8 = *(_QWORD *)(v6 + 56);
        if ( *(_QWORD *)(v8 + 8) != v6 + 56 || (v9 = *(_QWORD **)(v6 + 64), *v9 != v7) )
        {
LABEL_19:
          __fastfail(3u);
        }
        *v9 = v8;
        *(_QWORD *)(v8 + 8) = v9;
        if ( DXGPROCESS::IsHighPriorityProcess(this) )
        {
          v11 = v5 + 5026;
          v12 = (PVOID **)v5[5027];
          if ( *v12 != v5 + 5026 )
          {
            goto LABEL_19;
          }
          *v10 = v11;
          v10[1] = (PVOID *)v12;
          *v12 = (PVOID *)v10;
        }
        else
        {
          v11 = v5 + 5021;
          v13 = (PVOID **)v5[5022];
          if ( *v13 != v5 + 5021 )
          {
            goto LABEL_19;
          }
          *v10 = v11;
          v10[1] = (PVOID *)v13;
          *v13 = (PVOID *)v10;
        }
        v11[1] = v10;
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
      VIDMM_GLOBAL::RequestNewBudget((VIDMM_GLOBAL *)(i - 5657), 1);
    }
    DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v15);
  }
}
