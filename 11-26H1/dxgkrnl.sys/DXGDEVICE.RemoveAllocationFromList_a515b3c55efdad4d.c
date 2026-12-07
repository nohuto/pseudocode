/*
 * XREFs of ?RemoveAllocationFromList@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@H@Z
 * Callers:
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     DxgkDestroyClientAllocation
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RemoveAllocationFromList@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@PEAPEAV2@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::RemoveAllocationFromList(DXGDEVICE *this, struct DXGALLOCATION *a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  _BYTE v12[32]; // [rsp+50h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 152) == 1 )
  {
    v6 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v6 + 184)
      && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v6 + 168)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8649;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_ExecutionState != DXGDEVICEEXECUTION_ACTIVE || GetRenderCore()->IsCoreResourceSharedOwner()",
        8649LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  v7 = *((_QWORD *)a2 + 5);
  if ( v7 )
  {
    if ( !a3 )
    {
      DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v7 + 80));
    }
    DXGDEVICE::RemoveAllocationFromList(this, a2, (struct DXGALLOCATION **)(*((_QWORD *)a2 + 5) + 24LL));
    if ( !a3 )
    {
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(*((_QWORD *)a2 + 5) + 80LL));
    }
  }
  else if ( a3 )
  {
    if ( *((_DWORD *)this + 152) == 1 )
    {
      v8 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
      if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v8 + 184)
        && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v8 + 168)) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 8619;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_ExecutionState != DXGDEVICEEXECUTION_ACTIVE || GetRenderCore()->IsCoreResourceSharedOwner()",
          8619LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    v9 = *((_QWORD *)a2 + 8);
    if ( v9 )
    {
      *(_QWORD *)(v9 + 56) = *((_QWORD *)a2 + 7);
    }
    v10 = *((_QWORD *)a2 + 7);
    v11 = *((_QWORD *)a2 + 8);
    if ( v10 )
    {
      *(_QWORD *)(v10 + 64) = v11;
    }
    else
    {
      *((_QWORD *)this + 6) = v11;
    }
    *((_QWORD *)a2 + 8) = 0LL;
    *((_QWORD *)a2 + 7) = 0LL;
  }
  else
  {
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v12, (struct _KTHREAD **)this + 26);
    DXGDEVICE::RemoveAllocationFromList(this, a2, (struct DXGALLOCATION **)this + 6);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  }
}
