/*
 * XREFs of DxgGetHandleDataCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

ULONG_PTR __fastcall DxgGetHandleDataCB(unsigned int *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct DXGPROCESS *Current; // rsi
  __int64 v5; // rcx
  ULONG_PTR Count; // rbx
  unsigned int v7; // ecx
  __int64 v8; // r9
  __int64 v9; // r8
  unsigned int v10; // ecx
  _EX_RUNDOWN_REF *v11; // rdx
  KIRQL v12; // al
  _EX_RUNDOWN_REF *v13; // rdx
  __int64 v14; // r9
  _EX_RUNDOWN_REF *v15; // rdx
  unsigned int v17; // eax
  __int64 v18; // r9
  unsigned int v19; // ecx
  _EX_RUNDOWN_REF *v20; // rdx
  KIRQL CurrentIrql; // al
  _EX_RUNDOWN_REF *v22; // rdx
  __int64 v23; // r9
  _EX_RUNDOWN_REF *v24; // rdx
  _EX_RUNDOWN_REF *v25; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v26[24]; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v27[56]; // [rsp+70h] [rbp+7h] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v27);
  Current = DXGPROCESS::GetCurrent(v3, v2);
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v26, (struct _KTHREAD **)Current);
  v5 = (int)a1[1];
  Count = 0LL;
  if ( (_DWORD)v5 != 1 )
  {
    if ( (_DWORD)v5 != 2 )
    {
      WdLogSingleEntry1(3LL, v5);
      WdLogGlobalForLineNumber = 157;
      goto LABEL_42;
    }
    v17 = (*a1 >> 6) & 0xFFFFFF;
    if ( v17 < *((_DWORD *)Current + 74)
      && (v18 = *((_QWORD *)Current + 35), v19 = *(_DWORD *)(v18 + 16LL * v17 + 8), *a1 >> 30 == ((v19 >> 5) & 3))
      && (v19 & 0x6000) != 0x2000
      && (v19 & 0x1F) == 4 )
    {
      v20 = *(_EX_RUNDOWN_REF **)(v18 + 16LL * v17);
    }
    else
    {
      v20 = 0LL;
    }
    DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v25, v20);
    if ( v25 )
    {
      CurrentIrql = KeGetCurrentIrql();
      v22 = v25;
      if ( CurrentIrql >= 2u )
      {
        v23 = *(_QWORD *)(*(_QWORD *)(v25[1].Count + 16) + 16LL);
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
        {
          WdLogSingleEntry5(0LL, 275LL, 20LL, v23, 0LL, 0LL);
          v22 = v25;
          WdLogGlobalForLineNumber = 124;
        }
      }
      if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(v22[1].Count + 16) + 16LL)) )
      {
        if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 344) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 135;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"WDDM2 driver calls WDDM1.x DDI!",
            135LL,
            0LL,
            0LL,
            0LL,
            0LL);
LABEL_35:
          DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v25);
          goto LABEL_42;
        }
        v24 = v25;
      }
      if ( (HIDWORD(v24->Ptr) & 1) != 0 )
      {
        Count = *(_QWORD *)(v24[7].Count + 16);
      }
      else
      {
        Count = v24[7].Count;
      }
      goto LABEL_35;
    }
    WdLogSingleEntry1(3LL, *a1);
    WdLogGlobalForLineNumber = 151;
    goto LABEL_35;
  }
  v7 = (*a1 >> 6) & 0xFFFFFF;
  if ( v7 < *((_DWORD *)Current + 74)
    && (v8 = *((_QWORD *)Current + 35),
        v9 = 2LL * v7,
        v10 = *(_DWORD *)(v8 + 16LL * v7 + 8),
        *a1 >> 30 == ((v10 >> 5) & 3))
    && (v10 & 0x6000) != 0x2000
    && (v10 & 0x1F) == 5 )
  {
    v11 = *(_EX_RUNDOWN_REF **)(v8 + 8 * v9);
  }
  else
  {
    v11 = 0LL;
  }
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v25, v11);
  if ( v25 )
  {
    v12 = KeGetCurrentIrql();
    v13 = v25;
    if ( v12 >= 2u )
    {
      v14 = *(_QWORD *)(*(_QWORD *)(v25[1].Count + 16) + 16LL);
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
      {
        WdLogSingleEntry5(0LL, 275LL, 20LL, v14, 0LL, 0LL);
        v13 = v25;
        WdLogGlobalForLineNumber = 81;
      }
    }
    if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(v13[1].Count + 16) + 16LL)) )
    {
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 344) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 92;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"WDDM2 driver calls WDDM1.x DDI!",
          92LL,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v25);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v26);
        DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v27);
        return 0LL;
      }
      v15 = v25;
    }
    if ( (a1[2] & 1) != 0 )
    {
      Count = v15[4].Count;
    }
    else
    {
      Count = *(_QWORD *)(v15[6].Count + 16);
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, *a1);
    WdLogGlobalForLineNumber = 108;
  }
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v25);
LABEL_42:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v26);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v27);
  return Count;
}
