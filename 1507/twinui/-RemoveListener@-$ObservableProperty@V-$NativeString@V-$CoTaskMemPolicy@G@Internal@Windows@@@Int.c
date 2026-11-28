/*
 * XREFs of ?RemoveListener@?$ObservableProperty@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@QEAAJPEAX@Z @ 0x18038B684
 * Callers:
 *     ?_UnregisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z @ 0x18038BCC8 (-_UnregisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_G?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x180107398 (--_G-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::RemoveListener(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v2; // r15
  unsigned int v3; // r14d
  unsigned __int64 v6; // rsi
  __int64 v8; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 32);
  v3 = 0;
  v6 = 0LL;
  if ( v2 )
  {
    while ( (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 8 * v6) + 32LL))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v6)) != a2 )
    {
      if ( ++v6 >= v2 )
        goto LABEL_4;
    }
    if ( v6 < *(_QWORD *)(a1 + 32) )
    {
      Microsoft::WRL::ComPtr<IObservablePropertyCallback>::`scalar deleting destructor'((__int64 *)(*(_QWORD *)(a1 + 24)
                                                                                                  + 8 * v6));
      v8 = *(_QWORD *)(a1 + 32);
      if ( v6 != v8 - 1 )
        memmove(
          (void *)(*(_QWORD *)(a1 + 24) + 8 * v6),
          (const void *)(*(_QWORD *)(a1 + 24) + 8 * v6 + 8),
          8 * (v8 - v6) - 8);
      --*(_QWORD *)(a1 + 32);
    }
    else
    {
      v3 = -2147316575;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x56,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h",
        (const char *)0x80028CA1LL);
    }
    return v3;
  }
  else
  {
LABEL_4:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x59,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
