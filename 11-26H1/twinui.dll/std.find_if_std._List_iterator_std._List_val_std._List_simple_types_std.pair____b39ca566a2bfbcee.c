/*
 * XREFs of std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_864298cd80e95d490f2720c0bb5c0bdd___
 * Callers:
 *     ?OnChromeOffsetsChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z
 *     ?OnCommand@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 *     ?OnPositionChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_864298cd80e95d490f2720c0bb5c0bdd___(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v8; // rax
  __int64 v9; // r13
  std::_Ref_count_base *v10; // r15
  __int64 v11; // rbp
  bool v12; // bp
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  while ( a2 != a3 )
  {
    v8 = a2[4];
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    }
    v9 = a2[3];
    v10 = (std::_Ref_count_base *)a2[4];
    v14 = *(_QWORD *)(v9 + 8);
    v11 = v14;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
    v12 = v11
       && (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v9 + 8) + 24LL))(*(_QWORD *)(v9 + 8), a4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    if ( v10 )
    {
      std::_Ref_count_base::_Decref(v10);
    }
    if ( v12 )
    {
      break;
    }
    a2 = (_QWORD *)*a2;
  }
  *a1 = a2;
  return a1;
}
