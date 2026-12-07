/*
 * XREFs of ?Unlock1@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@K@Z
 * Callers:
 *     VidMmEndCPUAccess
 * Callees:
 *     ?UnlockInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_N@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppq_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_GLOBAL::Unlock1(VIDMM_GLOBAL *this, volatile signed __int32 **a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 v7; // rax
  int v8; // ebp
  __int64 v9; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  int v14; // [rsp+28h] [rbp-30h]

  v3 = 0LL;
  v4 = a3;
  if ( g_IsInternalReleaseOrDbg )
  {
    v7 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v7 + 24) = a2;
    *(_QWORD *)(v7 + 32) = v4;
    WdLogGlobalForLineNumber = 24739;
  }
  if ( (v4 & 0xFFFFFFFE) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 24747;
    DxgkLogInternalTriageEvent(
      v11,
      0x40000LL,
      v12,
      (__int64)L"Trying to end CPU access with invalid flags.",
      24747LL,
      0LL,
      0LL,
      0LL);
    return 3221225712LL;
  }
  else
  {
    v8 = VIDMM_GLOBAL::UnlockInternal(this, a2, 0);
    if ( v8 >= 0 && (byte_14008C2C1 & 1) != 0 )
    {
      v13 = (__int64)a2[1];
      if ( v13 )
      {
        v3 = *(_QWORD *)(v13 + 24);
      }
      v14 = v4;
      McTemplateK0ppq_EtwWriteTransfer(v13, (const EVENT_DESCRIPTOR *)"*", v9, v3, a2, v14);
    }
    return (unsigned int)v8;
  }
}
