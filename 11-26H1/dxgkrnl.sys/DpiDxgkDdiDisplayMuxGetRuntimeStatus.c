/*
 * XREFs of DpiDxgkDdiDisplayMuxGetRuntimeStatus
 * Callers:
 *     DpiMdmProcessStartAdapter
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiDisplayMuxGetRuntimeStatus(__int64 a1, int *a2, __int64 a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v12; // [rsp+20h] [rbp-18h]
  __int64 v13; // [rsp+28h] [rbp-10h]
  unsigned int v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = 0;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pqq_EtwWriteTransfer(a1, &EventEnterDdiDisplayMuxGetRuntimeStatus, a3, *(_QWORD *)(a1 + 48), 0, 0);
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, __int64))(a1 + 5944))(*(_QWORD *)(a1 + 48), &v14, a3);
  v9 = v5;
  if ( bTracingEnabled )
  {
    if ( v5 < 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
      {
        goto LABEL_11;
      }
      LODWORD(v13) = v5;
      LODWORD(v12) = 0;
    }
    else
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
      {
        goto LABEL_11;
      }
      v7 = v14;
      LODWORD(v13) = v5;
      LODWORD(v12) = v14;
    }
    McTemplateK0pqq_EtwWriteTransfer(v7, &EventExitDdiDisplayMuxGetRuntimeStatus, v8, *(_QWORD *)(a1 + 48), v12, v13);
  }
LABEL_11:
  v10 = WdLogNewEntry5_WdTrace(v7, v6, v8);
  *(_QWORD *)(v10 + 24) = a1;
  *(_QWORD *)(v10 + 32) = (int)v14;
  *(_QWORD *)(v10 + 40) = v9;
  *(_OWORD *)(v10 + 48) = 0LL;
  WdLogGlobalForLineNumber = 985;
  if ( (int)v9 >= 0 )
  {
    switch ( v14 )
    {
      case 1u:
        *a2 = 1;
        break;
      case 2u:
        *a2 = 2;
        break;
      case 3u:
        *a2 = 3;
        break;
      case 4u:
        *a2 = 4;
        break;
      default:
        WdLogSingleEntry1(1LL, *a2);
        WdLogGlobalForLineNumber = 1016;
        LODWORD(v9) = -1073739509;
        break;
    }
  }
  return (unsigned int)v9;
}
