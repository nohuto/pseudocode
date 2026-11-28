/*
 * XREFs of Ipv4pStartAdvertising @ 0x1C0177CE0
 * Callers:
 *     <none>
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C005705C (IppTimerUpdateNextExpirationTick.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C0079F48 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0084514 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 */

__int64 __fastcall Ipv4pStartAdvertising(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  unsigned int v5; // eax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a1 + 392) & 4) != 0 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_a7a53a7fca4a65286028ef1689f874b2_Traceguids,
      *(_DWORD *)(a1 + 8));
  }
  result = IppFindOrCreateLocalMulticastAddressUnderLock((char *)&in4addr_allroutersonlink, (_DWORD *)a1, 0LL, &v6);
  if ( (int)result >= 0 )
  {
    *(_BYTE *)(a1 + 392) |= 6u;
    *(_BYTE *)(a1 + 393) &= ~4u;
    Ipv4pResetAutoConfiguredRoutes((__int64 *)a1, 0);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 2) != 0 )
    {
      v3 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v4 = (v3 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v3) >> 1)) >> 8;
      v5 = v4 + 1;
      if ( (_DWORD)v4 == -1 )
        v5 = 1;
      *(_DWORD *)(a1 + 476) = v5;
      *(_DWORD *)(a1 + 472) = 3;
      IppTimerUpdateNextExpirationTick(v4, v5);
    }
    return 0LL;
  }
  return result;
}
