/*
 * XREFs of DpiDispatchPnp
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiGdoDispatchGdiPnp
 *     LoadEtwStackLocation
 *     McTemplateK0phbr1q_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 */

__int64 __fastcall DpiDispatchPnp(__int64 a1, _IRP *a2)
{
  _BYTE *EtwStackLocation; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rbx
  _IO_REMOVE_LOCK *v8; // r15
  NTSTATUS v9; // eax
  unsigned int v10; // esi
  __int64 (__fastcall *v11)(__int64, _IRP *); // rax
  UCHAR MinorFunction; // bl
  __int64 v13; // r8
  bool v14; // r14
  __int64 RemlockSize; // [rsp+20h] [rbp-F8h]
  _BYTE v17[80]; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v18; // [rsp+90h] [rbp-88h]
  __int128 v19; // [rsp+A0h] [rbp-78h]
  __int128 v20; // [rsp+B0h] [rbp-68h]
  __int128 v21; // [rsp+C0h] [rbp-58h]
  __int64 v22; // [rsp+D0h] [rbp-48h]

  if ( bTracingEnabled )
  {
    EtwStackLocation = LoadEtwStackLocation(v17, (__int64)a2);
    v18 = *(_OWORD *)EtwStackLocation;
    v19 = *((_OWORD *)EtwStackLocation + 1);
    v20 = *((_OWORD *)EtwStackLocation + 2);
    v21 = *((_OWORD *)EtwStackLocation + 3);
    v22 = *((_QWORD *)EtwStackLocation + 8);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0phbr1q_EtwWriteTransfer(v5, &EventEnterDpiDispatchPnp, v6, a1);
    }
  }
  v7 = *(_QWORD *)(a1 + 64);
  v8 = (_IO_REMOVE_LOCK *)(v7 + 64);
  v9 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 64), a2, File, 1u, 0x20u);
  v10 = v9;
  if ( v9 < 0 )
  {
    v14 = 0;
    WdLogSingleEntry1(3LL, v9);
    WdLogGlobalForLineNumber = 2828;
  }
  else
  {
    v11 = *(__int64 (__fastcall **)(__int64, _IRP *))(v7 + 128);
    if ( v11 )
    {
      MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
      v10 = v11(a1, a2);
      v14 = MinorFunction != 2;
      goto LABEL_7;
    }
    if ( *(_BYTE *)(v7 + 56) == 1 && *(_QWORD *)(v7 + 160) )
    {
      ++a2->CurrentLocation;
      ++a2->Tail.Overlay.CurrentStackLocation;
      v10 = IofCallDriver(*(PDEVICE_OBJECT *)(v7 + 160), a2);
      goto LABEL_8;
    }
    v14 = 1;
    v10 = -1073741637;
    if ( *(_DWORD *)(v7 + 16) == 1953656900 && *(_DWORD *)(v7 + 20) == 6 )
    {
      v10 = DpiGdoDispatchGdiPnp(a1, (__int64)a2);
    }
  }
  a2->IoStatus.Status = v10;
  IofCompleteRequest(a2, 0);
LABEL_7:
  if ( v14 )
  {
LABEL_8:
    IoReleaseRemoveLockEx(v8, a2, 0x20u);
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(RemlockSize) = v10;
    McTemplateK0pt_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &EventExitDpiDispatchPnp,
      v13,
      a1,
      RemlockSize);
  }
  return v10;
}
