/*
 * XREFs of ?NumTabItems@AppViewDataSourceAdapter@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?IsTabWindowOwner@@YA_NPEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppViewDataSourceAdapter::NumTabItems(AppViewDataSourceAdapter *this, struct IApplicationView *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rax
  __int64 (__fastcall ***v5)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  bool v6; // al
  __int64 v7; // rdx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v4 = **((_QWORD **)this - 4);
  v9 = v4;
  while ( v4 != *((_QWORD *)this - 4) )
  {
    v5 = *(__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))(v4 + 32);
    if ( v5 )
    {
      ((void (__fastcall *)(_QWORD))(*v5)[1])(*(_QWORD *)(v4 + 32));
    }
    v6 = IsTabWindowOwner(v5, a2);
    v7 = v3 + 1;
    if ( !v6 )
    {
      v7 = v3;
    }
    v3 = v7;
    if ( v5 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*v5)[2])(v5);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(
      &v9,
      v7);
    v4 = v9;
  }
  return v3;
}
