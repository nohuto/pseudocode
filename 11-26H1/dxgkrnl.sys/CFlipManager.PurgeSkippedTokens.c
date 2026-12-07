/*
 * XREFs of ?PurgeSkippedTokens@CFlipManager@@AEAAX_K_N@Z
 * Callers:
 *     ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 * Callees:
 *     ?Create@CFlipManagerSignal@@SAJ_K_NPEAUFlipManagerTokenIFlipInfo@@PEAPEAV1@@Z
 *     ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 *     ?GetTracingId@CFlipManager@@QEAAIXZ
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?PostFlipManagerPresentStatusStatistics@CFlipManager@@AEAAJ_K0W4FlipPresentProcessResult@@@Z
 *     ?PrepareBufferSignals@CEndpointResourceStateManager@@QEAAJPEAVCFlipManagerSignal@@@Z
 *     ?ProcessSignal@CFlipManager@@QEAAXPEAVCFlipManagerSignal@@_K_N@Z
 *     ?Remove@CFlipQueuedObject@@QEAAXXZ
 *     ?UpdateNextConsumerPresentIdForUpdate@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@I@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     wil::details::lambda_call__lambda_88f3ed85026e62755ea077db9998d4dd___::reset
 */

void __fastcall CFlipManager::PurgeSkippedTokens(CFlipManager *this, unsigned __int64 a2, unsigned __int8 a3)
{
  _QWORD *v3; // r14
  CFlipManager *v5; // rax
  int v8; // ebp
  unsigned __int64 i; // rsi
  _QWORD *j; // rbx
  _QWORD *v11; // rbx
  CFlipManager::PresentHistory *v12; // rcx
  int v13; // eax
  CFlipManager::PresentHistory **v14; // rbx
  int v15; // eax
  unsigned int TracingId; // eax
  __int64 v17; // rdx
  struct CFlipManager::PresentHistory::Entry *NextEntry; // rax
  _QWORD v19[2]; // [rsp+20h] [rbp-68h] BYREF
  char v20; // [rsp+30h] [rbp-58h]
  struct CFlipManagerSignal *v21; // [rsp+90h] [rbp+8h] BYREF

  v3 = (_QWORD *)((char *)this + 152);
  v5 = (CFlipManager *)*((_QWORD *)this + 19);
  if ( v5 != (CFlipManager *)((char *)this + 152) )
  {
    v8 = (2 * a3) | 1;
    for ( i = *(_QWORD *)((((unsigned __int64)v5 - 24) & -(__int64)(v5 != 0LL)) + 0x40); ; ++i )
    {
      if ( i >= a2 )
      {
        return;
      }
      for ( j = (_QWORD *)*v3; ; j = (_QWORD *)v11[3] )
      {
        if ( j == v3 || !j || (v11 = j - 3) == 0LL )
        {
          CFlipManager::MarkAsLost((__int64)this, -1073741823, 17, i);
          return;
        }
        if ( v11[8] == i )
        {
          break;
        }
      }
      v19[0] = this;
      v19[1] = v11;
      v20 = 1;
      CFlipQueuedObject::Remove((CFlipQueuedObject *)(v11 + 2));
      *((_DWORD *)v11 + 22) = v8;
      v12 = (CFlipManager::PresentHistory *)*((_QWORD *)this + 3);
      if ( v12 )
      {
        NextEntry = CFlipManager::PresentHistory::GetNextEntry(v12);
        *((_QWORD *)NextEntry + 3) = v11[10];
        *((_QWORD *)NextEntry + 2) = i;
        *((_DWORD *)NextEntry + 10) = 9;
      }
      CFlipManager::UpdateNextConsumerPresentIdForUpdate(this, (struct CFlipPresentUpdate *)v11, 3u);
      wil::details::lambda_call__lambda_88f3ed85026e62755ea077db9998d4dd___::reset((__int64)v19);
      v21 = 0LL;
      v13 = CFlipManagerSignal::Create(i, a3 ^ 1u, 0LL, &v21);
      if ( v13 < 0 )
      {
        break;
      }
      v14 = (CFlipManager::PresentHistory **)v21;
      v15 = CEndpointResourceStateManager::PrepareBufferSignals((CFlipManager *)((char *)this + 104), v21);
      if ( v15 < 0 )
      {
        CFlipManager::MarkAsLost((__int64)this, v15, 19, 0LL);
        if ( v14 )
        {
          (*(void (__fastcall **)(CFlipManager::PresentHistory **, __int64))*v14)(v14, 1LL);
        }
        goto LABEL_18;
      }
      CFlipManager::ProcessSignal((CFlipManager::PresentHistory **)this, v14, -1LL, 0);
      v13 = CFlipManager::PostFlipManagerPresentStatusStatistics((__int64)this, i, 0LL, v8);
      if ( v13 < 0 )
      {
        break;
      }
      DxgkGetWin32kImportTable();
      TracingId = CFlipManager::GetTracingId(this);
      (*(void (__fastcall **)(_QWORD, unsigned __int64))(v17 + 216))(TracingId, i);
      wil::details::lambda_call__lambda_88f3ed85026e62755ea077db9998d4dd___::reset((__int64)v19);
    }
    CFlipManager::MarkAsLost((__int64)this, v13, 19, 0LL);
LABEL_18:
    wil::details::lambda_call__lambda_88f3ed85026e62755ea077db9998d4dd___::reset((__int64)v19);
  }
}
