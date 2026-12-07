/*
 * XREFs of IopCreateVpb
 * Callers:
 *     IoCreateDevice
 *     IoVerifyVolume
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall IopCreateVpb(__int64 a1)
{
  _QWORD *Pool2; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x60uLL, ' bpV');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)Pool2 = 6291466;
  Pool2[2] = a1;
  *(_QWORD *)(a1 + 56) = Pool2;
  return 0LL;
}
