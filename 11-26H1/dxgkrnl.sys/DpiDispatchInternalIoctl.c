/*
 * XREFs of DpiDispatchInternalIoctl
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     LoadEtwStackLocation
 *     McTemplateK0phbr1q_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DpiDispatchInternalIoctl(__int64 a1, _IRP *a2, __int64 a3)
{
  _BYTE *EtwStackLocation; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rsi
  _IO_REMOVE_LOCK *v9; // r15
  NTSTATUS v10; // eax
  unsigned __int32 v11; // ebx
  __int64 (__fastcall *v12)(__int64, _IRP *); // rax
  __int64 v13; // r8
  bool v14; // si
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 RemlockSize; // [rsp+20h] [rbp-A9h]
  int v19; // [rsp+40h] [rbp-89h] BYREF
  __int64 v20; // [rsp+48h] [rbp-81h]
  char v21; // [rsp+50h] [rbp-79h]
  _BYTE v22[72]; // [rsp+58h] [rbp-71h] BYREF
  __int128 v23; // [rsp+A0h] [rbp-29h]
  __int128 v24; // [rsp+B0h] [rbp-19h]
  __int128 v25; // [rsp+C0h] [rbp-9h]
  __int128 v26; // [rsp+D0h] [rbp+7h]
  __int64 v27; // [rsp+E0h] [rbp+17h]

  v19 = -1;
  v20 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v21 = 1;
    v19 = 1003;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 1003);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v19, 1003);
  if ( bTracingEnabled )
  {
    EtwStackLocation = LoadEtwStackLocation(v22, (__int64)a2);
    v23 = *(_OWORD *)EtwStackLocation;
    v24 = *((_OWORD *)EtwStackLocation + 1);
    v25 = *((_OWORD *)EtwStackLocation + 2);
    v26 = *((_OWORD *)EtwStackLocation + 3);
    v27 = *((_QWORD *)EtwStackLocation + 8);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0phbr1q_EtwWriteTransfer(v6, &EventEnterDpiDispatchInternalIoctl, v7, a1);
    }
  }
  v8 = *(_QWORD *)(a1 + 64);
  v9 = (_IO_REMOVE_LOCK *)(v8 + 64);
  v10 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 64), a2, File, 1u, 0x20u);
  v11 = v10;
  if ( v10 < 0 )
  {
    v14 = 0;
    WdLogSingleEntry1(3LL, v10);
    WdLogGlobalForLineNumber = 2569;
  }
  else
  {
    v12 = *(__int64 (__fastcall **)(__int64, _IRP *))(v8 + 112);
    if ( v12 )
    {
      v11 = v12(a1, a2);
      v14 = v11 != -1073741738;
      goto LABEL_11;
    }
    if ( *(_BYTE *)(v8 + 56) == 1 && *(_QWORD *)(v8 + 160) )
    {
      ++a2->CurrentLocation;
      ++a2->Tail.Overlay.CurrentStackLocation;
      v11 = IofCallDriver(*(PDEVICE_OBJECT *)(v8 + 160), a2);
      goto LABEL_12;
    }
    v14 = 1;
    v11 = -1073741637;
  }
  a2->IoStatus.Status = v11;
  IofCompleteRequest(a2, 0);
LABEL_11:
  if ( v14 )
  {
LABEL_12:
    IoReleaseRemoveLockEx(v9, a2, 0x20u);
  }
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(RemlockSize) = v11;
    McTemplateK0pt_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &EventExitDpiDispatchInternalIoctl,
      v13,
      a1,
      RemlockSize);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
  if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v19);
  }
  return v11;
}
