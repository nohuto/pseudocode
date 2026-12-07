/*
 * XREFs of VrpDereferenceDiffHiveEntryWithLock
 * Callers:
 *     VrpDereferenceDiffHiveEntry
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall VrpDereferenceDiffHiveEntryWithLock(volatile signed __int64 *P)
{
  __int64 v1; // rax
  volatile signed __int64 *i; // rdx
  __int64 v3; // [rsp+20h] [rbp-18h]

  v1 = _InterlockedDecrement64(P + 2);
  if ( v1 <= 0 )
  {
    if ( v1 )
    {
      __fastfail(0xEu);
    }
    v3 = P[1] & (-1LL << (dword_140EF4794 & 0x1F));
    for ( i = (volatile signed __int64 *)(qword_140EF4798
                                        + 8LL
                                        * ((((unsigned int)dword_140EF4794 >> 5) - 1) & (37
                                                                                       * (37
                                                                                        * (37
                                                                                         * (37
                                                                                          * (37
                                                                                           * (37
                                                                                            * (37 * (unsigned __int8)v3
                                                                                             + BYTE1(v3))
                                                                                            + BYTE2(v3))
                                                                                           + BYTE3(v3))
                                                                                          + BYTE4(v3))
                                                                                         + BYTE5(v3))
                                                                                        + BYTE6(v3))
                                                                                       + HIBYTE(v3)
                                                                                       - 877075889)));
          (*i & 1) == 0;
          i = (volatile signed __int64 *)*i )
    {
      if ( *(volatile signed __int64 **)i == P )
      {
        *i = *P;
        --gLoadedDiffHives;
        *P |= 0x8000000000000002uLL;
        break;
      }
    }
    ExFreePoolWithTag((PVOID)P, 'geRV');
  }
}
