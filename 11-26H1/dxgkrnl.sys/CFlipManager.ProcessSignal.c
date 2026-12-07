/*
 * XREFs of ?ProcessSignal@CFlipManager@@QEAAXPEAVCFlipManagerSignal@@_K_N@Z
 * Callers:
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerImmediateTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 *     ?FlipManagerDwmProcessFlipManagerSignal@@YAXPEAU_LIST_ENTRY@@_K@Z
 *     ?PurgeSkippedTokens@CFlipManager@@AEAAX_K_N@Z
 * Callees:
 *     ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 *     ?IssueAndFreeSignal@CFlipManager@@AEAAXPEAVCFlipManagerSignal@@_K_N@Z
 *     ?ServiceBufferSignals@CFlipManagerSignal@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CFlipManager::ProcessSignal(
        CFlipManager::PresentHistory **this,
        CFlipManager::PresentHistory **a2,
        __int64 a3,
        char a4)
{
  __int64 v4; // r15
  unsigned __int64 v7; // rdi
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 Win32kImportTable; // rax
  CFlipManager::PresentHistory *v13; // rdx
  _QWORD **v14; // r14
  _QWORD *v15; // rbx
  struct CFlipManagerSignal *v16; // rdx
  __int64 v17; // rcx
  _QWORD *i; // rcx
  __int64 v19; // rax
  unsigned __int64 *v20; // rax
  CFlipManager::PresentHistory *v21; // rcx
  struct CFlipManager::PresentHistory::Entry *NextEntry; // rax

  v4 = (__int64)(a2 + 2);
  v7 = (unsigned __int64)(a2 + 1) & -(__int64)(a2 != 0LL);
  if ( !a2 )
  {
    v4 = 8LL;
  }
  v10 = *(_QWORD *)v7;
  if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 )
  {
    goto LABEL_24;
  }
  v11 = *(_QWORD **)v4;
  if ( **(_QWORD **)v4 != v7 )
  {
    goto LABEL_24;
  }
  *v11 = v10;
  *(_QWORD *)(v10 + 8) = v11;
  *(_QWORD *)v4 = v7;
  *(_QWORD *)v7 = v7;
  CFlipManagerSignal::ServiceBufferSignals((CFlipManagerSignal *)a2);
  if ( this[38] && !*((_BYTE *)this + 32) )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(_QWORD, CFlipManager::PresentHistory *))(Win32kImportTable + 224))(
      *((unsigned int *)this + 92),
      a2[7]);
    v13 = a2[7];
    v14 = (_QWORD **)(this + 26);
    if ( v13 == this[33] )
    {
      CFlipManager::IssueAndFreeSignal((CFlipManager *)this, (struct CFlipManagerSignal *)a2, a3, a4);
      v15 = *v14;
      while ( v15 != v14 )
      {
        v16 = (struct CFlipManagerSignal *)((unsigned __int64)(v15 - 1) & -(__int64)(v15 != 0LL));
        v17 = (__int64)(v15 + 6);
        if ( !v15 )
        {
          v17 = 56LL;
        }
        if ( *(CFlipManager::PresentHistory **)v17 != this[33] )
        {
          break;
        }
        v15 = (_QWORD *)*v15;
        CFlipManager::IssueAndFreeSignal((CFlipManager *)this, v16, a3, a4);
      }
      return;
    }
    for ( i = *v14; i != v14; i = (_QWORD *)*i )
    {
      v19 = (__int64)(i + 6);
      if ( !i )
      {
        v19 = 56LL;
      }
      if ( (unsigned __int64)v13 < *(_QWORD *)v19 )
      {
        break;
      }
    }
    v20 = (unsigned __int64 *)i[1];
    if ( (_QWORD *)*v20 == i )
    {
      *(_QWORD *)v7 = i;
      *(_QWORD *)v4 = v20;
      *v20 = v7;
      i[1] = v7;
      v21 = this[3];
      if ( v21 )
      {
        NextEntry = CFlipManager::PresentHistory::GetNextEntry(v21);
        *(_QWORD *)NextEntry = a3;
        *((_QWORD *)NextEntry + 2) = a2[7];
        *((_DWORD *)NextEntry + 10) = 15;
      }
      return;
    }
LABEL_24:
    __fastfail(3u);
  }
  if ( a2 )
  {
    (*(void (__fastcall **)(CFlipManager::PresentHistory **, __int64))*a2)(a2, 1LL);
  }
}
