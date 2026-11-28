/*
 * XREFs of Ipv4pStartAdvertising @ 0x1401A4190
 * Callers:
 *     <none>
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x140020A8C (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1400CC2E8 (Ipv4pResetAutoConfiguredRoutes.c)
 */

__int64 __fastcall Ipv4pStartAdvertising(__int64 a1)
{
  bool v1; // zf
  __int64 result; // rax
  unsigned __int64 v4; // rcx
  unsigned int v5; // edx
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (*(_BYTE *)(a1 + 392) & 4) == 0;
  v6 = 0LL;
  if ( v1 )
  {
    result = IppFindOrCreateLocalMulticastAddressUnderLock((char *)&in4addr_allroutersonlink, (_QWORD *)a1, 0LL, &v6);
    if ( (int)result < 0 )
      return result;
    *(_BYTE *)(a1 + 392) |= 6u;
    *(_BYTE *)(a1 + 393) &= ~4u;
    Ipv4pResetAutoConfiguredRoutes((_BYTE *)a1, 0);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 28LL) & 2) != 0 )
    {
      v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v5 = v4 + 1;
      *(_DWORD *)(a1 + 476) = v4 + 1;
      if ( (_DWORD)v4 == -1 )
      {
        v5 = 1;
        *(_DWORD *)(a1 + 476) = 1;
      }
      *(_DWORD *)(a1 + 472) = 3;
      IppTimerUpdateNextExpirationTick(v4, v5);
    }
  }
  return 0LL;
}
