/*
 * XREFs of ?CloseFromDevice@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 * Callers:
 *     ??1DXGDXGIKEYEDMUTEX@@QEAA@XZ
 *     ?CleanUpPendingList@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?OpenForDevice@DXGDXGIKEYEDMUTEX@@QEAAJPEAVDXGDEVICE@@@Z
 *     ?ProcessPendingDestroy@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@H@Z
 *     _lambda_a196522e28cbefec8f1ebe5a826d98cf_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?CloseLocalMutex@DXGDXGIKEYEDMUTEX@@QEAAXW4_OUTPUTDUPL_MUTEX_TYPE@@H@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDXGIKEYEDMUTEX::CloseFromDevice(DXGDXGIKEYEDMUTEX *this, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  struct DXGPROCESS *Current; // rbx
  unsigned int v12; // eax
  __int64 v13; // r8
  unsigned int v14; // ecx
  int v15; // ecx
  struct DXGRESOURCE *v16; // rsi
  unsigned int v17; // eax
  __int64 v18; // r9
  unsigned int v19; // ecx
  PERESOURCE *Global; // rax
  _QWORD *v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  _BYTE v24[88]; // [rsp+50h] [rbp-58h] BYREF

  v4 = (_QWORD *)WdLogNewEntry5_WdTrace(this, a2, a3);
  v4[3] = this;
  v4[4] = *((_QWORD *)this + 1);
  v6 = *((_QWORD *)this + 4);
  v4[5] = v6;
  WdLogGlobalForLineNumber = 547;
  if ( !*((_QWORD *)this + 1) )
  {
    return;
  }
  v7 = *((_QWORD *)this + 4);
  if ( v7 != PsGetCurrentProcess(v5, v6)
    || !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)this + 1) + 16LL)) )
  {
    v21 = (_QWORD *)WdLogNewEntry5_WdTrace(v9, v8, v10);
    v21[3] = PsGetCurrentProcess(v23, v22);
    v21[4] = *((_QWORD *)this + 4);
    v21[5] = *((_QWORD *)this + 1);
    WdLogGlobalForLineNumber = 564;
    return;
  }
  if ( *((_DWORD *)this + 22) )
  {
    Current = DXGPROCESS::GetCurrent(v9, v8);
    if ( !Current )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 581;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 581LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
      (DXGHANDLETABLELOCKEXCLUSIVE *)v24,
      (struct _KTHREAD **)Current);
    v12 = (*((_DWORD *)this + 22) >> 6) & 0xFFFFFF;
    if ( v12 < *((_DWORD *)Current + 74) )
    {
      v13 = *((_QWORD *)Current + 35);
      v14 = *(_DWORD *)(v13 + 16LL * v12 + 8);
      if ( *((_DWORD *)this + 22) >> 30 == ((v14 >> 5) & 3) && (v14 & 0x2000) == 0 )
      {
        v15 = v14 & 0x1F;
        if ( v15 )
        {
          if ( v15 == 4 )
          {
            v16 = *(struct DXGRESOURCE **)(v13 + 16LL * v12);
            if ( v16 )
            {
LABEL_15:
              v17 = (*((_DWORD *)this + 22) >> 6) & 0xFFFFFF;
              if ( v17 < *((_DWORD *)Current + 74) )
              {
                v18 = *((_QWORD *)Current + 35);
                v19 = *(_DWORD *)(v18 + 16LL * v17 + 8);
                if ( *((_DWORD *)this + 22) >> 30 == ((v19 >> 5) & 3) && (v19 & 0x2000) == 0 && (v19 & 0x1F) != 0 )
                {
                  *(_DWORD *)(v18 + 16LL * v17 + 8) = v19 | 0x2000;
                }
              }
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
              DXGDEVICE::DestroyAllocationInternal(
                *((DXGDEVICE **)this + 1),
                0LL,
                0LL,
                v16,
                0LL,
                (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
              *((_QWORD *)this + 11) = 0LL;
              goto LABEL_21;
            }
LABEL_14:
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 587;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pResource", 587LL, 0LL, 0LL, 0LL, 0LL);
            goto LABEL_15;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v16 = 0LL;
    goto LABEL_14;
  }
LABEL_21:
  if ( !*((_DWORD *)this + 24) )
  {
    goto LABEL_24;
  }
  if ( *((_QWORD *)this + 13) )
  {
    Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    DXGGLOBAL::DestroySyncObject(Global, *((struct DXGSYNCOBJECT **)this + 13), *((_DWORD *)this + 24));
    *((_DWORD *)this + 24) = 0;
    *((_QWORD *)this + 13) = 0LL;
LABEL_24:
    if ( *((_QWORD *)this + 13) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 607;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pFenceSyncObj", 607LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( *((_DWORD *)this + 24) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 608;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_hFenceLocal", 608LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)this + 4) )
  {
    DXGDXGIKEYEDMUTEX::CloseLocalMutex((__int64)this, 0, 1LL);
  }
  *((_QWORD *)this + 1) = 0LL;
}
