/*
 * XREFs of ?FreeQueuedUpdates@CFlipManager@@AEAAXXZ
 * Callers:
 *     ?Delete@CFlipManager@@MEAAJPEAX@Z
 *     ?ProcessConsumerDisconnect@CFlipManager@@IEAAXXZ
 * Callees:
 *     ?Dequeue@?$CFlipObjectQueue@VCFlipPresentUpdate@@@@QEAAPEAVCFlipPresentUpdate@@XZ
 *     ?GetTracingId@CFlipManager@@QEAAIXZ
 *     ?ReleaseKernelPresentUpdateReferences@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CFlipManager::FreeQueuedUpdates(CFlipManager *this)
{
  __int64 *v2; // rdi
  struct CFlipPresentUpdate *v3; // rsi
  unsigned int TracingId; // eax
  void (__fastcall *v5)(_QWORD); // r8
  CFlipManager *v6; // rcx
  struct CFlipPresentUpdate *v7; // rdi
  CFlipManager *v8; // rcx
  _QWORD *v9; // rbx
  void (__fastcall ***v10)(_QWORD, __int64); // rcx

  v2 = (__int64 *)((char *)this + 152);
  while ( (__int64 *)*v2 != v2 )
  {
    v3 = (struct CFlipPresentUpdate *)CFlipObjectQueue<CFlipPresentUpdate>::Dequeue(v2);
    DxgkGetWin32kImportTable();
    --*((_QWORD *)this + 21);
    TracingId = CFlipManager::GetTracingId(this);
    v5(TracingId);
    CFlipManager::ReleaseKernelPresentUpdateReferences(v6, v3);
    if ( v3 )
    {
      (*(void (__fastcall **)(struct CFlipPresentUpdate *, __int64))(*(_QWORD *)v3 + 24LL))(v3, 1LL);
    }
  }
  while ( *((CFlipManager **)this + 22) != (CFlipManager *)((char *)this + 176) )
  {
    v7 = (struct CFlipPresentUpdate *)CFlipObjectQueue<CFlipPresentUpdate>::Dequeue((__int64 *)this + 22);
    CFlipManager::ReleaseKernelPresentUpdateReferences(v8, v7);
    if ( v7 )
    {
      (*(void (__fastcall **)(struct CFlipPresentUpdate *, __int64))(*(_QWORD *)v7 + 24LL))(v7, 1LL);
    }
  }
  v9 = (_QWORD *)((char *)this + 208);
  while ( (_QWORD *)*v9 != v9 )
  {
    v10 = (void (__fastcall ***)(_QWORD, __int64))((*v9 - 8LL) & -(__int64)(*v9 != 0LL));
    if ( v10 )
    {
      (**v10)(v10, 1LL);
    }
  }
}
