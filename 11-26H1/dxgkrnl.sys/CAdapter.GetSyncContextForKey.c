/*
 * XREFs of ?GetSyncContextForKey@CAdapter@@IEAAJPEAXPEAPEAUSwapchainSyncContext@1@@Z
 * Callers:
 *     ?IssueFlipManagerSignal@CAdapter@@QEAAJPEAUFlipManagerObject@@PEAXPEAU_KEVENT@@_K@Z
 *     ?IssueFlipManagerWaitForFrameRenderingComplete@CAdapter@@QEAAJPEAUFlipManagerObject@@_K@Z
 *     ?IssueWaitForFlipAwayByKey@CAdapter@@QEAAJPEAXAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 *     ?SignalSwapchainFenceByKey@CAdapter@@QEAAJPEAX0_K_N@Z
 * Callees:
 *     DxgkCreateContextVirtualInternal
 */

__int64 __fastcall CAdapter::GetSyncContextForKey(CAdapter *this, void *a2, struct CAdapter::SwapchainSyncContext **a3)
{
  __int64 v5; // rdx
  _DWORD *inserted; // rdi
  __int64 v7; // r8
  int v8; // ebx
  void *Buffer; // [rsp+20h] [rbp-58h] BYREF
  int v11; // [rsp+28h] [rbp-50h]
  __int64 v12; // [rsp+30h] [rbp-48h]
  char v13; // [rsp+38h] [rbp-40h]
  struct _D3DKMT_CREATECONTEXTVIRTUAL v14; // [rsp+40h] [rbp-38h] BYREF
  BOOLEAN NewElement; // [rsp+B0h] [rbp+38h] BYREF

  Buffer = a2;
  v11 = 0;
  v12 = 0LL;
  v13 = 0;
  NewElement = 0;
  inserted = RtlInsertElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 120), &Buffer, 0x20u, &NewElement);
  if ( !inserted )
  {
    return (unsigned int)-1073741801;
  }
  v8 = 0;
  if ( NewElement )
  {
    v14.hDevice = *((_DWORD *)this + 11);
    *(_QWORD *)&v14.NodeOrdinal = 0LL;
    memset(&v14.pPrivateDriverData, 0, 24);
    v14.Flags.Value = 8;
    v8 = DxgkCreateContextVirtualInternal(&v14, v5, v7);
    if ( v8 < 0 )
    {
      RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 120), inserted);
      return (unsigned int)v8;
    }
    inserted[2] = v14.hContext;
  }
  *a3 = (struct CAdapter::SwapchainSyncContext *)inserted;
  return (unsigned int)v8;
}
