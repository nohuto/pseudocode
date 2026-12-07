/*
 * XREFs of ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 * Callers:
 *     ?FlipManagerConsumerImmediateTokenCompleted@@YAJPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@VCFlipManagerSignal@@U?$default_delete@VCFlipManagerSignal@@@wistd@@@wistd@@@details@wil@@QEAA@XZ
 *     ?ApplyUpdateToConsumer@CFlipManager@@AEAAJPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerDwmProcessUpdateTokens@CFlipManager@@QEAAJPEAVCFlipPresentUpdate@@PEAVCFlipManagerToken@@PEAU_LIST_ENTRY@@@Z
 *     ?Create@CFlipManagerSignal@@SAJ_K_NPEAUFlipManagerTokenIFlipInfo@@PEAPEAV1@@Z
 *     ?FreeExpiredCancels@CFlipManager@@AEAAX_K@Z
 *     ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 *     ?GetUpdateForPresentId@CFlipManager@@AEAAPEAVCFlipPresentUpdate@@_K@Z
 *     ?IsPresentCanceled@CFlipManager@@AEAA_N_K@Z
 *     ?IsSimpleUpdatePresent@CEndpointResourceStateManager@@SA_NPEAVCFlipPresentUpdate@@@Z
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?PostFlipManagerIFlipFrameStatistics@CFlipManager@@AEAAJPEAVCFlipManagerToken@@@Z
 *     ?PostFlipManagerPresentStatusStatistics@CFlipManager@@AEAAJ_K0W4FlipPresentProcessResult@@@Z
 *     ?PrepareBufferSignals@CEndpointResourceStateManager@@QEAAJPEAVCFlipManagerSignal@@@Z
 *     ?ProcessSignal@CFlipManager@@QEAAXPEAVCFlipManagerSignal@@_K_N@Z
 *     ?PurgeSkippedTokens@CFlipManager@@AEAAX_K_N@Z
 *     ?reset@?$unique_ptr@VCFlipManagerSignal@@U?$default_delete@VCFlipManagerSignal@@@wistd@@@wistd@@QEAAXPEAVCFlipManagerSignal@@@Z
 *     ?SetFlipManagerObject@CFlipManagerSignal@@QEAAJPEAUFlipManagerObject@@@Z
 *     ?UpdateNextConsumerPresentIdForUpdate@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@I@Z
 *     _guard_dispatch_icall
 *     _lambda_45b452eeef8f878a1390d07846441040_::operator()
 *     DxgkGetWin32kImportTable
 */

void __fastcall CFlipManager::ConsumerImmediateTokenCompleted(
        CFlipManager::PresentHistory **this,
        struct CFlipManagerToken *a2,
        struct CToken **a3,
        struct CFlipManagerSignal **a4)
{
  struct FlipManagerTokenIFlipInfo *v7; // r13
  struct CToken *v8; // rsi
  __int64 v9; // rax
  int v10; // ecx
  unsigned int v11; // r11d
  unsigned __int8 v12; // r14
  char v13; // r15
  unsigned __int64 v14; // rdx
  unsigned __int64 *v15; // r10
  __int64 v16; // r9
  int v17; // r8d
  int v18; // edx
  CFlipManager *v19; // rcx
  __int64 Win32kImportTable; // rax
  __int64 v21; // r9
  int v22; // edx
  CFlipManager *v23; // rcx
  int v24; // eax
  int updated; // eax
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *v27; // rax
  _LIST_ENTRY *v28; // rax
  _LIST_ENTRY *v29; // rcx
  CFlipManager::PresentHistory *v30; // rcx
  struct CFlipManager::PresentHistory::Entry *NextEntry; // rax
  __int64 v32; // rcx
  int v33; // r15d
  NTSTATUS v34; // eax
  CFlipManager::PresentHistory **v35; // rdx
  bool v36; // zf
  __int64 v37; // r14
  int v38; // ecx
  int v39; // eax
  __int64 v40; // rax
  BOOL v41; // [rsp+40h] [rbp-29h]
  CFlipManagerSignal *v42; // [rsp+48h] [rbp-21h] BYREF
  struct CToken *v43; // [rsp+50h] [rbp-19h] BYREF
  struct CFlipPresentUpdate *UpdateForPresentId; // [rsp+58h] [rbp-11h] BYREF
  __int64 v45; // [rsp+60h] [rbp-9h]
  struct _LIST_ENTRY v46; // [rsp+68h] [rbp-1h] BYREF
  struct CFlipPresentUpdate **v47; // [rsp+78h] [rbp+Fh] BYREF
  struct CFlipManagerSignal *p_UpdateForPresentId; // [rsp+80h] [rbp+17h] BYREF
  char v49; // [rsp+88h] [rbp+1Fh]
  unsigned int v50; // [rsp+D0h] [rbp+67h]

  if ( !*((_BYTE *)this + 32) )
  {
    v7 = (struct FlipManagerTokenIFlipInfo *)*((_QWORD *)a2 + 10);
    v8 = 0LL;
    v43 = 0LL;
    v42 = 0LL;
    if ( v7 )
    {
      v9 = *((_QWORD *)v7 + 13);
      v10 = *(_DWORD *)(v9 + 52);
      v11 = *(_DWORD *)(v9 + 48);
      v12 = v10 != 0;
      v45 = *(_QWORD *)(v9 + 40);
      v50 = v11;
      v13 = v10 == 0;
      v41 = v10 != 0;
    }
    else
    {
      v12 = 0;
      v45 = 0LL;
      v50 = 0;
      v13 = 1;
      v41 = 0;
    }
    UpdateForPresentId = CFlipManager::GetUpdateForPresentId((CFlipManager *)this, *((_QWORD *)a2 + 12));
    v15 = (unsigned __int64 *)UpdateForPresentId;
    if ( !UpdateForPresentId )
    {
      v16 = v14;
      v17 = 17;
      v18 = -1073741823;
LABEL_7:
      v19 = (CFlipManager *)this;
LABEL_8:
      CFlipManager::MarkAsLost((__int64)v19, v18, v17, v16);
LABEL_56:
      wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>::reset(
        (__int64 (__fastcall ****)(_QWORD, __int64))&v42,
        0LL);
      wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>::reset(
        (__int64 (__fastcall ****)(_QWORD, __int64))&v43,
        0LL);
      return;
    }
    v47 = this;
    p_UpdateForPresentId = (struct CFlipManagerSignal *)&UpdateForPresentId;
    v49 = 1;
    if ( !v12 && CFlipManager::IsPresentCanceled((CFlipManager *)this, v14) )
    {
      Win32kImportTable = DxgkGetWin32kImportTable();
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(Win32kImportTable + 376))(
        *((unsigned int *)this + 92),
        *((_QWORD *)a2 + 12),
        2LL);
      v15 = (unsigned __int64 *)UpdateForPresentId;
    }
    if ( v7 && !CEndpointResourceStateManager::IsSimpleUpdatePresent((struct CFlipPresentUpdate *)v15) )
    {
      v21 = v15[8];
      v22 = -1073741823;
LABEL_15:
      v23 = (CFlipManager *)this;
LABEL_16:
      CFlipManager::MarkAsLost((__int64)v23, v22, 19, v21);
LABEL_17:
      v49 = 0;
      lambda_45b452eeef8f878a1390d07846441040_::operator()(&v47);
      goto LABEL_56;
    }
    CFlipManager::PurgeSkippedTokens((CFlipManager *)this, v15[8], v12);
    if ( *((_BYTE *)this + 32) )
    {
      goto LABEL_17;
    }
    if ( !v12 )
    {
      v24 = CFlipManager::ApplyUpdateToConsumer((CFlipManager *)this, UpdateForPresentId);
      v23 = (CFlipManager *)this;
      if ( v24 < 0 )
      {
        v21 = 0LL;
        v22 = v24;
        goto LABEL_16;
      }
      v46.Blink = &v46;
      v46.Flink = &v46;
      updated = CFlipManager::ConsumerDwmProcessUpdateTokens((CFlipManager *)this, UpdateForPresentId, a2, &v46);
      if ( updated < 0 )
      {
        v21 = 0LL;
        v22 = updated;
        goto LABEL_15;
      }
      Flink = v46.Flink;
      if ( v46.Flink != &v46 )
      {
        if ( !a3 )
        {
          goto LABEL_29;
        }
        if ( v46.Flink->Blink != &v46 || (v27 = v46.Flink->Flink, v46.Flink->Flink->Blink != v46.Flink) )
        {
LABEL_34:
          __fastfail(3u);
        }
        v46.Flink = v46.Flink->Flink;
        v27->Blink = &v46;
        wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>::reset(
          (__int64 (__fastcall ****)(_QWORD, __int64))&v43,
          (__int64 (__fastcall ***)(_QWORD, __int64))&Flink[-1].Blink);
        v8 = v43;
LABEL_29:
        while ( 1 )
        {
          v28 = v46.Flink;
          if ( v46.Flink == &v46 )
          {
            break;
          }
          if ( v46.Flink->Blink != &v46 )
          {
            goto LABEL_34;
          }
          v29 = v46.Flink->Flink;
          if ( v46.Flink->Flink->Blink != v46.Flink )
          {
            goto LABEL_34;
          }
          v46.Flink = v46.Flink->Flink;
          v29->Blink = &v46;
          if ( v28 != (_LIST_ENTRY *)8 )
          {
            ((void (__fastcall *)(_LIST_ENTRY **, __int64))v28[-1].Blink->Flink)(&v28[-1].Blink, 1LL);
          }
        }
      }
      v30 = this[3];
      if ( v30 )
      {
        NextEntry = CFlipManager::PresentHistory::GetNextEntry(v30);
        *((_QWORD *)NextEntry + 3) = *((_QWORD *)a2 + 14);
        *((_QWORD *)NextEntry + 2) = *((_QWORD *)a2 + 12);
        *((_DWORD *)NextEntry + 10) = 8;
      }
    }
    CFlipManager::UpdateNextConsumerPresentIdForUpdate((CFlipManager *)this, UpdateForPresentId, 0);
    v49 = 0;
    lambda_45b452eeef8f878a1390d07846441040_::operator()(&v47);
    v32 = *((_QWORD *)a2 + 12);
    v47 = &v42;
    p_UpdateForPresentId = 0LL;
    v49 = 1;
    v33 = CFlipManagerSignal::Create(v32, v13, v7, &p_UpdateForPresentId);
    wil::details::out_param_t<wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>>::~out_param_t<wistd::unique_ptr<CFlipManagerSignal,wistd::default_delete<CFlipManagerSignal>>>((__int64)&v47);
    if ( v33 < 0 )
    {
      v16 = 0LL;
      v18 = v33;
      v17 = 19;
      goto LABEL_7;
    }
    v34 = CEndpointResourceStateManager::PrepareBufferSignals((CEndpointResourceStateManager *)(this + 13), v42);
    if ( v34 < 0 )
    {
LABEL_40:
      v16 = 0LL;
      v18 = v34;
      v17 = 19;
      goto LABEL_7;
    }
    if ( v8 )
    {
      v34 = CFlipManagerSignal::SetFlipManagerObject(v42, *((struct FlipManagerObject **)a2 + 11));
      if ( v34 < 0 )
      {
        goto LABEL_40;
      }
    }
    else
    {
      v35 = (CFlipManager::PresentHistory **)v42;
      v42 = 0LL;
      CFlipManager::ProcessSignal(this, v35, -1LL, 0);
    }
    v36 = v12 == 0;
    v37 = v45;
    if ( v36 )
    {
      v38 = v45 == 0;
    }
    else
    {
      v38 = 3;
    }
    v39 = CFlipManager::PostFlipManagerPresentStatusStatistics((__int64)this, *((_QWORD *)a2 + 12), 0LL, v38);
    v19 = (CFlipManager *)this;
    if ( v39 >= 0 )
    {
      CFlipManager::FreeExpiredCancels((CFlipManager *)this, *((_QWORD *)a2 + 12));
      v40 = DxgkGetWin32kImportTable();
      (*(void (__fastcall **)(_QWORD, _QWORD, bool, BOOL, __int64, _QWORD))(v40 + 208))(
        *((unsigned int *)this + 92),
        *((_QWORD *)a2 + 12),
        v8 != 0LL,
        v41,
        v37,
        v50);
      if ( v7 )
      {
        CFlipManager::PostFlipManagerIFlipFrameStatistics((CFlipManager *)this, a2);
      }
      if ( a3 )
      {
        v43 = 0LL;
        *a3 = v8;
      }
      if ( a4 )
      {
        *a4 = v42;
        v42 = 0LL;
      }
      goto LABEL_56;
    }
    v16 = 0LL;
    v18 = v39;
    v17 = 19;
    goto LABEL_8;
  }
}
