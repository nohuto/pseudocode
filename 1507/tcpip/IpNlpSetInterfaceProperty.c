/*
 * XREFs of IpNlpSetInterfaceProperty @ 0x1C007F820
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppFindAddressInAddressSet @ 0x1C005AF94 (IppFindAddressInAddressSet.c)
 *     IppFindInterfaceByRequest @ 0x1C007FA94 (IppFindInterfaceByRequest.c)
 *     IppFindWolContext @ 0x1C0080DB4 (IppFindWolContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall IpNlpSetInterfaceProperty(__int64 a1, __int64 a2)
{
  __int64 InterfaceByRequest; // rax
  _QWORD *v5; // rsi
  unsigned int v6; // ebx
  __int64 v8; // rbx
  __int64 AddressInAddressSet; // rax
  __int64 WolContext; // rax
  int v11; // eax
  _QWORD v12[8]; // [rsp+20h] [rbp-48h] BYREF

  memset(v12, 0, 56);
  InterfaceByRequest = IppFindInterfaceByRequest(a1);
  v5 = (_QWORD *)InterfaceByRequest;
  if ( !InterfaceByRequest )
    return 3221226021LL;
  if ( *(_DWORD *)a2 == 16 )
  {
    v8 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v8 + 64) = 0;
    AddressInAddressSet = IppFindAddressInAddressSet(InterfaceByRequest, v8 + 4, 1u);
    if ( AddressInAddressSet )
    {
      WolContext = IppFindWolContext(AddressInAddressSet);
      if ( WolContext )
      {
        v11 = *(_DWORD *)(WolContext + 16);
        if ( v11 )
          *(_DWORD *)(v8 + 64) = v11;
      }
    }
  }
  v12[2] = v5[13];
  LODWORD(v12[3]) = *(_DWORD *)(a1 + 36);
  HIDWORD(v12[3]) = *(_DWORD *)a2;
  LODWORD(v12[4]) = *(_DWORD *)(a2 + 4);
  v12[5] = *(_QWORD *)(a2 + 8);
  LODWORD(v12[6]) = *(_DWORD *)(a2 + 16);
  v6 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v5[14] + 24LL) + 16LL))(v12);
  IppDereferenceInterface(v5);
  return v6;
}
