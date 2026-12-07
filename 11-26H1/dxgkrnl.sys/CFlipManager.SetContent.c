/*
 * XREFs of ?SetContent@CFlipManager@@QEAAJ_K0PEAVCFlipPropertySet@@@Z
 * Callers:
 *     NtFlipObjectSetContent
 * Callees:
 *     ?FindPoolBufferIndex@CEndpointResourceStateManager@@QEAAI_K@Z
 *     ?FindResourceState@CEndpointResourceStateManager@@AEAAPEAVCFlipResourceState@@_KPEAU_LIST_ENTRY@@@Z
 *     ?GetTracingId@CFlipManager@@QEAAIXZ
 *     ?SetBoundBuffer@CContentResourceState@@QEAAXPEAVCPoolBufferResource@@@Z
 *     ?SetBoundPropertySet@CContentResourceState@@QEAAXPEAVCFlipPropertySet@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CFlipManager::SetContent(CFlipManager *this, __int64 a2, __int64 a3, struct CFlipPropertySet *a4)
{
  struct CFlipResourceState *ResourceState; // rbx
  CEndpointResourceStateManager *v8; // rcx
  __int64 v9; // r11
  struct CFlipResourceState *v10; // rbp
  struct CPoolBufferResource *v11; // rdi
  unsigned int v12; // ebx
  __int64 Win32kImportTable; // rax
  unsigned int PoolBufferIndex; // edi
  unsigned int TracingId; // eax
  __int64 v17; // rdx

  ResourceState = CEndpointResourceStateManager::FindResourceState(this, a3, (struct _LIST_ENTRY *)((char *)this + 56));
  v10 = CEndpointResourceStateManager::FindResourceState(v8, v9, (struct _LIST_ENTRY *)((char *)this + 72));
  if ( !v10 )
  {
    return (unsigned int)-1073741811;
  }
  if ( *((_QWORD *)this + 6) != 1LL )
  {
    if ( ResourceState && !*(_DWORD *)(*((_QWORD *)ResourceState + 3) + 80LL) )
    {
      goto LABEL_4;
    }
    return (unsigned int)-1073741811;
  }
  if ( ResourceState )
  {
LABEL_4:
    v11 = (struct CPoolBufferResource *)*((_QWORD *)ResourceState + 3);
    goto LABEL_5;
  }
  v11 = 0LL;
LABEL_5:
  v12 = 0;
  CContentResourceState::SetBoundBuffer(v10, v11);
  CContentResourceState::SetBoundPropertySet(v10, a4);
  Win32kImportTable = DxgkGetWin32kImportTable();
  if ( (*(unsigned int (**)(void))(Win32kImportTable + 248))() )
  {
    if ( v11 )
    {
      PoolBufferIndex = CEndpointResourceStateManager::FindPoolBufferIndex(
                          (CEndpointResourceStateManager **)this + 7,
                          a3);
    }
    else
    {
      PoolBufferIndex = -1;
    }
    DxgkGetWin32kImportTable();
    TracingId = CFlipManager::GetTracingId(this);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v17 + 240))(
      TracingId,
      *((_QWORD *)v10 + 3),
      *((_QWORD *)v10 + 6),
      PoolBufferIndex);
  }
  return v12;
}
