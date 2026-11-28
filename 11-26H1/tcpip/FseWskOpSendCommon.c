/*
 * XREFs of FseWskOpSendCommon @ 0x1401C0128
 * Callers:
 *     FseWskOpSend @ 0x1401C0110 (FseWskOpSend.c)
 *     FseSendRequestMessage @ 0x1401C101C (FseSendRequestMessage.c)
 * Callees:
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     WPP_SF_qq @ 0x1401756E4 (WPP_SF_qq.c)
 *     WPP_SF_qqP @ 0x1401C04AC (WPP_SF_qqP.c)
 *     OnSendFailure @ 0x1401C1B34 (OnSendFailure.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall FseWskOpSendCommon(_QWORD *a1)
{
  __int64 v1; // rbx
  volatile LONG *v3; // rbp
  KIRQL v4; // r15
  __int64 **v5; // rsi
  _IRP *v6; // rcx
  __int64 v7; // rbp
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int128 v11; // [rsp+30h] [rbp-58h] BYREF
  __int64 v12; // [rsp+40h] [rbp-48h]

  v1 = a1[4];
  v3 = (volatile LONG *)(*(_QWORD *)(v1 + 168) + 80LL);
  v4 = ExAcquireSpinLockExclusive(v3);
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v1 + 80));
  if ( *(_BYTE *)(v1 + 64) || *(_DWORD *)(v1 + 44) != 4 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x24u, (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids);
    goto LABEL_14;
  }
  v5 = (__int64 **)(v1 + 32);
  if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v1 + 72)) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x25u,
        (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids,
        v1 + 32,
        a1);
LABEL_14:
    OnSendFailure(a1);
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v1 + 80));
    ExReleaseSpinLockExclusive(v3, v4);
    return;
  }
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v1 + 80));
  ExReleaseSpinLockExclusive(v3, v4);
  v6 = (_IRP *)a1[5];
  v12 = 0LL;
  v11 = 0LL;
  v7 = **v5;
  v12 = a1[9];
  *(_QWORD *)&v11 = a1[7];
  IoReuseIrp(v6, -1073741823);
  v10 = *(_QWORD *)(a1[5] + 184LL);
  *(_QWORD *)(v10 - 16) = FseWskSendIrpCompletionRoutine;
  *(_QWORD *)(v10 - 8) = a1;
  *(_BYTE *)(v10 - 69) = -32;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_qqP(*((_QWORD *)WPP_GLOBAL_Control + 3), v8, v9, v1 + 32, a1, v12, v11, *((_QWORD *)&v11 + 1));
  (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD, _QWORD))(v7 + 48))(*v5, &v11, 0LL, a1[5]);
  ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v1 + 72));
}
