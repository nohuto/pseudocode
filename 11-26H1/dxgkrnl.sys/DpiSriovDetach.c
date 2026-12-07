/*
 * XREFs of DpiSriovDetach
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DpiKsrDoKsrSave
 */

__int64 __fastcall DpiSriovDetach(_QWORD *a1, int a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdi
  unsigned int v6; // r14d
  void *v7; // rdx
  PIRP v8; // rax
  __int64 v9; // rdi
  void *v10; // rdx
  PIRP v11; // rax
  __int64 v12; // rdi
  void *v13; // rdx
  PIRP v14; // rax
  signed __int32 v15; // eax
  _BYTE v17[32]; // [rsp+30h] [rbp-68h] BYREF
  int v18; // [rsp+50h] [rbp-48h]

  v2 = a1[8];
  if ( bTracingEnabled )
  {
    VgpuTrace(1LL, 0, (void *)v2, L"DpiSriovDetach", 0LL);
  }
  v5 = a2 != 0 ? 0x20 : 0;
  if ( *(_BYTE *)(v5 + v2 + 5524) || *(_QWORD *)(v5 + v2 + 5496) )
  {
    CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v17, (__int64)a1, 0LL, 1, 0, 0);
    v6 = v18;
    if ( v18 >= 0 )
    {
      v7 = *(void **)(v5 + v2 + 5496);
      *(_BYTE *)(v5 + v2 + 5524) = 0;
      if ( v7 )
      {
        v8 = IoCsqRemoveNextIrp((PIO_CSQ)(v2 + 5408), v7);
        *(_QWORD *)(v5 + v2 + 5496) = 0LL;
        if ( v8 )
        {
          v8->IoStatus.Status = STATUS_CANCELLED;
          v8->IoStatus.Information = 0LL;
          IofCompleteRequest(v8, 0);
        }
      }
      v9 = a2 != 0 ? 0x20 : 0;
      v10 = *(void **)(v9 + v2 + 5504);
      if ( v10 )
      {
        v11 = IoCsqRemoveNextIrp((PIO_CSQ)(v2 + 5408), v10);
        *(_QWORD *)(v9 + v2 + 5504) = 0LL;
        if ( v11 )
        {
          v11->IoStatus.Status = STATUS_CANCELLED;
          v11->IoStatus.Information = 0LL;
          IofCompleteRequest(v11, 0);
        }
      }
      v12 = a2 != 0 ? 0x20 : 0;
      v13 = *(void **)(v12 + v2 + 5512);
      if ( v13 )
      {
        v14 = IoCsqRemoveNextIrp((PIO_CSQ)(v2 + 5408), v13);
        *(_QWORD *)(v12 + v2 + 5512) = 0LL;
        if ( v14 )
        {
          v14->IoStatus.Status = STATUS_CANCELLED;
          v14->IoStatus.Information = 0LL;
          IofCompleteRequest(v14, 0);
        }
      }
      v15 = _InterlockedDecrement(&dword_14016B458);
      if ( HIBYTE(word_14016B448) && !v15 )
      {
        DpiKsrDoKsrSave();
      }
    }
    CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v17);
    KeClearEvent((PRKEVENT)(v2 + 5576));
  }
  else
  {
    v6 = 0;
    WdLogSingleEntry3(3LL, (__int64)DpiFdoDispatchIoctl, (__int64)DpiSriovDetach, 0LL);
    WdLogGlobalForLineNumber = 3181;
  }
  if ( bTracingEnabled )
  {
    VgpuTrace(0LL, v6, (void *)v2, L"DpiSriovDetach", 0LL);
  }
  return v6;
}
