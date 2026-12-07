/*
 * XREFs of FillAddressEntry
 * Callers:
 *     NetioAddressChangeCallBack
 *     NetioEnumerateAddress
 * Callees:
 *     ConvertInterfaceLuidToIndex
 *     INETADDR_SETSOCKADDR
 *     memset
 */

void __fastcall FillAddressEntry(
        ADDRESS_FAMILY a1,
        int a2,
        __int64 a3,
        const NET_LUID *a4,
        __int64 a5,
        struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *a6,
        _DWORD *a7)
{
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v10; // r9d
  int v11; // edx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v12; // r9d

  if ( a2 )
  {
    v11 = a2 - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        *(_OWORD *)a3 = 0LL;
        *(_OWORD *)(a3 + 16) = 0LL;
        *(_OWORD *)(a3 + 32) = 0LL;
        *(NET_LUID *)(a3 + 32) = (NET_LUID)a4->Value;
        ConvertInterfaceLuidToIndex(a4, (PNET_IFINDEX)(a3 + 40));
        INETADDR_SETSOCKADDR(a1, (PSOCKADDR)a3, &a4[1], scopeid_unspecified, 0);
      }
    }
    else
    {
      *(_OWORD *)a3 = 0LL;
      *(_OWORD *)(a3 + 16) = 0LL;
      *(_OWORD *)(a3 + 32) = 0LL;
      *(NET_LUID *)(a3 + 32) = (NET_LUID)a4->Value;
      if ( a7 )
      {
        *(_DWORD *)(a3 + 28) = *a7;
      }
      else
      {
        ConvertInterfaceLuidToIndex(a4, (PNET_IFINDEX)(a3 + 28));
      }
      v12 = scopeid_unspecified.0;
      if ( a6 )
      {
        v12 = *a6;
      }
      INETADDR_SETSOCKADDR(a1, (PSOCKADDR)a3, &a4[1], (SCOPE_ID)v12, 0);
      if ( a6 )
      {
        *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a3 + 40) = *a6;
      }
    }
  }
  else
  {
    memset((void *)a3, 0, 0x50uLL);
    *(NET_LUID *)(a3 + 32) = (NET_LUID)a4->Value;
    ConvertInterfaceLuidToIndex(a4, (PNET_IFINDEX)(a3 + 40));
    v10 = scopeid_unspecified.0;
    if ( a6 )
    {
      v10 = *a6;
    }
    INETADDR_SETSOCKADDR(a1, (PSOCKADDR)a3, &a4[1], (SCOPE_ID)v10, 0);
    if ( a5 )
    {
      *(_DWORD *)(a3 + 44) = *(_DWORD *)(a5 + 8);
      *(_DWORD *)(a3 + 48) = *(_DWORD *)(a5 + 12);
      *(_BYTE *)(a3 + 60) = *(_BYTE *)(a5 + 16);
      *(_DWORD *)(a3 + 56) = *(_DWORD *)a5;
      *(_DWORD *)(a3 + 52) = *(_DWORD *)(a5 + 4);
      *(_BYTE *)(a3 + 61) = *(_BYTE *)(a5 + 17);
      *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a3 + 64) = a6[1];
      *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a3 + 68) = *a6;
      *(_QWORD *)(a3 + 72) = *(_QWORD *)a7;
    }
  }
}
