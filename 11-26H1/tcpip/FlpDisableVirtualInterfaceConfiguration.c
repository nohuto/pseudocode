/*
 * XREFs of FlpDisableVirtualInterfaceConfiguration @ 0x14014E1FC
 * Callers:
 *     FlUnbindAdapter @ 0x14014D280 (FlUnbindAdapter.c)
 * Callees:
 *     FlpDeleteInterface @ 0x14010470C (FlpDeleteInterface.c)
 *     FlpGetFirstClientInterface @ 0x1401053A0 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x140105B30 (FlpGetNextClientInterface.c)
 *     FlpDereferenceClientInterface @ 0x140105CB4 (FlpDereferenceClientInterface.c)
 *     FlIfDeleteCompartment @ 0x1401ACF58 (FlIfDeleteCompartment.c)
 *     FlIfDisableVirtualInterface @ 0x1401AD470 (FlIfDisableVirtualInterface.c)
 */

__int64 __fastcall FlpDisableVirtualInterfaceConfiguration(__int64 a1)
{
  __int64 i; // rax
  bool v3; // zf
  __int64 v4; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v6; // [rsp+20h] [rbp-38h] BYREF
  char v7; // [rsp+68h] [rbp+10h] BYREF

  memset(&v6, 0, sizeof(v6));
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  for ( i = FlpGetFirstClientInterface(a1, &v6); ; i = (__int64)FlpGetNextClientInterface(a1, &v6) )
  {
    v4 = i;
    if ( !i )
      break;
    v3 = *(_BYTE *)(i + 80) == 0;
    v7 = 0;
    if ( v3 )
    {
      FlpDeleteInterface((PRTL_DYNAMIC_HASH_TABLE_ENTRY)i);
      FlIfDisableVirtualInterface(
        a1,
        *(unsigned int *)(v4 + 100),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 92LL),
        &v7,
        v6.HashEntry.Linkage.Flink,
        v6.HashEntry.Linkage.Blink,
        v6.HashEntry.Signature,
        v6.ChainHead,
        *(_QWORD *)&v6.BucketIndex);
      if ( v7 )
        FlIfDeleteCompartment(*(unsigned int *)(v4 + 104));
      FlpDereferenceClientInterface((volatile signed __int32 *)v4);
    }
    FlpDereferenceClientInterface((volatile signed __int32 *)v4);
  }
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return 0LL;
}
