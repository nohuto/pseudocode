/*
 * XREFs of IppPreProcessSetInterfaceProperty @ 0x140126C64
 * Callers:
 *     IpNlpSetInterfaceProperty @ 0x140126BB0 (IpNlpSetInterfaceProperty.c)
 * Callees:
 *     IppFindAddressInAddressSet @ 0x140059200 (IppFindAddressInAddressSet.c)
 *     IppFindWolContext @ 0x14005D020 (IppFindWolContext.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 */

void __fastcall IppPreProcessSetInterfaceProperty(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int *AddressInAddressSet; // rax
  __int64 v4; // rbx
  volatile signed __int32 *v5; // rcx
  __int64 *WolContext; // rax
  int v7; // eax
  KIRQL v8; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)a2 == 16 )
  {
    v2 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v2 + 64) = 0;
    AddressInAddressSet = IppFindAddressInAddressSet(a1, (char *)(v2 + 4), 1);
    v4 = (__int64)AddressInAddressSet;
    if ( AddressInAddressSet )
    {
      v5 = (volatile signed __int32 *)(*((_QWORD *)AddressInAddressSet + 1) + 376LL);
      v8 = 0;
      RtlAcquireReadLock(v5, &v8);
      WolContext = IppFindWolContext(v4);
      if ( WolContext )
      {
        v7 = *((_DWORD *)WolContext + 4);
        if ( v7 )
          *(_DWORD *)(v2 + 64) = v7;
      }
      RtlReleaseReadLock(*(_QWORD *)(v4 + 8) + 376LL, v8);
    }
  }
}
