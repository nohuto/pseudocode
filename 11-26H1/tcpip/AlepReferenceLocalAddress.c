/*
 * XREFs of AlepReferenceLocalAddress @ 0x1400AF0E8
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1400A42C4 (WfpAleAuthorizeAccept.c)
 *     WfpAleSetBoundLocalAddress @ 0x1400AEC80 (WfpAleSetBoundLocalAddress.c)
 *     WfpAlePendOperation @ 0x1400AED60 (WfpAlePendOperation.c)
 *     WfpAleCompleteOperation @ 0x1401164E0 (WfpAleCompleteOperation.c)
 * Callees:
 *     IppFindCompartmentById @ 0x14008DA00 (IppFindCompartmentById.c)
 *     IppFindLocalAddress @ 0x14008E390 (IppFindLocalAddress.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 */

__int64 __fastcall AlepReferenceLocalAddress(__int64 a1)
{
  __int64 v1; // r8
  __int64 result; // rax
  void *v3; // rbx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+28h] [rbp-20h]

  v4 = a1;
  v5 = 0LL;
  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 32);
    result = _InterlockedExchangeAdd64(
               (volatile signed __int64 *)(*(_QWORD *)v1
                                         + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                        * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20)))),
               2uLL);
    if ( (result & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v1 + 24), 2uLL);
  }
  else
  {
    result = (__int64)IppFindCompartmentById((__int64)&Ipv4Global, 0);
    v3 = (void *)result;
    if ( result )
    {
      IppFindLocalAddress(result, &v4);
      return IppDereferenceCompartment(v3);
    }
  }
  return result;
}
