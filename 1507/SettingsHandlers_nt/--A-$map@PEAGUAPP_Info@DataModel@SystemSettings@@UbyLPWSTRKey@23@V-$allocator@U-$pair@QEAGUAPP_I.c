/*
 * XREFs of ??A?$map@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@QEAAAEAUAPP_Info@DataModel@SystemSettings@@AEBQEAG@Z @ 0x18004C0A4
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18004C5B8 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_E.c)
 *     ?GetAppUsage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAUApp_Usage@23@@Z @ 0x1800514A4 (-GetAppUsage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAUA.c)
 * Callees:
 *     ??$insert@U?$pair@PEAGUAPP_Info@DataModel@SystemSettings@@@std@@@?$_Tree@V?$_Tmap_traits@PEAGUAPP_Info@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@std@@@std@@@1@$$QEAU?$pair@PEAGUAPP_Info@DataModel@SystemSettings@@@1@@Z @ 0x18004AEFC (--$insert@U-$pair@PEAGUAPP_Info@DataModel@SystemSettings@@@std@@@-$_Tree@V-$_Tmap_t_ea_18004AEFC.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x180060CE4 (-lower_bound@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator.c)
 */

_QWORD *__fastcall std::map<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::operator[](
        __int64 *a1,
        unsigned __int16 **a2)
{
  _QWORD *v4; // rax
  unsigned __int16 *v5; // r8
  int v6; // edx
  int v7; // ecx
  __int128 v9; // [rsp+20h] [rbp-69h]
  _BYTE v10[64]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v11; // [rsp+70h] [rbp-19h]
  unsigned __int16 *v12; // [rsp+78h] [rbp-11h] BYREF
  __int128 v13; // [rsp+80h] [rbp-9h]
  __int128 v14; // [rsp+90h] [rbp+7h]
  __int128 v15; // [rsp+A0h] [rbp+17h]
  __int128 v16; // [rsp+B0h] [rbp+27h]
  __int128 v17; // [rsp+C0h] [rbp+37h]
  __int64 v18; // [rsp+D0h] [rbp+47h]
  _QWORD *v19; // [rsp+F0h] [rbp+67h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::lower_bound(
    a1,
    &v19,
    a2);
  v4 = v19;
  if ( v19 == (_QWORD *)*a1 )
    goto LABEL_6;
  v5 = *a2;
  do
  {
    v6 = *(unsigned __int16 *)((char *)v5 + v19[4] - (_QWORD)*a2);
    v7 = *v5 - v6;
    if ( v7 )
      break;
    ++v5;
  }
  while ( v6 );
  if ( v7 < 0 )
  {
LABEL_6:
    v12 = *a2;
    memset(&v10[8], 0, 48);
    v13 = v9;
    v14 = *(_OWORD *)v10;
    v15 = *(_OWORD *)&v10[16];
    v16 = *(_OWORD *)&v10[32];
    v17 = *(_OWORD *)&v10[48];
    v18 = v11;
    v4 = (_QWORD *)*std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::APP_Info,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>,0>>::insert<std::pair<unsigned short *,SystemSettings::DataModel::APP_Info>>(
                      a1,
                      &v19,
                      v19,
                      (__int64)&v12);
  }
  return v4 + 5;
}
