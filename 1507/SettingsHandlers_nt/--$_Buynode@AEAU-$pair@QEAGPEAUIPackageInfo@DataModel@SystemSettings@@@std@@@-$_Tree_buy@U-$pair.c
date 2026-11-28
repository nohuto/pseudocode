/*
 * XREFs of ??$_Buynode@AEAU?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@?$_Tree_buy@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@1@AEAU?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@@Z @ 0x180043A8C
 * Callers:
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x180043B78 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackageInfo@Da.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@QEAGPEAG@std@@V?$allocator@U?$pair@QEAGPEAG@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@2@XZ @ 0x18005C148 (-_Buynode0@-$_Tree_buy@U-$pair@QEAGPEAG@std@@V-$allocator@U-$pair@QEAGPEAG@std@@@2@@std@@QEAAPEA.c)
 */

__int64 __fastcall std::_Tree_buy<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>::_Buynode<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *> &>(
        __int64 a1,
        _OWORD *a2)
{
  __int64 result; // rax

  result = std::_Tree_buy<std::pair<unsigned short * const,unsigned short *>>::_Buynode0(a1);
  *(_WORD *)(result + 24) = 0;
  try
  {
    if ( result != -32 )
      *(_OWORD *)(result + 32) = *a2;
  }
  catch ( ... )
  {
    operator delete((void *)result);
    throw;
  }
  return result;
}
