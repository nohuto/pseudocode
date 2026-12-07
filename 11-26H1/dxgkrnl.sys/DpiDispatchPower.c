/*
 * XREFs of DpiDispatchPower
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     LoadEtwStackLocation
 *     McTemplateK0phbr1q_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 */

__int64 __fastcall DpiDispatchPower(__int64 a1, _IRP *a2)
{
  _BYTE *EtwStackLocation; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rbp
  NTSTATUS v8; // eax
  unsigned __int32 v9; // edi
  __int64 (__fastcall *v10)(__int64, _IRP *); // rax
  NTSTATUS v11; // eax
  __int64 v12; // r8
  char v14; // r14
  __int64 RemlockSize; // [rsp+20h] [rbp-F8h]
  _BYTE v16[80]; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v17; // [rsp+90h] [rbp-88h]
  __int128 v18; // [rsp+A0h] [rbp-78h]
  __int128 v19; // [rsp+B0h] [rbp-68h]
  __int128 v20; // [rsp+C0h] [rbp-58h]
  __int64 v21; // [rsp+D0h] [rbp-48h]

  if ( bTracingEnabled )
  {
    EtwStackLocation = LoadEtwStackLocation(v16, (__int64)a2);
    v17 = *(_OWORD *)EtwStackLocation;
    v18 = *((_OWORD *)EtwStackLocation + 1);
    v19 = *((_OWORD *)EtwStackLocation + 2);
    v20 = *((_OWORD *)EtwStackLocation + 3);
    v21 = *((_QWORD *)EtwStackLocation + 8);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0phbr1q_EtwWriteTransfer(v5, &EventEnterDpiDispatchPower, v6, a1);
    }
  }
  v7 = *(_QWORD *)(a1 + 64);
  v8 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 64), a2, File, 1u, 0x20u);
  v9 = v8;
  if ( v8 < 0 )
  {
    v14 = 0;
    WdLogSingleEntry1(3LL, v8);
    WdLogGlobalForLineNumber = 2980;
    goto LABEL_14;
  }
  v10 = *(__int64 (__fastcall **)(__int64, _IRP *))(v7 + 136);
  if ( !v10 )
  {
    v9 = 0;
    v14 = 1;
    if ( *(_QWORD *)(v7 + 160) )
    {
      PoStartNextPowerIrp(a2);
      ++a2->CurrentLocation;
      ++a2->Tail.Overlay.CurrentStackLocation;
      v11 = PoCallDriver(*(PDEVICE_OBJECT *)(v7 + 160), a2);
      goto LABEL_7;
    }
LABEL_14:
    PoStartNextPowerIrp(a2);
    a2->IoStatus.Status = v9;
    IofCompleteRequest(a2, 0);
    if ( v14 != 1 )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  v11 = v10(a1, a2);
LABEL_7:
  v9 = v11;
LABEL_8:
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 64), a2, 0x20u);
LABEL_9:
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(RemlockSize) = v9;
    McTemplateK0pt_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &EventExitDpiDispatchPower,
      v12,
      a1,
      RemlockSize);
  }
  return v9;
}
