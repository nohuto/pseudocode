/*
 * XREFs of IppRestartLinkLocalAddressConfiguration @ 0x14011B288
 * Callers:
 *     IppRemoveLocalAddressUnderLock @ 0x1400CF3B8 (IppRemoveLocalAddressUnderLock.c)
 *     IppReconnectAddresses @ 0x14011B0B8 (IppReconnectAddresses.c)
 *     IppDadFailed @ 0x14018E430 (IppDadFailed.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppRestartLinkLocalAddressConfiguration(__int64 a1)
{
  unsigned int v1; // r8d
  int v2; // edx
  unsigned __int64 v3; // r9
  bool v4; // zf
  unsigned int v5; // edx

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 12LL) != 24 )
  {
    v1 = 1;
    if ( *(_DWORD *)(a1 + 528) == 1 )
    {
      v2 = *(_DWORD *)(a1 + 532);
      v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v4 = (_DWORD)v3 + v2 == 0;
      v5 = v3 + v2;
      *(_DWORD *)(a1 + 536) = v5;
      if ( v4 )
        *(_DWORD *)(a1 + 536) = 1;
      else
        v1 = v5;
      IppTimerUpdateNextExpirationTick(v3, v1);
    }
  }
}
