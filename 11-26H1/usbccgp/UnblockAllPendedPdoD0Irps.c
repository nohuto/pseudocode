/*
 * XREFs of UnblockAllPendedPdoD0Irps @ 0x140006FD4
 * Callers:
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x140006DD0 (UnblockWorkBlockedOnPendingParentD0.c)
 * Callees:
 *     UnblockPendedPdoD0Irp @ 0x140009514 (UnblockPendedPdoD0Irp.c)
 */

__int64 **__fastcall UnblockAllPendedPdoD0Irps(__int64 a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // al
  __int64 ****v4; // rdx
  KIRQL v5; // r8
  __int64 ***v6; // rcx
  __int64 *v7; // rcx
  __int64 **result; // rax
  __int64 **v9; // rax
  _QWORD *v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 **v13; // [rsp+28h] [rbp-8h]

  v13 = &v12;
  v2 = (KSPIN_LOCK *)(a1 + 344);
  v12 = (__int64 *)&v12;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
  *(_BYTE *)(a1 + 352) = 0;
  v4 = (__int64 ****)(a1 + 360);
  v5 = v3;
  while ( 1 )
  {
    v6 = *v4;
    if ( *v4 == (__int64 ***)v4 )
      break;
    if ( v6[1] != (__int64 **)v4
      || (v9 = *v6, (*v6)[1] != (__int64 *)v6)
      || (*v4 = (__int64 ***)v9, v9[1] = (__int64 *)v4, v10 = v13, *v13 != (__int64 *)&v12) )
    {
LABEL_13:
      __fastfail(3u);
    }
    v6[1] = v13;
    *v6 = &v12;
    *v10 = v6;
    v13 = (__int64 **)v6;
  }
  KeReleaseSpinLock(v2, v5);
  while ( 1 )
  {
    v7 = v12;
    result = &v12;
    if ( v12 == (__int64 *)&v12 )
      return result;
    if ( (__int64 **)v12[1] != &v12 )
      goto LABEL_13;
    v11 = (__int64 *)*v12;
    if ( *(__int64 **)(*v12 + 8) != v12 )
      goto LABEL_13;
    v12 = (__int64 *)*v12;
    v11[1] = (__int64)&v12;
    v7[1] = (__int64)v7;
    *v7 = (__int64)v7;
    UnblockPendedPdoD0Irp(v7 - 43, a1);
  }
}
