/*
 * XREFs of DpiDxgkDdiDisplayMuxGetDriverSupportLevel
 * Callers:
 *     DpiFdoInitializeFdo
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_DisplayMux_ForceDriverFullSupport__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int64 __fastcall DpiDxgkDdiDisplayMuxGetDriverSupportLevel(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  int v12; // ecx
  __int64 v14; // [rsp+20h] [rbp-18h]
  __int64 v15; // [rsp+28h] [rbp-10h]
  int v16; // [rsp+40h] [rbp+8h] BYREF

  v16 = 0;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0pqq_EtwWriteTransfer(a1, &EventEnterDdiDisplayMuxGetDriverSupportLevel, a3, *(_QWORD *)(a1 + 48), 0, 0);
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, int *, __int64))(a1 + 5936))(*(_QWORD *)(a1 + 48), &v16, a3);
  v9 = v5;
  if ( bTracingEnabled )
  {
    if ( v5 < 0 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
      {
        goto LABEL_11;
      }
      LODWORD(v15) = v5;
      LODWORD(v14) = 0;
    }
    else
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
      {
        goto LABEL_11;
      }
      v7 = (unsigned int)v16;
      LODWORD(v15) = v5;
      LODWORD(v14) = v16;
    }
    McTemplateK0pqq_EtwWriteTransfer(
      v7,
      &EventExitDdiDisplayMuxGetDriverSupportLevel,
      v8,
      *(_QWORD *)(a1 + 48),
      v14,
      v15);
  }
LABEL_11:
  v10 = WdLogNewEntry5_WdTrace(v7, v6, v8);
  *(_QWORD *)(v10 + 24) = a1;
  *(_QWORD *)(v10 + 32) = v16;
  *(_QWORD *)(v10 + 40) = v9;
  *(_OWORD *)(v10 + 48) = 0LL;
  WdLogGlobalForLineNumber = 1065;
  if ( (int)v9 >= 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_DisplayMux_ForceDriverFullSupport__private_IsEnabledDeviceUsageNoInline();
    v12 = v16;
    if ( IsEnabledDeviceUsageNoInline && v16 != 1 )
    {
      v12 = 4;
      v16 = 4;
    }
    switch ( v12 )
    {
      case 1:
        *a2 = 1;
        break;
      case 2:
        *a2 = 2;
        break;
      case 3:
        *a2 = 3;
        break;
      case 4:
        *a2 = 4;
        break;
      default:
        WdLogSingleEntry1(1LL, v12);
        WdLogGlobalForLineNumber = 1107;
        LODWORD(v9) = -1073739509;
        break;
    }
  }
  return (unsigned int)v9;
}
