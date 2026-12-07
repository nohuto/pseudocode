/*
 * XREFs of ?AddPoolBuffer@CFlipManager@@QEAAJ_KPEAXAEBU_LUID@@PEAVCFlipPropertySet@@@Z
 * Callers:
 *     ?AddPoolBuffer@FlipManagerObject@@QEAAJ_KPEAXAEBU_LUID@@PEAVCFlipPropertySet@@@Z
 * Callees:
 *     ?AddResourceState@CEndpointResourceStateManager@@AEAAXPEAVCFlipResourceState@@PEAU_LIST_ENTRY@@@Z
 *     ?Create@CPoolBufferResource@@SAJPEAVCFlipManager@@_KPEAXAEBU_LUID@@PEAVCFlipPropertySet@@PEAPEAVCPoolBufferResourceState@@@Z
 *     ?FindResourceState@CEndpointResourceStateManager@@AEAAPEAVCFlipResourceState@@_KPEAU_LIST_ENTRY@@@Z
 *     ?GetTracingId@CFlipManager@@QEAAIXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CFlipManager::AddPoolBuffer(
        CFlipManager *this,
        __int64 a2,
        void *a3,
        const struct _LUID *a4,
        struct CFlipPropertySet *a5)
{
  __int64 v7; // rdx
  const struct _LUID *v8; // r11
  CEndpointResourceStateManager *v9; // rcx
  int v10; // edi
  unsigned int TracingId; // eax
  __int64 v12; // rdx
  __int64 v13; // r9
  void (__fastcall *v14)(_QWORD, __int64, __int64); // r10
  struct CFlipResourceState *v16; // [rsp+40h] [rbp+8h] BYREF

  v16 = 0LL;
  if ( CEndpointResourceStateManager::FindResourceState(this, a2, (struct _LIST_ENTRY *)((char *)this + 56)) )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v10 = CPoolBufferResource::Create(this, v7, a3, v8, a5, &v16);
    if ( v10 >= 0 )
    {
      CEndpointResourceStateManager::AddResourceState(v9, v16, (struct _LIST_ENTRY *)((char *)this + 56));
      DxgkGetWin32kImportTable();
      TracingId = CFlipManager::GetTracingId(this);
      v14(TracingId, v12, v13);
    }
  }
  return (unsigned int)v10;
}
