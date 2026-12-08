/*
 * XREFs of FseWskSetupListeningSocket
 * Callers:
 *     FseWskOpStartListen
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FseFreeSocketOpContext
 *     WPP_SF_d
 *     WPP_SF_qq
 */

void __fastcall FseWskSetupListeningSocket(_WSK_PROVIDER_NPI *a1, _QWORD *a2)
{
  __int64 v2; // r15
  _IRP *v4; // rbx
  KIRQL v6; // al
  LONG *v7; // rcx
  KIRQL v8; // dl
  __int64 **v9; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v11; // rax
  int Status; // r9d
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  unsigned __int16 v14; // dx
  PWSK_CLIENT Client; // rcx
  const WSK_PROVIDER_DISPATCH *Dispatch; // rax
  int v17; // eax
  __int64 *Information; // r12
  __int64 v19; // r13
  __int128 v20; // xmm0
  _IO_STACK_LOCATION *v21; // rax
  int v22; // r9d
  _IO_STACK_LOCATION *v23; // rax
  KIRQL v24; // bl
  _KEVENT Event; // [rsp+60h] [rbp-39h] BYREF
  __int128 v26; // [rsp+78h] [rbp-21h] BYREF
  _BYTE v27[36]; // [rsp+88h] [rbp-11h] BYREF

  v2 = a2[4];
  v4 = (_IRP *)a2[5];
  v26 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 44));
  v7 = (LONG *)(v2 + 44);
  v8 = v6;
  if ( *(_BYTE *)(v2 + 41) )
  {
    goto LABEL_23;
  }
  v9 = (__int64 **)(v2 + 32);
  ExReleaseSpinLockExclusive(v7, v6);
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  if ( *(_QWORD *)(v2 + 32) )
  {
    IoReuseIrp(v4, STATUS_UNSUCCESSFUL);
    CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)FseWskSyncIrpCompletionRoutine;
    CurrentStackLocation[-1].Context = &Event;
    CurrentStackLocation[-1].Control = -32;
    (*(void (__fastcall **)(__int64 *, _IRP *))(**v9 + 8))(*v9, v4);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    *v9 = 0LL;
    IoReuseIrp(v4, STATUS_UNSUCCESSFUL);
LABEL_4:
    v11 = v4->Tail.Overlay.CurrentStackLocation;
    v11[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)FseWskSyncIrpCompletionRoutine;
    v11[-1].Context = &Event;
    v11[-1].Control = -32;
    ((void (__fastcall *)(PWSK_CLIENT, __int64, __int64))a1->Dispatch->WskSocket)(a1->Client, 34LL, 1LL);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = v4->IoStatus.Status;
    if ( Status < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        v14 = 11;
LABEL_12:
        WPP_SF_d(v13->Logger, v14, (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids, Status);
        goto LABEL_24;
      }
      goto LABEL_24;
    }
    Information = (__int64 *)v4->IoStatus.Information;
    v19 = *Information;
    memset(v27, 0, sizeof(v27));
    strcpy(v27, "\"");
    v20 = *(_OWORD *)(*((_QWORD *)gPtClientGlobals + 14) + 24LL);
    *(GUID *)&v27[20] = GUID_PORTTRACKER_SERVICE_ID;
    *(_OWORD *)&v27[4] = v20;
    IoReuseIrp(v4, STATUS_UNSUCCESSFUL);
    v21 = v4->Tail.Overlay.CurrentStackLocation;
    v21[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)FseWskSyncIrpCompletionRoutine;
    v21[-1].Context = &Event;
    v21[-1].Control = -32;
    (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD, _IRP *))(v19 + 16))(Information, v27, 0LL, v4);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v22 = v4->IoStatus.Status;
    if ( v22 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids, v22);
      }
      if ( Information )
      {
        *(_BYTE *)(v2 + 40) = 1;
        IoReuseIrp(v4, STATUS_UNSUCCESSFUL);
        v23 = v4->Tail.Overlay.CurrentStackLocation;
        v23[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)FseWskSyncIrpCompletionRoutine;
        v23[-1].Context = &Event;
        v23[-1].Control = -32;
        (*(void (__fastcall **)(__int64 *, _IRP *))(v19 + 8))(Information, v4);
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      }
      goto LABEL_24;
    }
    v24 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 44));
    *v9 = Information;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qq(
        WPP_GLOBAL_Control->Logger,
        0xDu,
        (__int64)&WPP_768185f8a52a3ec4eb69bcc4141700e8_Traceguids,
        v2 + 32,
        a2);
    }
    v8 = v24;
    v7 = (LONG *)(v2 + 44);
LABEL_23:
    ExReleaseSpinLockExclusive(v7, v8);
    goto LABEL_24;
  }
  Client = a1->Client;
  *(_QWORD *)&v26 = &NPI_WSK_INTERFACE_ID;
  Dispatch = a1->Dispatch;
  DWORD2(v26) = 512;
  v17 = ((__int64 (__fastcall *)(PWSK_CLIENT, __int64, __int64, __int128 *, _QWORD, _QWORD, _QWORD, _QWORD))Dispatch->WskControlClient)(
          Client,
          7LL,
          16LL,
          &v26,
          0LL,
          0LL,
          0LL,
          0LL);
  if ( v17 >= 0 )
  {
    goto LABEL_4;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
  {
    v14 = 10;
    Status = v17;
    goto LABEL_12;
  }
LABEL_24:
  FseFreeSocketOpContext(a2);
}
