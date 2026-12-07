/*
 * XREFs of ?ConsumerBeginProcessPresent@CFlipManager@@QEAAJPEAI0@Z
 * Callers:
 *     NtFlipObjectConsumerBeginProcessPresent
 * Callees:
 *     ??0CFlipPresentUpdate@@QEAA@_K0_N@Z
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0HFHAEDEG@@@SAPEAX_K@Z
 *     ?ApplyUpdateToConsumer@CFlipManager@@AEAAJPEAVCFlipPresentUpdate@@@Z
 *     ?Dequeue@?$CFlipObjectQueue@VCFlipPresentUpdate@@@@QEAAPEAVCFlipPresentUpdate@@XZ
 *     ?FreeCurrentUpdates@CFlipManager@@AEAAXXZ
 *     ?GetTracingId@CFlipManager@@QEAAIXZ
 *     ?PrepareIncrementalUpdateForUser@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@@Z
 *     ?SetFlipPropertySet@CFlipPresentUpdate@@QEAAXPEAVCFlipPropertySet@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CFlipManager::ConsumerBeginProcessPresent(CFlipManager *this, unsigned int *a2, unsigned int *a3)
{
  CFlipPresentUpdate *v3; // rbx
  __int64 *v7; // r14
  __int64 *v8; // rcx
  int v9; // esi
  struct CFlipPresentUpdate *v10; // rdx
  unsigned int TracingId; // eax
  void (__fastcall *v12)(_QWORD); // r8
  CFlipPresentUpdate *v13; // rax
  struct CFlipPresentUpdate *v14; // rax
  __int64 v15; // rax

  v3 = 0LL;
  if ( *((_OWORD *)this + 17) != 0LL
    || (v7 = (__int64 *)((char *)this + 152), v8 = (__int64 *)*((_QWORD *)this + 19), v8 == v7) )
  {
    v9 = -1073741823;
    goto LABEL_15;
  }
  v10 = (struct CFlipPresentUpdate *)((unsigned __int64)(v8 - 3) & -(__int64)(v8 != 0LL));
  *((_QWORD *)this + 34) = v10;
  v9 = CFlipManager::ApplyUpdateToConsumer(this, v10);
  if ( v9 < 0 )
  {
LABEL_15:
    CFlipManager::FreeCurrentUpdates(this);
    if ( v3 )
    {
      (*(void (__fastcall **)(CFlipPresentUpdate *, __int64))(*(_QWORD *)v3 + 24LL))(v3, 1LL);
    }
    return (unsigned int)v9;
  }
  CFlipObjectQueue<CFlipPresentUpdate>::Dequeue(v7);
  DxgkGetWin32kImportTable();
  --*((_QWORD *)this + 21);
  TracingId = CFlipManager::GetTracingId(this);
  v12(TracingId);
  if ( (__int64 *)*v7 == v7 )
  {
    KeResetEvent(*((PRKEVENT *)this + 36));
  }
  v13 = (CFlipPresentUpdate *)DXGQUOTAALLOCATOR<256,1970291526>::operator new();
  if ( !v13 || (v14 = CFlipPresentUpdate::CFlipPresentUpdate(v13, *((_QWORD *)this + 29), 0LL, 1), (v3 = v14) == 0LL) )
  {
    v9 = -1073741801;
    goto LABEL_15;
  }
  v9 = CEndpointResourceStateManager::PrepareIncrementalUpdateForUser((CEndpointResourceStateManager **)this + 13, v14);
  if ( v9 < 0 )
  {
    goto LABEL_15;
  }
  CFlipPresentUpdate::SetFlipPropertySet(v3, *(struct CFlipPropertySet **)(*((_QWORD *)this + 34) + 56LL));
  *((_QWORD *)this + 35) = v3;
  *a2 = *((_DWORD *)v3 + 10);
  v15 = *(_QWORD *)(*((_QWORD *)this + 35) + 56LL);
  if ( v15 )
  {
    LODWORD(v15) = *(_DWORD *)(v15 + 32);
  }
  *a3 = v15;
  return (unsigned int)v9;
}
