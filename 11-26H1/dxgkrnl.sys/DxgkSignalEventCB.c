/*
 * XREFs of DxgkSignalEventCB
 * Callers:
 *     ?CallDxgkSignalEventCbAtDispatch@@YAJPEBU_DXGKARGCB_SIGNALEVENT@@@Z
 *     ?DrtTestSignalEventCb@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@@Z
 * Callees:
 *     ?DxgkSignalEventCBPaged@@YAJPEBU_DXGKARGCB_SIGNALEVENT@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VmBusSendAsyncMessage@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkSignalEventCB(struct _DXGKARGCB_SIGNALEVENT *a1)
{
  struct _DXGKARGCB_SIGNALEVENT::$3484840290AF70A1F2DEBFE8F287B9A7::$345C9315266921A5615E194C0B7E8CDB Flags; // eax
  __int64 v3; // rax
  const wchar_t *v4; // r9
  HANDLE hEvent; // rax
  DXG_VMBUS_CHANNEL_BASE *v7; // rcx
  __int64 v8; // rsi
  int v9; // eax
  const wchar_t *v10; // r9
  _QWORD *hDxgkProcess; // rdx
  struct DXGGLOBAL *Global; // rax
  DXG_VMBUS_CHANNEL_BASE *v13; // r10
  unsigned __int64 v14; // rdx
  HANDLE v15; // rax
  int v16; // eax
  unsigned __int8 v17[16]; // [rsp+50h] [rbp-9h] BYREF
  unsigned __int64 v18; // [rsp+60h] [rbp+7h]
  HANDLE v19; // [rsp+68h] [rbp+Fh]
  __int128 v20; // [rsp+70h] [rbp+17h]

  Flags = (struct _DXGKARGCB_SIGNALEVENT::$3484840290AF70A1F2DEBFE8F287B9A7::$345C9315266921A5615E194C0B7E8CDB)a1->Flags;
  if ( *(unsigned int *)&Flags >= 2 )
  {
    WdLogSingleEntry0(2LL);
    v3 = 17198LL;
    v4 = L"Reserved flags are set";
LABEL_3:
    WdLogGlobalForLineNumber = v3;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v4, v3, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( (*(_BYTE *)&Flags & 1) != 0 )
  {
    hEvent = a1->hEvent;
    v7 = *(DXG_VMBUS_CHANNEL_BASE **)hEvent;
    if ( !*(_QWORD *)hEvent )
    {
      LODWORD(v8) = 0;
      KeSetEvent(*((PRKEVENT *)hEvent + 1), 0, 0);
      return (unsigned int)v8;
    }
    v19 = (HANDLE)*((_QWORD *)hEvent + 1);
    *(_OWORD *)v17 = 0LL;
    v17[12] = 2;
    *(_DWORD *)&v17[12] = *(_WORD *)&v17[12] & 0x1FF;
    v18 = 0LL;
    v20 = 0uLL;
    v9 = DXG_VMBUS_CHANNEL_BASE::VmBusSendAsyncMessage(v7, v17, (struct DXGKVMB_COMMAND_BASE *)v17, 0x30u);
    v8 = v9;
    if ( v9 >= 0 )
    {
      return (unsigned int)v8;
    }
    WdLogSingleEntry1(2LL, v9);
    v10 = L"Failed to send SIGNALGUESTEVENT command: 0x%I64x";
    WdLogGlobalForLineNumber = 17216;
LABEL_9:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, v8, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)v8;
  }
  hDxgkProcess = a1->hDxgkProcess;
  if ( *((_BYTE *)a1->hDxgkProcess + 136) )
  {
    *(_QWORD *)v17 = a1->hEvent;
    *(_QWORD *)&v17[8] = hDxgkProcess[5];
    v18 = 0LL;
    Global = DXGGLOBAL::GetGlobal();
    return (*((__int64 (__fastcall **)(unsigned __int8 *))Global + 3))(v17);
  }
  else
  {
    v13 = (DXG_VMBUS_CHANNEL_BASE *)hDxgkProcess[16];
    if ( v13 )
    {
      v14 = hDxgkProcess[11];
      *(_OWORD *)v17 = 0LL;
      v17[12] = 2;
      *(_DWORD *)&v17[12] = *(_WORD *)&v17[12] & 0x1FF;
      v15 = a1->hEvent;
      v18 = v14 != 0 ? 3uLL : 0;
      v20 = v14;
      v19 = v15;
      v16 = DXG_VMBUS_CHANNEL_BASE::VmBusSendAsyncMessage(v13, v17, (struct DXGKVMB_COMMAND_BASE *)v17, 0x30u);
      v8 = v16;
      if ( v16 >= 0 )
      {
        return (unsigned int)v8;
      }
      WdLogSingleEntry1(2LL, v16);
      v10 = L"Failed to send SIGNALGUESTEVENT  command: 0x%I64x";
      WdLogGlobalForLineNumber = 17239;
      goto LABEL_9;
    }
    if ( KeGetCurrentIrql() >= 2u )
    {
      WdLogSingleEntry0(2LL);
      v3 = 17247LL;
      v4 = L"Invalid IRQL for DxgkCbSignalEvent";
      goto LABEL_3;
    }
    return DxgkSignalEventCBPaged(a1);
  }
}
