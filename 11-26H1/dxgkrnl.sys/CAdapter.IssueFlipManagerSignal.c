/*
 * XREFs of ?IssueFlipManagerSignal@CAdapter@@QEAAJPEAUFlipManagerObject@@PEAXPEAU_KEVENT@@_K@Z
 * Callers:
 *     ?IssueFlipManagerSignal@CAdapterCollection@@QEAAJPEAUFlipManagerObject@@AEBU_LUID@@PEAXPEAU_KEVENT@@_K@Z
 * Callees:
 *     ?FreeSwapchainSyncContext@CAdapter@@AEAAXPEAUSwapchainSyncContext@1@@Z
 *     ?GetSyncContextForKey@CAdapter@@IEAAJPEAXPEAPEAUSwapchainSyncContext@1@@Z
 *     __security_check_cookie
 *     DxgkSignalSynchronizationObjectFromGpuByReference
 *     DxgkSignalSynchronizationObjectInternal
 *     memset
 */

__int64 __fastcall CAdapter::IssueFlipManagerSignal(
        CAdapter *this,
        struct FlipManagerObject *a2,
        int *a3,
        struct _KEVENT *a4,
        unsigned __int64 a5)
{
  int SyncContextForKey; // ebx
  struct CAdapter::SwapchainSyncContext *v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r8
  int v12; // eax
  HANDLE Handle[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD Source[58]; // [rsp+50h] [rbp-B0h] BYREF

  Handle[0] = 0LL;
  SyncContextForKey = CAdapter::GetSyncContextForKey(this, a2, (struct CAdapter::SwapchainSyncContext **)Handle);
  if ( SyncContextForKey >= 0 )
  {
    v9 = (struct CAdapter::SwapchainSyncContext *)Handle[0];
    SyncContextForKey = DxgkSignalSynchronizationObjectFromGpuByReference(a3, a5, *((_DWORD *)Handle[0] + 2));
    if ( SyncContextForKey >= 0 )
    {
      if ( a4 )
      {
        memset(Source, 0, sizeof(Source));
        Handle[0] = 0LL;
        SyncContextForKey = ObOpenObjectByPointer(a4, 0, 0LL, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, Handle);
        if ( SyncContextForKey >= 0 )
        {
          v12 = *((_DWORD *)v9 + 2);
          LODWORD(Source[17]) |= 2u;
          LODWORD(Source[0]) = v12;
          Source[50] = Handle[0];
          SyncContextForKey = DxgkSignalSynchronizationObjectInternal((__int64)Source, 0, v11, 0);
          ZwClose(Handle[0]);
        }
      }
    }
    else
    {
      CAdapter::FreeSwapchainSyncContext(this, v9, v10);
    }
  }
  return (unsigned int)SyncContextForKey;
}
