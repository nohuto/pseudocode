/*
 * XREFs of OnCloseSocketComplete @ 0x1401C16B0
 * Callers:
 *     FseWskCloseIrpCompletionRoutine @ 0x1401BFB50 (FseWskCloseIrpCompletionRoutine.c)
 * Callees:
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     FseFreeSocketOpContext @ 0x1401BF974 (FseFreeSocketOpContext.c)
 *     WPP_SF_qqd @ 0x1401C0510 (WPP_SF_qqd.c)
 */

void __fastcall OnCloseSocketComplete(_QWORD *P, __int64 a2)
{
  char *v2; // rbx
  bool v3; // r12
  _QWORD *v4; // r14
  _QWORD *v5; // rdi
  char v6; // si
  volatile LONG *v7; // rbp
  KIRQL v8; // al
  KIRQL v9; // cl
  _QWORD *v10; // r15
  char v11; // dl
  __int64 v12; // rbp
  char v13; // al
  __int64 v14; // r12
  _QWORD *v15; // [rsp+30h] [rbp-58h]
  KIRQL OldIrql; // [rsp+90h] [rbp+8h]
  KIRQL v18; // [rsp+A0h] [rbp+18h]
  bool v19; // [rsp+A8h] [rbp+20h]

  v2 = (char *)P[4];
  v3 = 0;
  v4 = 0LL;
  v19 = 0;
  v5 = P;
  v6 = *v2;
  if ( !*v2 )
    v4 = v2 + 32;
  v15 = (_QWORD *)((unsigned __int64)(v2 + 32) & -(__int64)(*v2 != 0));
  if ( v6 )
  {
    OldIrql = 0;
    v7 = (volatile LONG *)(v2 + 44);
  }
  else
  {
    OldIrql = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*((_QWORD *)v2 + 21) + 80LL));
    v7 = (volatile LONG *)(v2 + 80);
  }
  v8 = ExAcquireSpinLockExclusive(v7);
  v18 = v8;
  v9 = v8;
  if ( v6 )
  {
    v10 = v15;
    v11 = v2[41];
    v2[40] = 0;
    *v15 = 0LL;
    if ( v11 )
    {
      ExReleaseSpinLockExclusive(v7, v8);
      v12 = a2;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids,
          *(_DWORD *)(a2 + 48));
      KeSetEvent((PRKEVENT)(v2 + 56), 0, 0);
      FseFreeSocketOpContext(v5);
      v5 = 0LL;
      goto LABEL_19;
    }
  }
  else
  {
    *((_DWORD *)v2 + 12) |= 0x10u;
    v13 = v2[64];
    v14 = *((_QWORD *)v2 + 21);
    *v4 = 0LL;
    *((_DWORD *)v2 + 11) = 0;
    *((_DWORD *)v2 + 13) = 0;
    if ( v13 )
    {
      KeSetEvent((PRKEVENT)(v2 + 176), 0, 0);
      v9 = v18;
    }
    else
    {
      v19 = v2[40] == 0;
    }
    v10 = v15;
    *(_DWORD *)(v14 + 1160) = 0;
    *(_DWORD *)(v14 + 60) = 0;
    v3 = v19;
  }
  ExReleaseSpinLockExclusive(v7, v9);
  if ( !v6 )
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(*((_QWORD *)v2 + 21) + 80LL), OldIrql);
  v12 = a2;
LABEL_19:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    if ( v6 )
      v4 = v10;
    WPP_SF_qqd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids,
      v4,
      v5,
      *(_DWORD *)(v12 + 48));
  }
  if ( !v3 )
  {
    if ( v5 )
      FseFreeSocketOpContext(v5);
  }
}
