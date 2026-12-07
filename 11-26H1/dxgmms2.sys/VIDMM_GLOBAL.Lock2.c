/*
 * XREFs of ?Lock2@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@KPEAPEAX@Z
 * Callers:
 *     VidMmLock
 * Callees:
 *     ?LockCommon@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NKPEAPEAXPEA_N@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqtp_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_GLOBAL::Lock2(VIDMM_GLOBAL *this, __int64 ***a2, unsigned int a3, void **a4)
{
  __int64 v4; // rbx
  int v7; // edi
  __int64 v8; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // [rsp+20h] [rbp-38h]
  bool v13; // [rsp+70h] [rbp+18h] BYREF

  v4 = a3;
  if ( (a3 & 0xFFFFFBFF) != 0 )
  {
    WdLogSingleEntry2(1LL, a3, 1024LL);
    WdLogGlobalForLineNumber = 24457;
    DxgkLogInternalTriageEvent(
      v10,
      0x40000LL,
      v11,
      (__int64)L"Call to lock specified invalid or reserved flags. Flags:0x%x, Valid Flags:0x%x",
      v4,
      1024LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  else
  {
    v13 = 0;
    v7 = VIDMM_GLOBAL::LockCommon(this, a2, 1u, a3, a4, &v13);
    if ( v7 >= 0 && (byte_14008C2C1 & 1) != 0 )
    {
      LODWORD(v12) = v4;
      McTemplateK0pqqtp_EtwWriteTransfer((__int64)*a4, v13, v8, a2, v12);
    }
    return (unsigned int)v7;
  }
}
