/*
 * XREFs of ?_GetItemById@MenuSection@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@AEBIPEA_N@Z
 * Callers:
 *     ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z
 *     ?RemoveTool@MenuSection@@QEAAJAEBI@Z
 * Callees:
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_962c55e36c35a131e360f3ca9deb7d7a___
 */

_QWORD *__fastcall MenuSection::_GetItemById(__int64 a1, __int64 a2, __int64 a3, bool *a4)
{
  __int64 *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  _DWORD *v8; // r8
  _DWORD *v9; // r9
  _QWORD *v10; // r11
  __int64 v11; // r10
  _QWORD *v12; // rax
  _QWORD *v13; // r11
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF
  __int64 v16; // [rsp+38h] [rbp+10h] BYREF

  v5 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
         a1 + 8,
         &v15);
  v7 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         v6,
         &v16,
         *v5);
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_962c55e36c35a131e360f3ca9deb7d7a___(
    v10,
    (_DWORD *)*v7,
    v8,
    v9);
  v12 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
          v11,
          &v15);
  *a4 = *v13 != *v12;
  return v13;
}
