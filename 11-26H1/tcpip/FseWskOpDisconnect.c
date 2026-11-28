/*
 * XREFs of FseWskOpDisconnect @ 0x1401BFE30
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_qq @ 0x1401756E4 (WPP_SF_qq.c)
 *     FseFreeSocketOpContext @ 0x1401BF974 (FseFreeSocketOpContext.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall FseWskOpDisconnect(_QWORD *P)
{
  __int64 v1; // rdi
  __int64 **v3; // rsi
  KIRQL v4; // al
  KIRQL v5; // r14
  __int64 v6; // r15
  __int64 v7; // rcx

  v1 = P[4];
  v3 = (__int64 **)(v1 + 32);
  v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 80));
  v5 = v4;
  if ( *(_DWORD *)(v1 + 44) <= 2u )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x22u,
        (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids,
        v1 + 32,
        P);
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 80), v5);
    FseFreeSocketOpContext(P);
  }
  else
  {
    v6 = **v3;
    *(_DWORD *)(v1 + 48) |= 2u;
    *(_DWORD *)(v1 + 44) = 2;
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 80), v4);
    IoReuseIrp((PIRP)P[5], -1073741823);
    v7 = *(_QWORD *)(P[5] + 184LL);
    *(_QWORD *)(v7 - 16) = FseWskDisconnectIrpCompletionRoutine;
    *(_QWORD *)(v7 - 8) = P;
    *(_BYTE *)(v7 - 69) = -32;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x23u,
        (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids,
        v1 + 32,
        P);
    (*(void (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD))(v6 + 64))(*v3, 0LL, 1LL, P[5]);
  }
}
