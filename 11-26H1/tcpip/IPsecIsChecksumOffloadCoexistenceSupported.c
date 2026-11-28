/*
 * XREFs of IPsecIsChecksumOffloadCoexistenceSupported @ 0x14011E718
 * Callers:
 *     IPsecDoesIPsecInterfereWithL4Xsum @ 0x140281BF4 (IPsecDoesIPsecInterfereWithL4Xsum.c)
 * Callees:
 *     IPSecDestroyItomIf @ 0x14019D110 (IPSecDestroyItomIf.c)
 *     IPSecFindAndRefUpInterface @ 0x140281B4C (IPSecFindAndRefUpInterface.c)
 *     IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable @ 0x1402828B8 (IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable.c)
 *     IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable @ 0x14028292C (IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable.c)
 */

bool __fastcall IPsecIsChecksumOffloadCoexistenceSupported(__int64 a1, __int64 a2)
{
  __int16 v2; // di
  bool v3; // bl
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v2 = a2;
  v3 = 0;
  v4 = IPSecFindAndRefUpInterface(a1, a2, &v7);
  v5 = v7;
  if ( !v4 )
  {
    if ( v2 == 6 )
    {
      v3 = (unsigned __int8)IPSecIsInterfaceTCPxsumAndOffloadCoexistCapable(v7) != 0;
    }
    else if ( v2 == 17 )
    {
      v3 = (unsigned __int8)IPSecIsInterfaceUDPxsumAndOffloadCoexistCapable(v7) != 0;
    }
  }
  if ( v5 && _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 24), 0xFFFFFFFF) == 1 )
    IPSecDestroyItomIf(&v7);
  return v3;
}
