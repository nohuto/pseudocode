/*
 * XREFs of TxfSetupImplicitTransaction @ 0x14023C9F8
 * Callers:
 *     TxfMakeRmLive @ 0x14023C3C0 (TxfMakeRmLive.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     TxfTransMgrSearchAddTrans @ 0x140190628 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfSetupImplicitTransaction(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  UUID Uuid; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0LL;
  Uuid = 0LL;
  ExUuidCreate(&Uuid);
  v2 = TxfTransMgrSearchAddTrans(a1, (__int64)&Uuid, 0LL, 26, 0LL, &v5);
  if ( v5 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v5 + 24) + 80LL), 1u);
    _InterlockedAnd((volatile signed __int32 *)(v5 + 16), 0xFDFFFFFF);
    _InterlockedOr((volatile signed __int32 *)(v5 + 16), 0x5000000u);
    ++*(_DWORD *)(v5 + 4);
    v3 = v5;
    *(_QWORD *)(a1 + 696) = v5;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 80LL));
    TxfDereferenceTransaction(&v5, 1);
  }
  return v2;
}
