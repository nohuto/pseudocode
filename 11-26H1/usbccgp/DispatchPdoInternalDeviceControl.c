/*
 * XREFs of DispatchPdoInternalDeviceControl @ 0x1400033F0
 * Callers:
 *     USBC_Dispatch @ 0x140002FE0 (USBC_Dispatch.c)
 * Callees:
 *     UsbcForwardIrp @ 0x1400037C0 (UsbcForwardIrp.c)
 *     DispatchPdoUrb @ 0x1400038C0 (DispatchPdoUrb.c)
 *     UsbcCompleteIrp @ 0x1400041D0 (UsbcCompleteIrp.c)
 *     DispatchPdoIdleNotificationRequest @ 0x140008654 (DispatchPdoIdleNotificationRequest.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqd @ 0x14000CA38 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qLqL @ 0x140012050 (WPP_RECORDER_SF_qLqL.c)
 *     UsbcDbgBreak @ 0x1400145AC (UsbcDbgBreak.c)
 */

__int64 __fastcall DispatchPdoInternalDeviceControl(char *PeekContext, PIRP Irp, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // r15
  _IRP *v7; // rbp
  unsigned int LowPart; // esi
  _NAMED_PIPE_CREATE_PARAMETERS *v10; // rax
  unsigned int v13; // ecx
  unsigned int v14; // esi
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  __int64 v16; // rdx
  _DEVICE_OBJECT *v17; // rcx

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v4 = *((_DWORD *)PeekContext + 5);
  v5 = 0;
  v6 = *((_QWORD *)PeekContext + 29);
  v7 = Irp;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( v4 == 2 || v4 == 9 )
  {
    if ( *((_DWORD *)PeekContext + 4) == 1 )
    {
      if ( *(_DWORD *)(v6 + 4) != 1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qLqL(*((_QWORD *)PeekContext + 49), (_DWORD)Irp, a3, 41);
      goto LABEL_4;
    }
    v13 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qLqL(*((_QWORD *)PeekContext + 49), (_DWORD)Irp, a3, 40);
      v13 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    }
    v5 = -1073741101;
  }
  else
  {
    v13 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qLqL(*((_QWORD *)PeekContext + 49), (_DWORD)Irp, a3, 39);
      v13 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    }
    v5 = -1073741436;
  }
  if ( v13 == 2228227 )
  {
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    if ( !SecurityContext || WORD1(SecurityContext->SecurityQos) != 54 )
      goto LABEL_20;
  }
  else if ( v13 != 4788299 )
  {
LABEL_20:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = *((_QWORD *)PeekContext + 28);
      LOBYTE(v16) = 2;
      WPP_RECORDER_SF_qqd(
        *((_QWORD *)PeekContext + 49),
        v16,
        8,
        42,
        (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
        *((_QWORD *)PeekContext + 28),
        (char)v7,
        v5);
    }
    UsbcCompleteIrp(v6, v5, v7);
    return v5;
  }
LABEL_4:
  v10 = (_NAMED_PIPE_CREATE_PARAMETERS *)*((_QWORD *)PeekContext + 47);
  if ( v10 )
  {
    if ( LowPart == 2228263 )
      return (unsigned int)DispatchPdoIdleNotificationRequest(PeekContext, v7);
    CurrentStackLocation->Parameters.CreatePipe.Parameters = v10;
  }
  if ( LowPart == 2228227 )
    return (unsigned int)DispatchPdoUrb(PeekContext, v7);
  if ( LowPart > 0x22001F )
  {
    if ( LowPart == 2228263 )
      return (unsigned int)DispatchPdoIdleNotificationRequest(PeekContext, v7);
    if ( LowPart != 2232243 )
      return (unsigned int)UsbcForwardIrp(v6, *(_QWORD *)(v6 + 40), v7);
    goto LABEL_41;
  }
  if ( LowPart == 2228255 )
  {
    if ( *(_BYTE *)(v6 + 1376) == 1 )
    {
      v17 = (_DEVICE_OBJECT *)*((_QWORD *)PeekContext + 28);
      PeekContext[407] = 1;
      IoInvalidateDeviceState(v17);
      UsbcDbgBreak(*(struct _DRIVER_OBJECT **)(v6 + 16));
      v5 = -1073741823;
      UsbcCompleteIrp(v6, 3221225473LL, v7);
      return v5;
    }
    goto LABEL_48;
  }
  v14 = LowPart - 2228231;
  if ( !v14 )
  {
LABEL_41:
    if ( *(_BYTE *)(v6 + 1376) == 1 )
    {
      if ( !*(_BYTE *)(v6 + 604) && PeekContext[405] == 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(Irp) = 4;
          WPP_RECORDER_SF_q(
            *((_QWORD *)PeekContext + 49),
            (_DWORD)Irp,
            2,
            43,
            (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
            *((_QWORD *)PeekContext + 28));
        }
        *(_WORD *)(PeekContext + 405) = 0;
        UsbcCompleteIrp(v6, v5, v7);
        return v5;
      }
      PeekContext[406] = 1;
    }
LABEL_48:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(Irp) = 4;
      WPP_RECORDER_SF_q(
        *((_QWORD *)PeekContext + 49),
        (_DWORD)Irp,
        2,
        44,
        (__int64)&WPP_5f3fca5046be3c4b9971a87d6c15ecbd_Traceguids,
        *((_QWORD *)PeekContext + 28));
    }
    return (unsigned int)UsbcForwardIrp(v6, *(_QWORD *)(v6 + 32), v7);
  }
  if ( v14 != 12 || PeekContext[404] != 1 || PeekContext[405] != 1 )
    return (unsigned int)UsbcForwardIrp(v6, *(_QWORD *)(v6 + 40), v7);
  LODWORD(CurrentStackLocation->Parameters.Create.SecurityContext->SecurityQos) = 3;
  UsbcCompleteIrp(v6, 0LL, v7);
  return 0LL;
}
