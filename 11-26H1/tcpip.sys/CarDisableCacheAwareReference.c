/*
 * XREFs of CarDisableCacheAwareReference
 * Callers:
 *     _InetDeleteAf
 *     InetCreateAf
 *     IppCreateLocalAddress
 *     IppRundownAddressPrimitive
 * Callees:
 *     <none>
 */

bool __fastcall CarDisableCacheAwareReference(__int64 a1)
{
  __int64 v2; // r10
  unsigned int v3; // ecx
  unsigned int v4; // r8d
  int v5; // edx
  __int64 v6; // rax

  v2 = 0LL;
  v3 = *(_DWORD *)(a1 + 20);
  if ( v3 )
  {
    v4 = 0;
    do
    {
      v5 = v4 % v3;
      ++v4;
      v6 = _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)a1 + (unsigned int)(*(_DWORD *)(a1 + 16) * v5)), 1LL);
      v3 = *(_DWORD *)(a1 + 20);
      v2 += v6;
    }
    while ( v4 < v3 );
  }
  return v2 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), v2 - 1) - 1 == 0;
}
