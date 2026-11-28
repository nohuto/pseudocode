/*
 * XREFs of ?Refresh@CGroupShaper@GridGrouping@@QEAAJXZ @ 0x1802BA13C
 * Callers:
 *     ?OnLauncherSettingsChanged@CTileModel@@UEAAXXZ @ 0x1802B55D0 (-OnLauncherSettingsChanged@CTileModel@@UEAAXXZ.c)
 *     ?_OnChange@CRefreshTrigger@CGroupShaper@GridGrouping@@AEAAXPEAV23@@Z @ 0x1802BB84C (-_OnChange@CRefreshTrigger@CGroupShaper@GridGrouping@@AEAAXPEAV23@@Z.c)
 * Callees:
 *     ?_UpdateFromLauncherSettings@CGroupShaper@GridGrouping@@AEAAXXZ @ 0x1801242F4 (-_UpdateFromLauncherSettings@CGroupShaper@GridGrouping@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ??$s_EnumAdaptor@V_lambda_cc64e54ce3627e994cf9907a76ba3189_@@@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_cc64e54ce3627e994cf9907a76ba3189_@@AEBIAEAI@Z @ 0x1802B95E8 (--$s_EnumAdaptor@V_lambda_cc64e54ce3627e994cf9907a76ba3189_@@@-$CSimpleHashTable@IIV-$CDefaultHa.c)
 *     ?OnSortOptionChange@CGroupShaper@GridGrouping@@QEAAJW4GRID_SORT_OPTION@@@Z @ 0x1802BA008 (-OnSortOptionChange@CGroupShaper@GridGrouping@@QEAAJW4GRID_SORT_OPTION@@@Z.c)
 *     ?_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z @ 0x1802BB8CC (-_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z.c)
 *     ?_OnItemsDeleting@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z @ 0x1802BBBDC (-_OnItemsDeleting@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::Refresh(GridGrouping::CGroupShaper *this)
{
  bool v2; // zf
  BOOL v3; // eax
  unsigned int v4; // ebx
  _DWORD *v5; // rdx
  unsigned int v6; // ebx
  unsigned int v7; // edx
  _QWORD v9[2]; // [rsp+20h] [rbp-30h] BYREF
  unsigned int *v10; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+40h] [rbp-10h]
  __int64 v13; // [rsp+48h] [rbp-8h]
  int v14; // [rsp+60h] [rbp+10h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v2 = *((_QWORD *)this + 19) == 0LL;
  v9[0] = &v14;
  v9[1] = &v10;
  v3 = 1;
  if ( !v2 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= *((_DWORD *)this + 35) )
        break;
      v5 = (_DWORD *)(*((_QWORD *)this + 19) + 16LL * v4);
      if ( *v5 == 1 )
        v3 = CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_cc64e54ce3627e994cf9907a76ba3189_>(
               (__int64)v9,
               v5 + 1,
               v5 + 2);
      ++v4;
    }
    while ( v3 );
    if ( v14 >= 0 && v11 )
      v14 = GridGrouping::CGroupShaper::_OnItemsDeleting(this, v11, v10);
  }
  GridGrouping::CGroupShaper::_UpdateFromLauncherSettings(this);
  v6 = v14;
  if ( v14 >= 0 )
  {
    v7 = *((_DWORD *)this + 120);
    *((_DWORD *)this + 120) = 4;
    v14 = GridGrouping::CGroupShaper::OnSortOptionChange((__int64)this, v7);
    v6 = v14;
    if ( v14 >= 0 )
    {
      if ( v11 )
      {
        v6 = GridGrouping::CGroupShaper::_OnItemsAdded(this, v11, v10);
        v14 = v6;
      }
    }
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v10);
  return v6;
}
