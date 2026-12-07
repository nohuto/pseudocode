/*
 * XREFs of IppRateLimitIcmp
 * Callers:
 *     IppSendError
 *     IppSendRedirect
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppGetNextHopFromPath
 */

char __fastcall IppRateLimitIcmp(__int64 a1)
{
  bool v2; // si
  unsigned __int64 v3; // rbx
  volatile signed __int64 *NextHopFromPath; // rax

  v2 = 0;
  v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  NextHopFromPath = (volatile signed __int64 *)IppGetNextHopFromPath((_QWORD *)a1);
  if ( NextHopFromPath )
  {
    v2 = *(_DWORD *)NextHopFromPath == 1634496585;
    if ( *(_DWORD *)NextHopFromPath == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)NextHopFromPath);
    }
    else if ( *(_DWORD *)NextHopFromPath == 1701736521 )
    {
      IppDereferenceNeighbor(NextHopFromPath);
    }
  }
  if ( (unsigned int)(v3 - *(_DWORD *)(a1 + 108)) <= 1 && !v2 )
  {
    return 1;
  }
  *(_DWORD *)(a1 + 108) = v3;
  return 0;
}
