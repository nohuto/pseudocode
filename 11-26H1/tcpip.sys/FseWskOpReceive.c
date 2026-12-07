/*
 * XREFs of FseWskOpReceive
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     FseFreeSocketOpContext
 *     WPP_SF__guid_
 *     WPP_SF_q
 */

void __fastcall FseWskOpReceive(_QWORD *P)
{
  __int64 v1; // rbx
  __int64 v3; // rbp
  KIRQL v4; // r15
  _EX_RUNDOWN_REF *v5; // rbp
  __int64 **v6; // r14
  _IRP *v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int128 v10; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+40h] [rbp-48h]

  v1 = P[4];
  v3 = *(_QWORD *)(v1 + 168);
  v4 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v1 + 80));
  if ( *(_BYTE *)(v1 + 64) || *(_DWORD *)(v1 + 44) != 4 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF__guid_(
        WPP_GLOBAL_Control->Logger,
        0x17u,
        (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids,
        v3 + 24);
    }
  }
  else
  {
    v5 = (_EX_RUNDOWN_REF *)(v1 + 72);
    v6 = (__int64 **)(v1 + 32);
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v1 + 72)) )
    {
      ExReleaseSpinLockShared((PEX_SPIN_LOCK)(v1 + 80), v4);
      v7 = (_IRP *)P[5];
      v11 = 0LL;
      v10 = 0LL;
      v8 = **v6;
      v11 = P[8];
      *(_QWORD *)&v10 = P[7];
      IoReuseIrp(v7, STATUS_UNSUCCESSFUL);
      v9 = *(_QWORD *)(P[5] + 184LL);
      *(_QWORD *)(v9 - 16) = &FseWskReceiveIrpCompletionRoutine;
      *(_QWORD *)(v9 - 8) = P;
      *(_BYTE *)(v9 - 69) = -32;
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD, _QWORD))(v8 + 56))(*v6, &v10, 0LL, P[5]);
      ExReleaseRundownProtection(v5);
      return;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x18u, (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids, v1 + 32);
    }
  }
  ExReleaseSpinLockShared((PEX_SPIN_LOCK)(v1 + 80), v4);
  FseFreeSocketOpContext(P);
}
