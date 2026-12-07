/*
 * XREFs of InetInitializeAddressPortBitmap
 * Callers:
 *     TcpNlClientAddLocalAddress
 * Callees:
 *     <none>
 */

void __fastcall InetInitializeAddressPortBitmap(PERESOURCE Resource, __int64 a2)
{
  RTL_BITMAP *Pool2; // rax
  RTL_BITMAP *v5; // rbx

  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(Resource, 1u);
  Pool2 = (RTL_BITMAP *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2010uLL, 'aPnI');
  v5 = Pool2;
  if ( Pool2 )
  {
    Pool2->SizeOfBitMap = 0x10000;
    Pool2->Buffer = &Pool2[1].SizeOfBitMap;
    RtlClearAllBits(Pool2);
    *(_QWORD *)(a2 + 40) = v5;
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
}
