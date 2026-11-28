/*
 * XREFs of TxfSetupImplicitTransaction @ 0x1C0113670
 * Callers:
 *     TxfMakeRmLive @ 0x1C0112AA8 (TxfMakeRmLive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01137BC (TxfTransMgrSearchAddTrans.c)
 */

__int64 __fastcall TxfSetupImplicitTransaction(__int64 a1)
{
  unsigned int v2; // eax
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  UUID Uuid; // [rsp+38h] [rbp-20h] BYREF

  ExUuidCreate(&Uuid);
  v2 = TxfTransMgrSearchAddTrans(a1, &Uuid, 0LL, 26LL, 0LL, &v8);
  v3 = v8;
  v4 = v2;
  if ( v8 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v8 + 24) + 80LL), 1u);
    _InterlockedAnd((volatile signed __int32 *)(v3 + 16), 0xFDFFFFFF);
    _InterlockedOr((volatile signed __int32 *)(v3 + 16), 0x5000000u);
    v5 = v8;
    ++*(_DWORD *)(v8 + 4);
    *(_QWORD *)(a1 + 696) = v5;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 80LL));
    LOBYTE(v6) = 1;
    TxfDereferenceTransaction(&v8, v6);
  }
  return v4;
}
