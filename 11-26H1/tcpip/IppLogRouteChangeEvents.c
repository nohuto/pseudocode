/*
 * XREFs of IppLogRouteChangeEvents @ 0x1401461F4
 * Callers:
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x140098BBC (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppCommitSetAllRouteParameters @ 0x14009A258 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x14009A660 (IppValidateSetAllRouteParameters.c)
 *     IppDeleteUnicastRoute @ 0x1400CBB48 (IppDeleteUnicastRoute.c)
 * Callees:
 *     IppGetAddressesFromRoute @ 0x14011DF48 (IppGetAddressesFromRoute.c)
 *     McTemplateK0pqqqbr3qbr5qxxqqqqqq_EtwWriteTransfer @ 0x140153170 (McTemplateK0pqqqbr3qbr5qxxqqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

_BYTE *__fastcall IppLogRouteChangeEvents(int a1, _DWORD *a2, __int64 a3, char a4)
{
  _BYTE *result; // rax
  int v9; // r8d
  int v10; // [rsp+A0h] [rbp-80h] BYREF
  int v11; // [rsp+A4h] [rbp-7Ch] BYREF
  int v12; // [rsp+A8h] [rbp-78h] BYREF
  _BYTE v13[128]; // [rsp+B0h] [rbp-70h] BYREF
  _BYTE v14[128]; // [rsp+130h] [rbp+10h] BYREF

  memset(v14, 0, sizeof(v14));
  memset(v13, 0, sizeof(v13));
  v10 = 0;
  v12 = 0;
  v11 = 0;
  result = IppGetAddressesFromRoute(a3, 0LL, &v12, v14, &v11, v13, &v10);
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      if ( dword_14022C424 )
      {
        if ( !TcpipTraceFiltersExist || (result = *(_BYTE **)(a3 + 56), (result[396] & 2) != 0) )
        {
          if ( (byte_140236825 & 4) != 0 )
            return (_BYTE *)McTemplateK0pqqqbr3qbr5qxxqqqqqq_EtwWriteTransfer(
                              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                              (unsigned int)&IP_ROUTE_DELETED_V1,
                              v9,
                              a3,
                              *(_DWORD *)(*(_QWORD *)(a3 + 56) + 8LL),
                              *a2,
                              v12,
                              (__int64)v14,
                              v11,
                              (__int64)v13,
                              v10,
                              *(_DWORD *)(a3 + 112),
                              *(_DWORD *)(a3 + 116),
                              0,
                              0,
                              0,
                              0,
                              0,
                              a4);
        }
      }
    }
    else if ( dword_14022C424 )
    {
      if ( !TcpipTraceFiltersExist || (result = *(_BYTE **)(a3 + 56), (result[396] & 2) != 0) )
      {
        if ( (byte_140236825 & 8) != 0 )
          return (_BYTE *)McTemplateK0pqqqbr3qbr5qxxqqqqqq_EtwWriteTransfer(
                            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                            (unsigned int)&IP_ROUTE_PROPERTY_CHANGE_V1,
                            (*(unsigned __int8 *)(a3 + 28) >> 1) & 1,
                            a3,
                            *(_DWORD *)(*(_QWORD *)(a3 + 56) + 8LL),
                            *a2,
                            v12,
                            (__int64)v14,
                            v11,
                            (__int64)v13,
                            v10,
                            *(_DWORD *)(a3 + 112),
                            *(_DWORD *)(a3 + 116),
                            *(_DWORD *)(a3 + 124),
                            *(_BYTE *)(a3 + 28) & 1,
                            (*(_BYTE *)(a3 + 28) & 8) != 0,
                            (*(_BYTE *)(a3 + 28) & 2) != 0,
                            (*(_BYTE *)(a3 + 28) & 4) != 0,
                            0);
      }
    }
  }
  else if ( dword_14022C424 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(_BYTE **)(a3 + 56), (result[396] & 2) != 0) )
    {
      if ( (byte_140236825 & 4) != 0 )
        return (_BYTE *)McTemplateK0pqqqbr3qbr5qxxqqqqqq_EtwWriteTransfer(
                          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                          (unsigned int)&IP_ROUTE_CREATED_V1,
                          v9,
                          a3,
                          *(_DWORD *)(*(_QWORD *)(a3 + 56) + 8LL),
                          *a2,
                          v12,
                          (__int64)v14,
                          v11,
                          (__int64)v13,
                          v10,
                          *(_DWORD *)(a3 + 112),
                          *(_DWORD *)(a3 + 116),
                          0,
                          0,
                          0,
                          0,
                          0,
                          0);
    }
  }
  return result;
}
