/*
 * XREFs of DxgGetCaptureAddressCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?VidMmGetPinnedAllocationInfo@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAIPEAT_LARGE_INTEGER@@PEA_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgGetCaptureAddressCB(union _LARGE_INTEGER *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct DXGPROCESS *Current; // rdi
  unsigned int v5; // ecx
  __int64 v6; // r9
  __int64 v7; // rdx
  unsigned int v8; // ecx
  int v9; // ecx
  _EX_RUNDOWN_REF *v10; // rdx
  ADAPTER_RENDER *v11; // rcx
  bool v12; // cf
  _EX_RUNDOWN_REF *v13; // rax
  __int64 v14; // r9
  ULONG_PTR Count; // r8
  _EX_RUNDOWN_REF *v17; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v18[24]; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v19[8]; // [rsp+70h] [rbp+7h] BYREF
  _KAPC_STATE ApcState; // [rsp+78h] [rbp+Fh] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v19);
  a1->HighPart = 0;
  a1[1].QuadPart = 0LL;
  Current = DXGPROCESS::GetCurrent(v3, v2);
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v18, (struct _KTHREAD **)Current);
  v5 = (a1->LowPart >> 6) & 0xFFFFFF;
  if ( v5 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_7;
  }
  v6 = *((_QWORD *)Current + 35);
  v7 = 2LL * v5;
  v8 = *(_DWORD *)(v6 + 16LL * v5 + 8);
  if ( a1->LowPart >> 30 != ((v8 >> 5) & 3) )
  {
    goto LABEL_7;
  }
  if ( (v8 & 0x2000) != 0 )
  {
    goto LABEL_7;
  }
  v9 = v8 & 0x1F;
  if ( !v9 )
  {
    goto LABEL_7;
  }
  if ( v9 != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v10 = 0LL;
    goto LABEL_8;
  }
  v10 = *(_EX_RUNDOWN_REF **)(v6 + 8 * v7);
LABEL_8:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v17, v10);
  if ( v17 )
  {
    v11 = *(ADAPTER_RENDER **)(v17[1].Count + 16);
    if ( v11 && ADAPTER_RENDER::IsCoreResourceSharedOwner(v11) )
    {
      v12 = KeGetCurrentIrql() < 2u;
      v13 = v17;
      if ( !v12 )
      {
        v14 = *(_QWORD *)(*(_QWORD *)(v17[1].Count + 16) + 16LL);
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
        {
          WdLogSingleEntry5(0LL, 275LL, 20LL, v14, 0LL, 0LL);
          v13 = v17;
          WdLogGlobalForLineNumber = 477;
        }
      }
      Count = v13[6].Count;
      if ( (*(_DWORD *)(Count + 4) & 0x20) != 0 && (v13[9].Count & 0x800) != 0 )
      {
        VIDMM_EXPORT::VidMmGetPinnedAllocationInfo(
          *(VIDMM_EXPORT **)(*(_QWORD *)(v13[1].Count + 16) + 760LL),
          *(struct VIDMM_GLOBAL **)(*(_QWORD *)(v13[1].Count + 16) + 768LL),
          *(struct VIDMM_MULTI_GLOBAL_ALLOC **)(Count + 8),
          (unsigned int *)&a1->HighPart,
          a1 + 1,
          0LL);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v17);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v18);
        DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
        return 0LL;
      }
      WdLogSingleEntry1(3LL, a1->LowPart);
      WdLogGlobalForLineNumber = 485;
    }
    else
    {
      WdLogSingleEntry1(3LL, a1->LowPart);
      WdLogGlobalForLineNumber = 466;
    }
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v17);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v18);
    DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v19);
  }
  else
  {
    WdLogSingleEntry1(3LL, a1->LowPart);
    WdLogGlobalForLineNumber = 455;
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v17);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v18);
    if ( v19[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
  }
  return 3221225485LL;
}
