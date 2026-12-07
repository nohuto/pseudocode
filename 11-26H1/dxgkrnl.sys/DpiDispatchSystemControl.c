/*
 * XREFs of DpiDispatchSystemControl
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     LoadEtwStackLocation
 *     McTemplateK0phbr1q_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 */

__int64 __fastcall DpiDispatchSystemControl(__int64 a1, _IRP *a2)
{
  __int64 v3; // rbp
  _BYTE *EtwStackLocation; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  NTSTATUS v8; // eax
  unsigned __int32 v9; // ebx
  char v10; // r14
  __int64 v11; // r8
  __int64 (__fastcall *v13)(__int64, _IRP *); // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 RemlockSize; // [rsp+20h] [rbp-F8h]
  _BYTE v16[80]; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v17; // [rsp+90h] [rbp-88h]
  __int128 v18; // [rsp+A0h] [rbp-78h]
  __int128 v19; // [rsp+B0h] [rbp-68h]
  __int128 v20; // [rsp+C0h] [rbp-58h]
  __int64 v21; // [rsp+D0h] [rbp-48h]

  v3 = *(_QWORD *)(a1 + 64);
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
      McTemplateK0phbr1q_EtwWriteTransfer(v6, &EventEnterDpiDispatchSystemControl, v7, a1);
    }
  }
  v8 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 64), a2, File, 1u, 0x20u);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v13 = *(__int64 (__fastcall **)(__int64, _IRP *))(v3 + 144);
    if ( v13 )
    {
      v9 = v13(a1, a2);
      if ( v9 != -1073741637 )
      {
        goto LABEL_7;
      }
    }
    v10 = 1;
    v9 = -1073741637;
    if ( *(_BYTE *)(v3 + 56) == 1 )
    {
      if ( *(_QWORD *)(v3 + 160) )
      {
        CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
        if ( CurrentStackLocation->Parameters.WMI.ProviderId != a1 )
        {
          ++a2->CurrentLocation;
          a2->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
          v9 = IofCallDriver(*(PDEVICE_OBJECT *)(v3 + 160), a2);
          goto LABEL_7;
        }
      }
    }
  }
  else
  {
    v10 = 0;
    WdLogSingleEntry1(3LL, v8);
    WdLogGlobalForLineNumber = 3106;
  }
  a2->IoStatus.Status = v9;
  IofCompleteRequest(a2, 0);
  if ( v10 == 1 )
  {
LABEL_7:
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 64), a2, 0x20u);
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(RemlockSize) = v9;
    McTemplateK0pt_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &EventExitDpiDispatchSystemControl,
      v11,
      a1,
      RemlockSize);
  }
  return v9;
}
