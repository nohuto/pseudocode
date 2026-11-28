/*
 * XREFs of ??$_VectorGetMany@U?$IVector_impl@U?$AggregateType@PEAVContact@Contacts@ApplicationModel@Windows@@PEAUIContact@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@PEAUIContact@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@U?$AggregateType@PEAVContact@Contacts@ApplicationModel@Windows@@PEAUIContact@234@@Internal@Foundation@Windows@@$00@123@IIPEAPEAUIContact@Contacts@ApplicationModel@3@PEAI@Z @ 0x1803B51CC
 * Callers:
 *     ?GetMany@?$IVector_impl@U?$AggregateType@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@PEAUIOnlineIdServiceTicketRequest@2345@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@4@PEAI@Z @ 0x1803C14D0 (-GetMany@-$IVector_impl@U-$AggregateType@PEAVOnlineIdServiceTicketRequest@OnlineId@Authenticatio.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$_Cleanup@UIContact@Contacts@ApplicationModel@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIContact@Contacts@ApplicationModel@3@I@Z @ 0x1803B3D38 (--$_Cleanup@UIContact@Contacts@ApplicationModel@Windows@@I@Detail@Collections@Foundation@Windows.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVector_impl<Windows::Foundation::Internal::AggregateType<Windows::ApplicationModel::Contacts::Contact *,Windows::ApplicationModel::Contacts::IContact *>,1>,Windows::ApplicationModel::Contacts::IContact *>(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _DWORD *a5)
{
  __int64 v7; // rdi
  unsigned int v9; // ebp
  int v10; // ebx
  unsigned int v11; // ecx
  __int64 v13; // rsi
  unsigned int v15; // [rsp+70h] [rbp+18h] BYREF

  v15 = 0;
  v7 = a1;
  v9 = 0;
  memset_0(a4, 0, 8LL * a3);
  *a5 = 0;
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 56LL))(v7, &v15);
  if ( v10 < 0 )
    goto LABEL_4;
  v11 = v15;
  if ( a2 > v15 )
  {
    v10 = -2147483637;
LABEL_4:
    Windows::Foundation::Collections::Detail::_Cleanup<Windows::ApplicationModel::Contacts::IContact,unsigned int>(
      a4,
      v9);
    return (unsigned int)v10;
  }
  v13 = 0LL;
  if ( a3 )
  {
    while ( (unsigned int)v13 + a2 < v11 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v7 + 48LL))(
              a1,
              (unsigned int)v13 + a2,
              &a4[v13]);
      if ( v10 < 0 )
        goto LABEL_4;
      ++v9;
      v13 = (unsigned int)(v13 + 1);
      if ( (unsigned int)v13 >= a3 )
        break;
      v11 = v15;
      v7 = a1;
    }
  }
  *a5 = v13;
  return (unsigned int)v10;
}
