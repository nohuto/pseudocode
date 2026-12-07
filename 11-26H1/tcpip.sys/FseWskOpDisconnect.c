/*
 * XREFs of FseWskOpDisconnect
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     FseFreeSocketOpContext
 *     WPP_SF_qq
 */

void __fastcall FseWskOpDisconnect(_QWORD *P)
{
  _DWORD *v1; // rdi
  __int64 **v3; // rsi
  KIRQL v4; // al
  KIRQL v5; // r14
  __int64 v6; // r15
  __int64 v7; // rcx

  v1 = (_DWORD *)P[4];
  v3 = (__int64 **)(v1 + 8);
  v4 = ExAcquireSpinLockExclusive(v1 + 20);
  v5 = v4;
  if ( v1[11] <= 2u )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x22u, (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids, v1 + 8, P);
    }
    ExReleaseSpinLockExclusive(v1 + 20, v5);
    FseFreeSocketOpContext(P);
  }
  else
  {
    v6 = **v3;
    v1[12] |= 2u;
    v1[11] = 2;
    ExReleaseSpinLockExclusive(v1 + 20, v4);
    IoReuseIrp((PIRP)P[5], STATUS_UNSUCCESSFUL);
    v7 = *(_QWORD *)(P[5] + 184LL);
    *(_QWORD *)(v7 - 16) = FseWskDisconnectIrpCompletionRoutine;
    *(_QWORD *)(v7 - 8) = P;
    *(_BYTE *)(v7 - 69) = -32;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x23u, (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids, v1 + 8, P);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))(v6 + 64))(*v3, 0LL, 1LL, P[5]);
  }
}
