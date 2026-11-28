/*
 * XREFs of IppFindInterfaceByAddress @ 0x1401334F4
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x14009B110 (IppParseAncillaryDataForSourceAndInterface.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     IppFindAddressOnInterface @ 0x140090730 (IppFindAddressOnInterface.c)
 */

_QWORD *__fastcall IppFindInterfaceByAddress(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  _QWORD **v4; // rsi
  _QWORD *i; // rbx
  _QWORD *v6; // rdi
  __int64 AddressOnInterface; // rdx
  KIRQL v9; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1 + 152;
  v9 = 0;
  v4 = (_QWORD **)(a1 + 168);
  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 152), &v9);
  for ( i = *v4; ; i = (_QWORD *)*i )
  {
    if ( i == v4 )
    {
      v6 = 0LL;
      goto LABEL_9;
    }
    v6 = i - 22;
    AddressOnInterface = IppFindAddressOnInterface((__int64)(i - 22), a2);
    if ( AddressOnInterface )
      break;
  }
  if ( _InterlockedIncrement64(i - 3) <= 1 )
    __fastfail(0xEu);
  IppDereferenceLocalAddress(AddressOnInterface);
LABEL_9:
  RtlReleaseReadLock(v2, v9);
  return v6;
}
