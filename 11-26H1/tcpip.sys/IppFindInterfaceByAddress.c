/*
 * XREFs of IppFindInterfaceByAddress
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterface
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

_QWORD *__fastcall IppFindInterfaceByAddress(__int64 a1, char *a2)
{
  __int64 v2; // rbp
  _QWORD **v4; // rsi
  _QWORD *i; // rbx
  _QWORD *v6; // rdi
  PVOID *AddressOnInterface; // rdx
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
    AddressOnInterface = IppFindAddressOnInterface(i - 22, a2);
    if ( AddressOnInterface )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(i - 3) <= 1 )
  {
    __fastfail(0xEu);
  }
  IppDereferenceLocalAddress((__int64)AddressOnInterface);
LABEL_9:
  RtlReleaseReadLock(v2, v9);
  return v6;
}
