/*
 * XREFs of FseWskOpCloseConnectionSocket
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     FseFreeSocketOpContext
 *     WPP_SF__guid_
 *     WPP_SF_qq
 */

void __fastcall FseWskOpCloseConnectionSocket(_QWORD *P)
{
  __int64 v1; // rdi
  __int64 v3; // r14
  KIRQL v4; // al
  KIRQL v5; // bp
  _QWORD *v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rcx

  v1 = P[4];
  v3 = *(_QWORD *)(v1 + 168);
  v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 80));
  v5 = v4;
  if ( *(_DWORD *)(v1 + 44) <= 1u )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF__guid_(
        WPP_GLOBAL_Control->Logger,
        0x20u,
        (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids,
        v3 + 24);
    }
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 80), v5);
    FseFreeSocketOpContext(P);
  }
  else
  {
    *(_DWORD *)(v1 + 48) |= 8u;
    v6 = (_QWORD *)(v1 + 32);
    *(_DWORD *)(v1 + 44) = 1;
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 80), v4);
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v1 + 72));
    v7 = **(_QWORD **)(v1 + 32);
    IoReuseIrp((PIRP)P[5], STATUS_UNSUCCESSFUL);
    v8 = *(_QWORD *)(P[5] + 184LL);
    *(_QWORD *)(v8 - 16) = FseWskCloseIrpCompletionRoutine;
    *(_QWORD *)(v8 - 8) = P;
    *(_BYTE *)(v8 - 69) = -32;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x21u, (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids, v6, P);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(v7 + 8))(*v6, P[5]);
  }
}
