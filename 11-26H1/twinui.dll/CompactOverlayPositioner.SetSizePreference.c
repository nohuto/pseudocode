/*
 * XREFs of ?SetSizePreference@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??C?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@std@@QEBAPEAUViewSizeConstraintsPair@@XZ
 *     ??E?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizePair@@@std@@@std@@@std@@QEAAAEAV01@XZ
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?push_back@?$list@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@QEAAX$$QEAUViewHWNDPair@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::SetSizePreference(
        CompactOverlayPositioner *this,
        struct IUnknown *a2,
        struct tagSIZE a3)
{
  char v5; // si
  __int64 *v6; // rdi
  _QWORD *v7; // rax
  __int64 v8; // r9
  __int64 v9; // r14
  const char *v10; // r9
  __int64 v12[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _QWORD *v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0;
  v6 = (__int64 *)((char *)this + 80);
  v14 = (_QWORD *)**((_QWORD **)this + 10);
  while ( 1 )
  {
    v7 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
           v6,
           &v15,
           *(_QWORD *)&a3);
    if ( v8 == *v7 )
    {
      break;
    }
    v9 = std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizeConstraintsPair>>>::operator->(&v14);
    if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)v9, a2) )
    {
      v5 = 1;
      *(struct tagSIZE *)(v9 + 8) = a3;
    }
    std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizePair>>>::operator++(&v14);
    if ( v5 )
    {
      return 0LL;
    }
  }
  v12[0] = (__int64)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v12);
  try
  {
    v12[1] = (__int64)a3;
    std::list<ViewHWNDPair>::push_back(v6, v12);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x140,
                           (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                           v10);
  }
  return 0LL;
}
