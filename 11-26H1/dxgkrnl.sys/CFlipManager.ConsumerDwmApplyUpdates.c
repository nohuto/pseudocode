/*
 * XREFs of ?ConsumerDwmApplyUpdates@CFlipManager@@QEAAXPEAU_LIST_ENTRY@@PEAVCCompositionFrame@@@Z
 * Callers:
 *     ?ReleaseToFrame@CTokenManager@@UEAAXPEAUICompositionFrame@@@Z
 * Callees:
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 *     ?GetTracingId@CFlipManager@@QEAAIXZ
 *     ?MarkAsLost@CFlipManager@@AEAAXJW4Operation@PresentHistory@1@_K@Z
 *     ?PostFlipManagerPresentStatusStatistics@CFlipManager@@AEAAJ_K0W4FlipPresentProcessResult@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CFlipManager::ConsumerDwmApplyUpdates(
        CFlipManager::PresentHistory **this,
        struct _LIST_ENTRY *a2,
        struct CFlipPresentUpdate **a3)
{
  __int64 v3; // r15
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v8; // rdi
  struct CFlipPresentUpdate *v9; // rdx
  int v10; // edi
  __int64 v11; // r13
  unsigned __int64 v12; // rcx
  __int64 *v13; // rbx
  int v14; // edi
  __int64 v15; // r15
  __int64 v16; // r12
  __int64 v17; // rcx
  __int64 v18; // rdx
  CFlipManager::PresentHistory *v19; // rcx
  struct CFlipManager::PresentHistory::Entry *NextEntry; // rcx
  __int64 v21; // rax
  int v22; // eax
  _QWORD *v23; // r8
  _QWORD *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 TracingId; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // [rsp+40h] [rbp-20h]
  _QWORD *v33; // [rsp+48h] [rbp-18h] BYREF
  _QWORD **v34; // [rsp+50h] [rbp-10h]
  struct CFlipPresentUpdate *v35; // [rsp+A8h] [rbp+48h] BYREF
  struct CFlipPresentUpdate *v36; // [rsp+B8h] [rbp+58h]

  v3 = -1LL;
  v34 = &v33;
  v32 = -1LL;
  v33 = &v33;
  Flink = a2->Flink;
  if ( a2->Flink != a2 )
  {
    do
    {
      v8 = Flink->Flink;
      v35 = 0LL;
      CFlipManager::ConsumerDwmApplyUpdate(
        (CFlipManager *)this,
        (struct FlipManagerTokenObject *)&Flink[-3],
        (struct CCompositionFrame *)a3,
        &v35);
      v9 = v35;
      if ( v35 )
      {
        if ( !*((_DWORD *)v35 + 22) )
        {
          v3 = *((_QWORD *)v35 + 8);
          v32 = v3;
        }
        v23 = (_QWORD *)(((unsigned __int64)v35 + 24) & -(__int64)(v35 != 0LL));
        v24 = v34;
        if ( *v34 != &v33 )
        {
          __fastfail(3u);
        }
        *v23 = &v33;
        v27 = (__int64)v9 + 32;
        if ( !v9 )
        {
          v27 = 8LL;
        }
        *(_QWORD *)v27 = v24;
        *v24 = v23;
        v34 = (_QWORD **)(((unsigned __int64)v9 + 24) & -(__int64)(v9 != 0LL));
      }
      Flink = v8;
    }
    while ( v8 != a2 );
  }
  v10 = 0;
  v11 = (*((__int64 (__fastcall **)(struct CFlipPresentUpdate **))*a3 + 9))(a3);
  v36 = a3[8];
  v35 = a3[9];
  while ( v33 != &v33 )
  {
    v12 = (unsigned __int64)(v33 - 3);
    v13 = (__int64 *)((unsigned __int64)(v33 - 3) & -(__int64)(v33 != 0LL));
    if ( v10 >= 0 )
    {
      v14 = *(_DWORD *)((v12 & -(__int64)(v33 != 0LL)) + 0x58);
      if ( !v14 )
      {
        v14 = *(_QWORD *)((v12 & -(__int64)(v33 != 0LL)) + 0x40) != v3;
      }
      v15 = *(_QWORD *)((v12 & -(__int64)(v33 != 0LL)) + 0x40);
      v16 = *(_QWORD *)(((unsigned __int64)(v33 - 3) & -(__int64)(v33 != 0LL)) + 0x50);
      if ( v14 )
      {
        switch ( v14 )
        {
          case 1:
            DxgkGetWin32kImportTable();
            TracingId = (unsigned int)CFlipManager::GetTracingId((CFlipManager *)this);
            (*(void (__fastcall **)(__int64, __int64, __int64, struct CFlipPresentUpdate *, struct CFlipPresentUpdate *, __int64))(v29 + 168))(
              TracingId,
              v15,
              v11,
              v36,
              v35,
              v16);
            break;
          case 2:
            DxgkGetWin32kImportTable();
            v30 = (unsigned int)CFlipManager::GetTracingId((CFlipManager *)this);
            (*(void (__fastcall **)(__int64, __int64, __int64, struct CFlipPresentUpdate *, struct CFlipPresentUpdate *, __int64))(v31 + 152))(
              v30,
              v15,
              v11,
              v36,
              v35,
              v16);
            break;
          case 3:
            DxgkGetWin32kImportTable();
            v25 = (unsigned int)CFlipManager::GetTracingId((CFlipManager *)this);
            (*(void (__fastcall **)(__int64, __int64, __int64, struct CFlipPresentUpdate *, struct CFlipPresentUpdate *, __int64))(v26 + 160))(
              v25,
              v15,
              v11,
              v36,
              v35,
              v16);
            break;
        }
      }
      else
      {
        DxgkGetWin32kImportTable();
        v17 = (unsigned int)CFlipManager::GetTracingId((CFlipManager *)this);
        (*(void (__fastcall **)(__int64, __int64, __int64, struct CFlipPresentUpdate *, struct CFlipPresentUpdate *, __int64))(v18 + 144))(
          v17,
          v15,
          v11,
          v36,
          v35,
          v16);
      }
      v19 = this[3];
      if ( v19 )
      {
        NextEntry = CFlipManager::PresentHistory::GetNextEntry(v19);
        *(_QWORD *)NextEntry = v11;
        *((_QWORD *)NextEntry + 1) = v35;
        *((_QWORD *)NextEntry + 2) = v15;
        *((_QWORD *)NextEntry + 3) = v16;
        if ( v14 )
        {
          if ( v14 == 2 )
          {
            *((_DWORD *)NextEntry + 10) = 10;
          }
          else if ( v14 == 3 )
          {
            *((_DWORD *)NextEntry + 10) = 12;
          }
        }
        else
        {
          *((_DWORD *)NextEntry + 10) = 7;
        }
      }
      v21 = (*((__int64 (__fastcall **)(struct CFlipPresentUpdate **))*a3 + 9))(a3);
      v22 = CFlipManager::PostFlipManagerPresentStatusStatistics((__int64)this, v13[8], v21, v14);
      v10 = v22;
      if ( v22 < 0 )
      {
        CFlipManager::MarkAsLost((__int64)this, v22, 19, 0LL);
      }
    }
    v3 = v32;
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64 *, __int64))(*v13 + 24))(v13, 1LL);
    }
  }
}
