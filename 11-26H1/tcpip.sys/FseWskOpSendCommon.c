/*
 * XREFs of FseWskOpSendCommon
 * Callers:
 *     FseSendRequestMessage
 *     FseWskOpSend
 * Callees:
 *     _guard_dispatch_icall
 *     OnSendFailure
 *     WPP_SF_
 *     WPP_SF_qq
 *     WPP_SF_qqP
 */

void __fastcall FseWskOpSendCommon(_QWORD *a1)
{
  __int64 v1; // rbx
  LONG *v3; // rbp
  KIRQL v4; // r15
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 **v7; // rsi
  _IRP *v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int128 v13; // [rsp+30h] [rbp-58h] BYREF
  __int64 v14; // [rsp+40h] [rbp-48h]

  v1 = a1[4];
  v3 = (LONG *)(*(_QWORD *)(v1 + 168) + 80LL);
  v4 = ExAcquireSpinLockExclusive(v3);
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v1 + 80));
  LOBYTE(v6) = *(_BYTE *)(v1 + 64);
  if ( (_BYTE)v6 || *(_DWORD *)(v1 + 44) != 4 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x24u, (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids);
    }
    goto LABEL_14;
  }
  v7 = (__int64 **)(v1 + 32);
  if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v1 + 72)) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qq(
        WPP_GLOBAL_Control->Logger,
        0x25u,
        (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids,
        v1 + 32,
        a1);
    }
LABEL_14:
    OnSendFailure((__int64)a1, v6, v5);
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v1 + 80));
    ExReleaseSpinLockExclusive(v3, v4);
    return;
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v1 + 80));
  ExReleaseSpinLockExclusive(v3, v4);
  v8 = (_IRP *)a1[5];
  v14 = 0LL;
  v13 = 0LL;
  v9 = **v7;
  v14 = a1[9];
  *(_QWORD *)&v13 = a1[7];
  IoReuseIrp(v8, STATUS_UNSUCCESSFUL);
  v12 = *(_QWORD *)(a1[5] + 184LL);
  *(_QWORD *)(v12 - 16) = FseWskSendIrpCompletionRoutine;
  *(_QWORD *)(v12 - 8) = a1;
  *(_BYTE *)(v12 - 69) = -32;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_qqP(WPP_GLOBAL_Control->Logger, v10, v11, v1 + 32, (__int64)a1, v14);
  }
  (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD, _QWORD))(v9 + 48))(*v7, &v13, 0LL, a1[5]);
  ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v1 + 72));
}
