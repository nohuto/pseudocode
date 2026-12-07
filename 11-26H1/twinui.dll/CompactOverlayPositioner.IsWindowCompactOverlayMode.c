/*
 * XREFs of ?IsWindowCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUHWND__@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_ViewHWNDPair_______lambda_e275f278fbe8face39ed9c92c7621759___
 */

__int64 __fastcall CompactOverlayPositioner::IsWindowCompactOverlayMode(
        CompactOverlayPositioner *this,
        HWND a2,
        int *a3)
{
  _QWORD *v3; // rax
  _QWORD ***v4; // r10
  __int64 v5; // r9
  __int64 v6; // r8
  _QWORD *v7; // r10
  _QWORD *v8; // rax
  BOOL v9; // ecx
  __int64 result; // rax
  BOOL *v11; // r11
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF

  v3 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         (_QWORD *)this + 8,
         &v13,
         (__int64)a3);
  std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_ViewHWNDPair_______lambda_e275f278fbe8face39ed9c92c7621759___(
    &v12,
    **v4,
    (_QWORD *)*v3,
    v5);
  v8 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         v7,
         &v13,
         v6);
  v9 = v12 != *v8;
  result = 0LL;
  *v11 = v9;
  return result;
}
