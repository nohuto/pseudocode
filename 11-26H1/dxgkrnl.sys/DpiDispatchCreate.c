/*
 * XREFs of DpiDispatchCreate
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pt_EtwWriteTransfer
 */

__int64 __fastcall DpiDispatchCreate(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v5; // rbp
  NTSTATUS v6; // eax
  int v7; // ebx
  __int64 (__fastcall *v8)(__int64, _IRP *); // rax
  char v9; // r14
  __int64 v10; // r8
  __int64 RemlockSize; // [rsp+20h] [rbp-48h]

  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventEnterDpiDispatchCreate, a3, a1, 0);
  }
  v5 = *(_QWORD *)(a1 + 64);
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 64), 0LL, File, 1u, 0x20u);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 0;
    WdLogSingleEntry1(3LL, v6);
    WdLogGlobalForLineNumber = 2378;
  }
  else
  {
    v8 = *(__int64 (__fastcall **)(__int64, _IRP *))(v5 + 104);
    v9 = 1;
    if ( v8 )
    {
      v7 = v8(a1, a2);
      goto LABEL_13;
    }
    if ( (a2->RequestorMode || (a2->Tail.Overlay.CurrentStackLocation->Flags & 1) != 0) && !*(_BYTE *)(v5 + 58) )
    {
      v7 = -1073741790;
    }
  }
  a2->IoStatus.Status = v7;
  IofCompleteRequest(a2, 0);
LABEL_13:
  if ( v7 < 0 && v9 == 1 )
  {
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 64), 0LL, 0x20u);
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(RemlockSize) = v7;
    McTemplateK0pt_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &EventExitDpiDispatchCreate,
      v10,
      a1,
      RemlockSize);
  }
  return (unsigned int)v7;
}
