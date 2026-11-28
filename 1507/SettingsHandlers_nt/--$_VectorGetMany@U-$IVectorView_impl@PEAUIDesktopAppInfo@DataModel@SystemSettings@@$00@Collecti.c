/*
 * XREFs of ??$_VectorGetMany@U?$IVectorView_impl@PEAUIDesktopAppInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVectorView_impl@PEAUIDesktopAppInfo@DataModel@SystemSettings@@$00@123@IIPEAPEAUIDesktopAppInfo@DataModel@SystemSettings@@PEAI@Z @ 0x18022DDF0
 * Callers:
 *     ?GetMany@?$IVector_impl@U?$AggregateType@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@PEAUIOnlineIdServiceTicketRequest@2345@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@4@PEAI@Z @ 0x180235EF0 (-GetMany@-$IVector_impl@U-$AggregateType@PEAVOnlineIdServiceTicketRequest@OnlineId@Authenticatio.c)
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$_Cleanup@UISettingItem@DataModel@SystemSettings@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUISettingItem@DataModel@SystemSettings@@I@Z @ 0x18022DB78 (--$_Cleanup@UISettingItem@DataModel@SystemSettings@@I@Detail@Collections@Foundation@Windows@@YAX.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<SystemSettings::DataModel::IDesktopAppInfo *,1>,SystemSettings::DataModel::IDesktopAppInfo *>(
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
    Windows::Foundation::Collections::Detail::_Cleanup<SystemSettings::DataModel::ISettingItem,unsigned int>(a4, v9);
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
