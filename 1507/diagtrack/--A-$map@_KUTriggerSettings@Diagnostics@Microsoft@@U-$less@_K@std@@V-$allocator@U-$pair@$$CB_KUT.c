/*
 * XREFs of ??A?$map@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@@std@@QEAAAEAUTriggerSettings@Diagnostics@Microsoft@@AEB_K@Z @ 0x180049288
 * Callers:
 *     ?ReceiveSetting@CScenarioManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K0AEBVCProperty@23@_N@Z @ 0x180047BC0 (-ReceiveSetting@CScenarioManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ??$_Buynode@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x18004AA80 (--$_Buynode@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$_Tree_buy@U-$pair@$$CB_KU.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x18004AAC8 (--$_Insert_hint@AEAU-$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU-$_Tree_node@.c)
 */

__int64 *__fastcall std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>::operator[](
        __int64 **a1,
        __int64 *a2)
{
  int v2; // edi
  __int64 *v3; // rbx
  __int64 *v4; // rax
  __int64 v5; // rax
  __int128 v7; // [rsp+30h] [rbp-38h]
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  __int128 v9; // [rsp+48h] [rbp-20h]
  __int64 *v10; // [rsp+70h] [rbp+8h] BYREF

  v2 = (int)a1;
  v3 = *a1;
  v4 = (__int64 *)(*a1)[1];
  while ( !*((_BYTE *)v4 + 25) )
  {
    if ( v4[4] >= (unsigned __int64)*a2 )
    {
      v3 = v4;
      v4 = (__int64 *)*v4;
    }
    else
    {
      v4 = (__int64 *)v4[2];
    }
  }
  if ( v3 == *a1 || *a2 < (unsigned __int64)v3[4] )
  {
    *(double *)&v7 = DOUBLE_N1_0;
    BYTE12(v7) = 0;
    DWORD2(v7) = 0xFFFF;
    v8 = *a2;
    v9 = v7;
    v5 = std::_Tree_buy<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>::_Buynode<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
           a1,
           &v8);
    std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggerSettings,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>,0>>::_Insert_hint<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings> &,std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>,void *> *>(
      v2,
      (unsigned int)&v10,
      (_DWORD)v3,
      v5 + 32,
      v5);
    v3 = v10;
  }
  return v3 + 5;
}
