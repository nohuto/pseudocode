/*
 * XREFs of ??$_Buynode@U?$pair@U_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@W4_WCM_MEDIA_TYPE@@@1@@Z @ 0x180575924
 * Callers:
 *     ?OnInterfaceArrival@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800A1670 (-OnInterfaceArrival@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@PEAX@2@XZ @ 0x1800A4358 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBU_GUID@@W4_WCM_MEDIA_TYPE@@@std@@V-$allocator@U-$pair@$$CBU_G.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>::_Buynode<std::pair<_GUID,enum _WCM_MEDIA_TYPE>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *result; // rax

  result = std::_Tree_buy<std::pair<_GUID const,enum _WCM_MEDIA_TYPE>>::_Buynode0(a1);
  *((_WORD *)result + 12) = 0;
  try
  {
    if ( result != (_QWORD *)-28LL )
    {
      *(_OWORD *)((char *)result + 28) = *(_OWORD *)a2;
      *((_DWORD *)result + 11) = *(_DWORD *)(a2 + 16);
    }
  }
  catch ( ... )
  {
    CZeroInitNew::operator delete(result);
    throw;
  }
  return result;
}
