/*
 * XREFs of ?_RegisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z @ 0x18038BC20
 * Callers:
 *     ?ItemAdded@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18038B280 (-ItemAdded@SwitchItemFilteredCollection@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@.c)
 *     ?SetTitleFilter@SwitchItemFilteredCollection@@UEAAJPEBG@Z @ 0x18038B870 (-SetTitleFilter@SwitchItemFilteredCollection@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A6BCC (-InternalRelease@-$ComPtr@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$AddListener@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAAJV_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@PEAX@Z @ 0x18038AEE0 (--$AddListener@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@-$ObservableProperty@V-$NativeString.c)
 */

__int64 __fastcall SwitchItemFilteredCollection::_RegisterItemForTitleChanges(
        SwitchItemFilteredCollection *this,
        struct IObservableItem *a2)
{
  _DWORD *v2; // rbx
  __int64 v5; // rax
  _QWORD *v6; // rax
  int v7; // eax
  volatile int *v8; // rdx
  unsigned int v9; // ebx
  int v11[2]; // [rsp+20h] [rbp-18h] BYREF
  struct IObservableItem *v12; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _DWORD *v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = (_DWORD *)*((_QWORD *)this + 37);
  v2 = v14;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v14);
  *(_QWORD *)v11 = v2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v11);
  v5 = *(_QWORD *)a2;
  v12 = a2;
  v6 = (_QWORD *)(*(__int64 (__fastcall **)(struct IObservableItem *))(v5 + 24))(a2);
  v7 = ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::AddListener<_lambda_08ad1c0ae13e65432e5cb2e764299a3e_>(
         v6,
         (_DWORD **)v11,
         (__int64)this);
  v9 = v7;
  if ( v7 >= 0 )
    v9 = 0;
  else
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x196,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
      (const char *)(unsigned int)v7);
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<SwitchItemFilteredCollection>>::InternalRelease(&v14, v8);
  return v9;
}
