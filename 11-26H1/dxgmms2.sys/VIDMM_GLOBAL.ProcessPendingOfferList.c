/*
 * XREFs of ?ProcessPendingOfferList@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?RemoveAllocationFromOfferList@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0x_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::ProcessPendingOfferList(struct _KTHREAD **this)
{
  struct _KTHREAD **v2; // rbp
  struct _KTHREAD **v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // r8
  struct _KTHREAD **v6; // rbx
  unsigned __int64 *v7; // rcx
  unsigned __int64 *v8; // rcx
  signed __int64 v9; // rbx
  __int64 v10; // rbx
  struct _KTHREAD *v11; // rax
  char v12; // r12
  struct _KTHREAD **v13; // rbx
  struct VIDMM_GLOBAL_ALLOC *v14; // r15
  struct _KTHREAD **v15; // r14
  __int64 v16; // r8
  __int64 v17; // rbp
  __int64 v18; // rcx
  __int64 v19; // rcx
  struct _KTHREAD ***v20; // rcx
  char v21[8]; // [rsp+50h] [rbp-48h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-40h]
  int v23; // [rsp+60h] [rbp-38h]

  if ( !qword_14008C4D0 )
  {
    return;
  }
  v2 = this + 5031;
  v23 = 0;
  PushLock = (PULONG_PTR)(this + 5031);
  v3 = this + 4989;
  if ( this != (struct _KTHREAD **)-40248LL && this[5032] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    DxgkLogInternalTriageEvent(
      v4,
      262146LL,
      v5,
      (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL);
  }
  DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v21);
  v6 = (struct _KTHREAD **)*v3;
  if ( v23 == 1 )
  {
    v7 = PushLock;
    v23 = 0;
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(v7, 0);
LABEL_7:
    KeLeaveCriticalRegion();
    goto LABEL_8;
  }
  if ( v23 == 2 )
  {
    v8 = PushLock;
    v23 = 0;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v8, 0);
    goto LABEL_7;
  }
LABEL_8:
  if ( v6 != v3 )
  {
    if ( ((_DWORD)this[873] & 0x8000) != 0 || (v9 = this[571] - this[884], v9 >= qword_14008C4D0) )
    {
      v12 = 0;
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v21, v2);
      if ( *v3 != (struct _KTHREAD *)v3 )
      {
        v12 = 1;
        VIDMM_GLOBAL::StartPreparation((__int64)this, 0xFFFFFFFF, 0LL, 0LL, 0x3E9u);
        v13 = (struct _KTHREAD **)*v3;
        while ( v13 != v3 )
        {
          v14 = (struct VIDMM_GLOBAL_ALLOC *)(v13 - 34);
          v15 = v13;
          v13 = (struct _KTHREAD **)*v13;
          VIDMM_GLOBAL::RemoveAllocationFromOfferList((VIDMM_GLOBAL *)this, v14);
          v17 = *(_QWORD *)v14;
          v18 = *(unsigned __int16 *)(*((_QWORD *)v14 + 49) + 8LL);
          if ( (_WORD)v18 && (_WORD)v18 != 3 )
          {
            if ( (byte_14008C2C1 & 1) != 0 )
            {
              McTemplateK0x_EtwWriteTransfer(v18, &EventProcessOfferAllocation, v16, v14);
            }
            v19 = *((_QWORD *)this[5041] + ((*(_DWORD *)(v17 + 60) >> 2) & 0x3F));
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 376LL))(v19, v17);
            v20 = (struct _KTHREAD ***)this[4992];
            if ( *v20 != this + 4991 )
            {
              __fastfail(3u);
            }
            *v15 = (struct _KTHREAD *)(this + 4991);
            v15[1] = (struct _KTHREAD *)v20;
            *v20 = v15;
            this[4992] = (struct _KTHREAD *)v15;
          }
        }
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21);
      this[884] = this[571];
      v10 = -qword_14008C4D0;
      if ( v12 )
      {
        VIDMM_GLOBAL::EndPreparation((VIDMM_GLOBAL *)this, 0xFFFFFFFF, 0LL, 0, 0LL, 0LL);
      }
    }
    else
    {
      v10 = v9 - qword_14008C4D0;
    }
    v11 = *this;
    if ( v10 > *((_QWORD *)*this + 16) )
    {
      *((_QWORD *)v11 + 16) = v10;
      *((_BYTE *)v11 + 214) = 3;
    }
  }
}
