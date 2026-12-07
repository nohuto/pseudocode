/*
 * XREFs of ?DestroySyncContextByKey@CAdapter@@QEAAXPEAXPEA_N@Z
 * Callers:
 *     ?DestroySwapchainSyncContext@CAdapterCollection@@QEAAXAEBU_LUID@@PEAXPEA_N@Z
 * Callees:
 *     ?FreeSwapchainSyncContext@CAdapter@@AEAAXPEAUSwapchainSyncContext@1@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CAdapter::DestroySyncContextByKey(CAdapter *this, void *a2, bool *a3)
{
  struct CAdapter::SwapchainSyncContext *v5; // rax
  struct CAdapter::SwapchainSyncContext *v6; // rbx
  __int64 Win32kImportTable; // rax
  __int64 v8; // r8
  void *v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]
  char v12; // [rsp+38h] [rbp-10h]

  v9 = a2;
  v10 = 0;
  v11 = 0LL;
  v12 = 0;
  v5 = (struct CAdapter::SwapchainSyncContext *)RtlLookupElementGenericTable(
                                                  (PRTL_GENERIC_TABLE)((char *)this + 120),
                                                  &v9);
  *a3 = 0;
  v6 = v5;
  if ( v5 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() )
    {
      CAdapter::FreeSwapchainSyncContext(this, v6, v8);
    }
    else
    {
      *((_BYTE *)v6 + 24) = 1;
      *a3 = 1;
    }
  }
}
