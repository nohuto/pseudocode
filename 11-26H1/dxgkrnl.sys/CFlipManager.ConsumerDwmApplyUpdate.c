/*
 * XREFs of ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 * Callers:
 *     ?ConsumerDwmApplyUpdates@CFlipManager@@QEAAXPEAU_LIST_ENTRY@@PEAVCCompositionFrame@@@Z
 * Callees:
 *     ?AddFlipManagerSignal@CCompositionFrame@@QEAAXPEAVCFlipManagerSignal@@@Z
 *     ?AddTokenToFrame@CCompositionFrame@@QEAAXPEAVCToken@@@Z
 *     ?ApplyUpdateToConsumer@CFlipManager@@AEAAJPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerDwmProcessUpdateTokens@CFlipManager@@QEAAJPEAVCFlipPresentUpdate@@PEAVCFlipManagerToken@@PEAU_LIST_ENTRY@@@Z
 *     ?Create@CFlipManagerSignal@@SAJ_K_NPEAUFlipManagerTokenIFlipInfo@@PEAPEAV1@@Z
 *     ?FreeExpiredCancels@CFlipManager@@AEAAX_K@Z
 *     ?GetPresentId@FlipManagerTokenObject@@QEAAJPEA_K@Z
 *     ?GetUpdateForPresentId@CFlipManager@@AEAAPEAVCFlipPresentUpdate@@_K@Z
 *     ?IsPresentCanceled@CFlipManager@@AEAA_N_K@Z
 *     ?IsSimpleUpdatePresent@CEndpointResourceStateManager@@SA_NPEAVCFlipPresentUpdate@@@Z
 *     ?LockForWrite@FlipManagerTokenObject@@QEAAJPEAPEAVCFlipManagerToken@@@Z
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?PrepareBufferSignals@CEndpointResourceStateManager@@QEAAJPEAVCFlipManagerSignal@@@Z
 *     ?ProcessSignal@CFlipManager@@QEAAXPEAVCFlipManagerSignal@@_K_N@Z
 *     ?ReleaseKernelPresentUpdateReferences@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?Remove@CFlipQueuedObject@@QEAAXXZ
 *     ?SetFlipManagerObject@CFlipManagerSignal@@QEAAJPEAUFlipManagerObject@@@Z
 *     ?UnlockAndRelease@CFlipManagerToken@@QEAAXXZ
 *     ?UpdateNextConsumerPresentIdForUpdate@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@I@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CFlipManager::ConsumerDwmApplyUpdate(
        CFlipManager *this,
        struct FlipManagerTokenObject *a2,
        struct CCompositionFrame *a3,
        struct CFlipPresentUpdate **a4)
{
  int v4; // r12d
  struct CFlipPresentUpdate **v5; // rbx
  unsigned __int64 v9; // r15
  __int64 Win32kImportTable; // rax
  struct CFlipPresentUpdate *UpdateForPresentId; // rax
  __int64 v12; // r9
  struct CFlipPresentUpdate *v13; // r14
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned int (__fastcall *v17)(__int64, struct CFlipManagerSignal *); // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  void (__fastcall *v22)(__int64, _QWORD); // rax
  int v23; // eax
  CFlipManager *v24; // rcx
  CFlipManager::PresentHistory **v25; // rbx
  NTSTATUS updated; // eax
  CFlipManager *v27; // rcx
  CFlipManager *v28; // rcx
  char v29; // r10
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  struct FlipManagerTokenObject **v36; // rcx
  struct FlipManagerTokenObject **v37; // rax
  unsigned __int64 v38; // [rsp+20h] [rbp-28h]
  struct _LIST_ENTRY v39; // [rsp+28h] [rbp-20h] BYREF
  CFlipManagerToken *v40; // [rsp+90h] [rbp+48h] BYREF
  struct CFlipManagerSignal *v41; // [rsp+98h] [rbp+50h] BYREF
  unsigned __int64 v42; // [rsp+A0h] [rbp+58h]
  struct CFlipPresentUpdate **v43; // [rsp+A8h] [rbp+60h]

  v43 = a4;
  v4 = 0;
  v5 = a4;
  v40 = 0LL;
  if ( !*((_BYTE *)this + 32) && *((_QWORD *)this + 5) )
  {
    v38 = *((_QWORD *)a3 + 9);
    FlipManagerTokenObject::LockForWrite((unsigned __int64 *)a2, &v40);
    (*(void (__fastcall **)(struct CCompositionFrame *))(*(_QWORD *)a3 + 72LL))(a3);
    v9 = *((_QWORD *)v40 + 12);
    v42 = *((_QWORD *)v40 + 14);
    Win32kImportTable = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(_QWORD, _QWORD))(Win32kImportTable + 128))(
      *((unsigned int *)this + 92),
      *((_QWORD *)v40 + 12));
    if ( v9 < *((_QWORD *)this + 31) )
    {
LABEL_42:
      v34 = DxgkGetWin32kImportTable();
      (*(void (__fastcall **)(_QWORD, unsigned __int64))(v34 + 136))(*((unsigned int *)this + 92), v9);
      CFlipManagerToken::UnlockAndRelease(v40);
      goto LABEL_44;
    }
    UpdateForPresentId = CFlipManager::GetUpdateForPresentId(this, v9);
    v13 = UpdateForPresentId;
    if ( !UpdateForPresentId )
    {
      CFlipManager::MarkAsLost((__int64)this, -1073741823, 17, v9);
      goto LABEL_42;
    }
    if ( v12 != v9 || !CFlipManager::IsPresentCanceled(this, *((_QWORD *)UpdateForPresentId + 8)) )
    {
      goto LABEL_15;
    }
    if ( CEndpointResourceStateManager::IsSimpleUpdatePresent(v13) )
    {
      v16 = *((_QWORD *)v40 + 10);
      if ( !*(_BYTE *)(v16 + 86) && !*(_BYTE *)(v16 + 84) )
      {
        v4 = 3;
LABEL_15:
        v41 = (struct CFlipManagerSignal *)*((_QWORD *)v40 + 13);
        if ( v41 )
        {
          v17 = *(unsigned int (__fastcall **)(__int64, struct CFlipManagerSignal *))(DxgkGetWin32kImportTable() + 64);
          v18 = (*(__int64 (__fastcall **)(struct CCompositionFrame *))(*(_QWORD *)a3 + 72LL))(a3);
          if ( v17(v18, v41) )
          {
LABEL_17:
            v19 = DxgkGetWin32kImportTable();
            (*(void (__fastcall **)(_QWORD, unsigned __int64))(v19 + 136))(*((unsigned int *)this + 92), v9);
            CFlipManagerToken::UnlockAndRelease(v40);
            return;
          }
          v5 = v43;
        }
        if ( v4 != 3 && *((_QWORD *)this + 31) != v9 || v42 > v38 )
        {
          goto LABEL_17;
        }
        CFlipQueuedObject::Remove((struct CFlipPresentUpdate *)((char *)v13 + 16));
        *((_DWORD *)v13 + 22) = v4;
        v20 = DxgkGetWin32kImportTable();
        v21 = *((unsigned int *)this + 92);
        v22 = *(void (__fastcall **)(__int64, _QWORD))(v20 + 184);
        v22(v21, --*((_QWORD *)this + 21));
        v41 = 0LL;
        v23 = CFlipManagerSignal::Create(v9, v4 == 0, *((struct FlipManagerTokenIFlipInfo **)v40 + 10), &v41);
        if ( v23 < 0 )
        {
          CFlipManager::MarkAsLost((__int64)this, v23, 19, 0LL);
          CFlipManager::ReleaseKernelPresentUpdateReferences(v24, v13);
          *v5 = v13;
          goto LABEL_42;
        }
        v25 = (CFlipManager::PresentHistory **)v41;
        updated = CEndpointResourceStateManager::PrepareBufferSignals((CFlipManager *)((char *)this + 104), v41);
        v27 = this;
        if ( updated < 0 )
        {
          goto LABEL_25;
        }
        CFlipManager::UpdateNextConsumerPresentIdForUpdate(this, v13, 2u);
        if ( v4 )
        {
          goto LABEL_39;
        }
        updated = CFlipManager::ApplyUpdateToConsumer(this, v13);
        v27 = this;
        if ( updated < 0 )
        {
          goto LABEL_25;
        }
        v39.Blink = &v39;
        v39.Flink = &v39;
        updated = CFlipManager::ConsumerDwmProcessUpdateTokens(this, v13, v40, &v39);
        if ( updated < 0 )
        {
LABEL_30:
          v27 = this;
LABEL_25:
          CFlipManager::MarkAsLost((__int64)v27, updated, 19, 0LL);
          if ( v25 )
          {
            (*(void (__fastcall **)(CFlipManager::PresentHistory **, __int64))*v25)(v25, 1LL);
          }
          goto LABEL_41;
        }
        v29 = 0;
        while ( 1 )
        {
          Flink = v39.Flink;
          if ( v39.Flink == &v39 )
          {
            break;
          }
          if ( v39.Flink->Blink != &v39 )
          {
            goto LABEL_47;
          }
          v31 = v39.Flink->Flink;
          if ( v39.Flink->Flink->Blink != v39.Flink )
          {
            goto LABEL_47;
          }
          v39.Flink = v39.Flink->Flink;
          v31->Blink = &v39;
          CCompositionFrame::AddTokenToFrame(a3, (struct CToken *)&Flink[-1].Blink);
        }
        if ( !v29 )
        {
LABEL_39:
          v32 = DxgkGetWin32kImportTable();
          (*(void (__fastcall **)(_QWORD, unsigned __int64))(v32 + 320))(*((unsigned int *)this + 92), v9);
          v33 = (*(__int64 (__fastcall **)(struct CCompositionFrame *))(*(_QWORD *)a3 + 72LL))(a3);
          CFlipManager::ProcessSignal((CFlipManager::PresentHistory **)this, v25, v33, 0);
        }
        else
        {
          updated = CFlipManagerSignal::SetFlipManagerObject(
                      (CFlipManagerSignal *)v25,
                      (CFlipManager *)((char *)this - 32));
          if ( updated < 0 )
          {
            goto LABEL_30;
          }
          CCompositionFrame::AddFlipManagerSignal(a3, (struct CFlipManagerSignal *)v25);
        }
        CFlipManager::FreeExpiredCancels(this, v9);
LABEL_41:
        CFlipManager::ReleaseKernelPresentUpdateReferences(v28, v13);
        *v43 = v13;
        goto LABEL_42;
      }
      v14 = DxgkGetWin32kImportTable();
      v15 = 1LL;
    }
    else
    {
      v14 = DxgkGetWin32kImportTable();
      v15 = 0LL;
    }
    (*(void (__fastcall **)(_QWORD, unsigned __int64, __int64))(v14 + 376))(*((unsigned int *)this + 92), v9, v15);
    goto LABEL_15;
  }
  v41 = 0LL;
  FlipManagerTokenObject::GetPresentId(a2, (unsigned __int64 *)&v41);
  v35 = DxgkGetWin32kImportTable();
  (*(void (__fastcall **)(_QWORD, struct CFlipManagerSignal *))(v35 + 392))(*((unsigned int *)this + 92), v41);
LABEL_44:
  v36 = (struct FlipManagerTokenObject **)*((_QWORD *)a2 + 6);
  if ( v36[1] != (struct FlipManagerTokenObject *)((char *)a2 + 48)
    || (v37 = (struct FlipManagerTokenObject **)*((_QWORD *)a2 + 7),
        *v37 != (struct FlipManagerTokenObject *)((char *)a2 + 48)) )
  {
LABEL_47:
    __fastfail(3u);
  }
  *v37 = (struct FlipManagerTokenObject *)v36;
  v36[1] = (struct FlipManagerTokenObject *)v37;
  ObfDereferenceObject(a2);
}
