/*
 * XREFs of IppLogRouteNotificationEvent @ 0x14011DD08
 * Callers:
 *     IppNotifyRouteChange @ 0x14018BBE8 (IppNotifyRouteChange.c)
 *     IppNotifyRouteChangeAtPassive @ 0x14018BD50 (IppNotifyRouteChangeAtPassive.c)
 * Callees:
 *     McTemplateK0qbr0qbr2qqqxqq_EtwWriteTransfer @ 0x14011DE3C (McTemplateK0qbr0qbr2qqqxqq_EtwWriteTransfer.c)
 *     IppGetAddressesFromRoute @ 0x14011DF48 (IppGetAddressesFromRoute.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IppLogRouteNotificationEvent(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  __int64 result; // rax
  int v10; // ecx
  int v11; // [rsp+70h] [rbp-90h] BYREF
  int v12; // [rsp+74h] [rbp-8Ch] BYREF
  int v13; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v14[128]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v15[128]; // [rsp+100h] [rbp+0h] BYREF

  memset(v15, 0, sizeof(v15));
  memset(v14, 0, sizeof(v14));
  result = 0LL;
  v11 = 0;
  v13 = 0;
  v12 = 0;
  if ( (byte_14023682B & 0x40) != 0 )
  {
    result = IppGetAddressesFromRoute(a1, a2, &v13, v15, &v12, v14, &v11);
    if ( (byte_14023682B & 0x40) != 0 )
      return McTemplateK0qbr0qbr2qqqxqq_EtwWriteTransfer(
               v10,
               *(_QWORD *)(a1 + 56),
               **(_QWORD **)(a1 + 56),
               v13,
               (__int64)v15,
               v12,
               (__int64)v14,
               v11,
               ***(_DWORD ***)(a1 + 56),
               *(_DWORD *)(*(_QWORD *)(a1 + 56) + 8LL),
               a3,
               a4,
               a5);
  }
  return result;
}
