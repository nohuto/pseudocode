/*
 * XREFs of VidSchDdiNotifyInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0dq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     VidSchDdiNotifyInterruptWorker
 *     VidSchiLogInterrupt
 */

// write access to const memory has been detected, the output may be wrong!
NTSTATUS __fastcall VidSchDdiNotifyInterrupt(__int64 a1, int *a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 DxgAdapter; // rax
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // rcx
  unsigned int v11; // eax
  int v12; // ecx
  NTSTATUS result; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // [rsp+20h] [rbp-38h]
  int v17; // [rsp+30h] [rbp-28h] BYREF
  __int64 v18; // [rsp+38h] [rbp-20h]
  char v19; // [rsp+40h] [rbp-18h]

  v17 = -1;
  v18 = 0LL;
  if ( (qword_14008C010 & 2) != 0 )
  {
    v19 = 1;
    v17 = 4015;
    if ( (byte_14008C2C2 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 4015);
    }
  }
  else
  {
    v19 = 0;
  }
  ((void (__fastcall *)(int *, __int64, __int64))DxgCoreInterface[82])(&v17, 4015LL, a3);
  if ( (DpiGetSchedulerCallbackState(a1) & 2) != 0 )
  {
    DxgAdapter = DpiGetDxgAdapter(a1);
    v9 = DxgAdapter;
    if ( !DxgAdapter )
    {
      goto LABEL_10;
    }
    v10 = *(_QWORD *)(*(_QWORD *)(DxgAdapter + 3240) + 744LL);
    if ( !v10 )
    {
      goto LABEL_10;
    }
    LOBYTE(v8) = 1;
    VidSchiLogInterrupt(v10, a2, v8);
    v11 = *a2;
    if ( *a2 != 3 && (v11 > 0x12 || (v12 = 263296, !_bittest(&v12, v11))) || *(_QWORD *)(v9 + 3232) )
    {
      VidSchDdiNotifyInterruptWorker(*(_QWORD *)(v9 + 3240), (__int64)a2, 1);
      goto LABEL_10;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 7LL, v9, 0LL, 0LL);
    WdLogGlobalForLineNumber = 916;
  }
  if ( (byte_14008C2C2 & 1) != 0 )
  {
    LODWORD(v16) = 0;
    McTemplateK0dq_EtwWriteTransfer(v5, &NotifyInterruptCB, v6, -3, v16);
  }
LABEL_10:
  result = ((__int64 (__fastcall *)(int *))DxgCoreInterface[83])(&v17);
  if ( v19 )
  {
    if ( (byte_14008C2C2 & 1) != 0 )
    {
      return McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v17);
    }
  }
  return result;
}
