/*
 * XREFs of std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_960577aeb4300bf5967ab1a5306790ae___
 * Callers:
 *     ?_FindViewInfoByView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z
 *     ?_FindViewPosition@ModalWindowExperienceManager@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@PEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

// Hidden C++ exception states: #wind=1
__int64 **__fastcall std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_960577aeb4300bf5967ab1a5306790ae___(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        struct IUnknown *a4)
{
  __int64 v8; // rax
  std::_Ref_count_base *v9; // rbp
  int v10; // r15d

  while ( a2 != a3 )
  {
    v8 = a2[4];
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    }
    v9 = (std::_Ref_count_base *)a2[4];
    v10 = SHIsSameObject(*(struct IUnknown **)a2[3], a4);
    if ( v9 )
    {
      std::_Ref_count_base::_Decref(v9);
    }
    if ( v10 )
    {
      break;
    }
    a2 = (__int64 *)*a2;
  }
  *a1 = a2;
  return a1;
}
