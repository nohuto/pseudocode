/*
 * XREFs of DxgNotifyDpcCB
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyDpc@DXGDODPRESENT@@QEAAXPEAVDXGADAPTER@@@Z
 *     _guard_dispatch_icall
 *     DpiProcessMiracastNotifyDpc
 *     McTemplateK0dq_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DxgNotifyDpcCB(__int64 a1)
{
  __int64 v2; // rax
  struct DXGADAPTER *v3; // rdx
  __int64 v4; // rax
  DXGDODPRESENT *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8

  if ( KeGetCurrentIrql() != 2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 85;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          85LL,
          v6,
          v7,
          0LL,
          2,
          -1,
          L"KeGetCurrentIrql() == DISPATCH_LEVEL",
          85,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 64) + 4056LL), 0, 0) & 1) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 64);
    if ( v2 && *(_DWORD *)(v2 + 16) == 1953656900 && *(_DWORD *)(v2 + 20) == 2 )
    {
      v3 = *(struct DXGADAPTER **)(v2 + 4032);
      if ( v3 )
      {
        v4 = *((_QWORD *)v3 + 405);
        if ( v4 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(v4 + 736) + 8LL) + 16LL))(a1);
        }
        else
        {
          v5 = *(DXGDODPRESENT **)(*((_QWORD *)v3 + 404) + 464LL);
          if ( v5 )
          {
            DXGDODPRESENT::NotifyDpc(v5, v3);
          }
        }
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, a1);
      WdLogGlobalForLineNumber = 2314;
    }
  }
  else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0dq_EtwWriteTransfer(0LL, &NotifyDpcCB);
  }
  DpiProcessMiracastNotifyDpc(a1);
}
