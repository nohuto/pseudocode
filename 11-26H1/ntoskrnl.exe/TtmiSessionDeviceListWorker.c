/*
 * XREFs of TtmiSessionDeviceListWorker
 * Callers:
 *     TtmpSessionWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     TtmpApplyDeviceAutoAssignment
 *     TtmpCallAssignedToTerminal
 *     TtmpCommitTerminalDisplayStateUpdateWorker
 *     TtmpPublishDeviceEvent
 *     TtmpPushTerminalState
 *     TtmpStartCallout
 *     TtmpStopCallout
 */

void __fastcall TtmiSessionDeviceListWorker(__int64 a1)
{
  __int64 v1; // r14
  __int64 i; // rbx
  int v4; // eax
  __int64 v5; // rcx
  int v6; // r9d
  int v7; // eax
  int v8; // eax
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 *v11; // rax
  void *v12; // rcx
  _OWORD v13[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+50h] [rbp-38h]

  v1 = a1 + 96;
  for ( i = *(_QWORD *)(a1 + 96); i != v1; i = *(_QWORD *)i )
  {
    v4 = *(_DWORD *)(i + 600);
    if ( (v4 & 4) != 0 )
    {
      goto LABEL_10;
    }
    if ( (v4 & 1) != 0 )
    {
      *(_DWORD *)(i + 600) = v4 & 0xFFFFFFFC | 2;
      TtmpApplyDeviceAutoAssignment(a1, i);
      v6 = 3;
    }
    else
    {
      if ( (v4 & 0x10) == 0 )
      {
        goto LABEL_8;
      }
      *(_DWORD *)(i + 600) = v4 & 0xFFFFFFEF;
      TtmpApplyDeviceAutoAssignment(a1, i);
      v6 = 4;
    }
    TtmpPublishDeviceEvent(v5, 0LL, i, v6);
LABEL_8:
    v7 = *(_DWORD *)(i + 600);
    if ( (v7 & 0x20) != 0 )
    {
      *(_DWORD *)(i + 600) = v7 & 0xFFFFFFDF;
      TtmpCallAssignedToTerminal((int *)a1, i);
    }
LABEL_10:
    if ( (*(_DWORD *)(i + 600) & 0x44) == 0x40 )
    {
      *(_DWORD *)(i + 600) &= ~0x40u;
      if ( TtmpPushTerminalState((int *)a1, i) )
      {
        *(_DWORD *)(i + 600) |= 0x40u;
        *(_DWORD *)(a1 + 4) |= 0x1000u;
      }
    }
    v8 = *(_DWORD *)(i + 600);
    if ( (v8 & 4) != 0 )
    {
      if ( (v8 & 2) != 0 )
      {
        *(_DWORD *)(i + 600) = v8 | 8;
        TtmpPublishDeviceEvent(a1, 0LL, i, 5);
      }
      v9 = *(_QWORD *)(i + 40);
      if ( v9 )
      {
        v14 = 0LL;
        memset(v13, 0, sizeof(v13));
        TtmpStartCallout((__int64)v13, (int *)a1, i, 2, v9, 0);
        guard_dispatch_icall_no_overrides(*(_QWORD *)(i + 24));
        TtmpStopCallout((__int64)v13, 0);
      }
      v10 = *(_QWORD *)i;
      if ( *(_QWORD *)(*(_QWORD *)i + 8LL) != i || (v11 = *(__int64 **)(i + 8), *v11 != i) )
      {
        __fastfail(3u);
      }
      *v11 = v10;
      v12 = (void *)i;
      *(_QWORD *)(v10 + 8) = v11;
      i = (__int64)v11;
      --*(_DWORD *)(a1 + 116);
      ExFreePoolWithTag(v12, 'DmtT');
    }
  }
  TtmpCommitTerminalDisplayStateUpdateWorker(a1, 0);
  TtmpCommitTerminalDisplayStateUpdateWorker(a1, 1);
  TtmpCommitTerminalDisplayStateUpdateWorker(a1, 2);
  TtmpCommitTerminalDisplayStateUpdateWorker(a1, 3);
}
