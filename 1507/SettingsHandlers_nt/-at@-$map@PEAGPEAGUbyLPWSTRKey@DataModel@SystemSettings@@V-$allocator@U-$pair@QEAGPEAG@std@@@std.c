/*
 * XREFs of ?at@?$map@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@@std@@QEAAAEAPEAGAEBQEAG@Z @ 0x18005EA54
 * Callers:
 *     ?GetPackageFriendlyNames@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAPEAG@Z @ 0x180053ACC (-GetPackageFriendlyNames@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGPEAP.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x18000CA38 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@2@AEBQEAG@Z @ 0x180060CE4 (-lower_bound@-$_Tree@V-$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator.c)
 */

__int64 __fastcall std::map<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>>::at(
        _QWORD *a1,
        unsigned __int16 **a2)
{
  unsigned __int16 *v4; // rcx
  int v5; // r8d
  int v6; // edx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::lower_bound(
    a1,
    &v8,
    a2);
  if ( v8 == *a1 )
    goto LABEL_7;
  v4 = *a2;
  do
  {
    v5 = *(unsigned __int16 *)((char *)v4 + *(_QWORD *)(v8 + 32) - (_QWORD)*a2);
    v6 = *v4 - v5;
    if ( v6 )
      break;
    ++v4;
  }
  while ( v5 );
  if ( v6 < 0 )
LABEL_7:
    std::_Xout_of_range("invalid map<K, T> key");
  return v8 + 40;
}
