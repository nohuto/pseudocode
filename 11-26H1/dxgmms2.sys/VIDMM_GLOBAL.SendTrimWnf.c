/*
 * XREFs of ?SendTrimWnf@VIDMM_GLOBAL@@QEBAXPEAVVIDMM_PROCESS@@UD3DDDI_TRIMRESIDENCYSET_FLAGS@@_K@Z
 * Callers:
 *     ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 *     TryTrimWnfProcess
 * Callees:
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqx_EtwWriteTransfer
 *     SendWnfNotificationToProcess
 */

void __fastcall VIDMM_GLOBAL::SendTrimWnf(VIDMM_GLOBAL *this, struct VIDMM_PROCESS *a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  VIDMM_GLOBAL *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // [rsp+28h] [rbp-70h]
  _BYTE v15[20]; // [rsp+50h] [rbp-48h] BYREF
  int v16; // [rsp+64h] [rbp-34h]

  v5 = a3;
  v7 = this;
  if ( g_IsInternalReleaseOrDbg )
  {
    v8 = WdLogNewEntry5_WdTrace(this);
    this = (VIDMM_GLOBAL *)*((_QWORD *)a2 + 2);
    *(_QWORD *)(v8 + 24) = this;
    WdLogGlobalForLineNumber = 26048;
  }
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    v14 = v5;
    McTemplateK0ppqx_EtwWriteTransfer((__int64)this, (__int64)a2, a3, *((_QWORD *)v7 + 3), *((_QWORD *)a2 + 3), v14, a4);
  }
  v16 = 0;
  v9 = *((_QWORD *)v7 + 3);
  *(_OWORD *)&v15[4] = 0LL;
  *(_QWORD *)v15 = *(_QWORD *)(v9 + 412);
  *(_DWORD *)&v15[16] = v5;
  *(_QWORD *)&v15[8] = a4;
  v10 = SendWnfNotificationToProcess((__int64)a2, *(void **)v15, v15);
  if ( v10 < 0 )
  {
    v11 = v10;
    WdLogSingleEntry1(1LL, v10);
    WdLogGlobalForLineNumber = 26071;
    DxgkLogInternalTriageEvent(
      v12,
      0x40000LL,
      v13,
      (__int64)L"Failed to send trim WNF to user mode, error 0x%I64x",
      v11,
      0LL,
      0LL,
      0LL);
  }
}
