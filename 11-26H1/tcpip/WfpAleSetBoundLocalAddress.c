/*
 * XREFs of WfpAleSetBoundLocalAddress @ 0x1400AEC80
 * Callers:
 *     WfpAleAuthorizeRAW @ 0x1400043E8 (WfpAleAuthorizeRAW.c)
 *     WfpAlepAuthorizePortUpdateEndpoint @ 0x1400AB3D0 (WfpAlepAuthorizePortUpdateEndpoint.c)
 *     WfpAlepAuthorizePortByFamily @ 0x1400AB420 (WfpAlepAuthorizePortByFamily.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x140178F0C (WfpAlepReauthorizeOrReclassifyRaw.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     AlepReferenceLocalAddress @ 0x1400AF0E8 (AlepReferenceLocalAddress.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1400B5AE0 (IN6_IS_ADDR_UNSPECIFIED.c)
 */

char __fastcall WfpAleSetBoundLocalAddress(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  const IN6_ADDR *v5; // rcx
  char result; // al

  v4 = *(_QWORD *)(a1 + 472);
  if ( v4 && v4 != a2 )
  {
    IppDereferenceLocalAddress(v4);
    *(_QWORD *)(a1 + 472) = 0LL;
  }
  *(_QWORD *)(a1 + 472) = a2;
  AlepReferenceLocalAddress(a2);
  _InterlockedOr((volatile signed __int32 *)(a1 + 52), 0x10u);
  v5 = **(const IN6_ADDR ***)(a2 + 16);
  if ( *(_WORD *)(a1 + 60) == 23 )
    result = IN6_IS_ADDR_UNSPECIFIED(v5);
  else
    result = *(_DWORD *)v5->u.Byte == 0;
  if ( result )
    _InterlockedOr((volatile signed __int32 *)(a1 + 56), 4u);
  else
    _InterlockedAnd((volatile signed __int32 *)(a1 + 56), 0xFFFFFFFB);
  return result;
}
