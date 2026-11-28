/*
 * XREFs of ??$AddListener@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAAJV_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@PEAX@Z @ 0x18038AEE0
 * Callers:
 *     ?_RegisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z @ 0x18038BC20 (-_RegisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18007CBE0 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPP.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A6BCC (-InternalRelease@-$ComPtr@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$ObservablePropertyCallback@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@@AEAV_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@AEAPEAX@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$ObservablePropertyCallback@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@@@12@AEAV_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@AEAPEAX@Z @ 0x18038AFF4 (--$Make@V-$ObservablePropertyCallback@V_lambda_08ad1c0ae13e65432e5cb2e764299a3e_@@@@AEAV_lambda_.c)
 *     ?_HasListenerID@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@AEAA_NPEAX@Z @ 0x18038BBA8 (-_HasListenerID@-$ObservableProperty@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Int.c)
 */

__int64 __fastcall ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::AddListener<_lambda_08ad1c0ae13e65432e5cb2e764299a3e_>(
        _QWORD *a1,
        _DWORD **a2,
        __int64 a3)
{
  int v5; // esi
  __int64 v6; // rdx
  __int64 *v7; // rax
  IMalloc *v8; // r8
  __int64 v9; // rbx
  volatile int *v10; // rdx
  __int64 *v11; // rax
  __int64 v12; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF
  __int64 v16; // [rsp+58h] [rbp+20h] BYREF

  v15 = a3;
  if ( a3
    && (unsigned __int8)ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_HasListenerID(
                          a1,
                          a3) )
  {
    v5 = -2147024809;
    v6 = 75LL;
LABEL_15:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h",
      (const char *)(unsigned int)v5);
    goto LABEL_16;
  }
  v7 = (__int64 *)Microsoft::WRL::Details::Make<ObservablePropertyCallback<_lambda_08ad1c0ae13e65432e5cb2e764299a3e_>,_lambda_08ad1c0ae13e65432e5cb2e764299a3e_ &,void * &>(
                    &v16,
                    a2,
                    &v15);
  v5 = 0;
  v9 = *v7;
  *v7 = 0LL;
  v10 = (volatile int *)a1[4];
  if ( v10 != (volatile int *)a1[6]
    || (v5 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
               (__int64)(a1 + 3),
               (unsigned __int64)v10 + 1,
               v8),
        v5 >= 0) )
  {
    v11 = (__int64 *)(a1[3] + 8 * a1[4]++);
    if ( v11 )
    {
      *v11 = 0LL;
      if ( v11 != &v15 )
      {
        *v11 = v9;
        v9 = 0LL;
      }
    }
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  v12 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v5 < 0 )
  {
    v6 = 76LL;
    goto LABEL_15;
  }
LABEL_16:
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<SwitchItemFilteredCollection>>::InternalRelease(a2, v10);
  return (unsigned int)v5;
}
