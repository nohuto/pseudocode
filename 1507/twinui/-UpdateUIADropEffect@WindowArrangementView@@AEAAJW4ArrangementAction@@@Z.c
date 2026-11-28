/*
 * XREFs of ?UpdateUIADropEffect@WindowArrangementView@@AEAAJW4ArrangementAction@@@Z @ 0x1804D0DAC
 * Callers:
 *     ?UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@Z @ 0x1804D0724 (-UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     TabletModeDragPattern::GenerateStringWithMap @ 0x1804D9940 (TabletModeDragPattern--GenerateStringWithMap.c)
 */

__int64 __fastcall WindowArrangementView::UpdateUIADropEffect(__int64 a1, int a2)
{
  __int64 v2; // rdi
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r14
  int v8; // esi
  int v9; // esi
  int v10; // esi
  int v11; // eax
  int v12; // eax
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v18; // [rsp+70h] [rbp+20h] BYREF
  __int64 v19; // [rsp+80h] [rbp+30h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v2 + 152LL))(
         v2,
         &GUID_959cb746_add4_483a_8acd_059d06f3798a,
         &v18);
  if ( v5 < 0 )
    goto LABEL_18;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 80LL))(v18, &v19);
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v6 = *(_QWORD *)(a1 + 64);
  v7 = 0LL;
  v15 = -1LL;
  v16 = -1LL;
  v14 = 0LL;
  v8 = a2 - 1;
  if ( !v8 )
  {
    v11 = 10275;
    goto LABEL_11;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v11 = 10276;
    goto LABEL_11;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v11 = 10260;
    goto LABEL_11;
  }
  if ( v10 == 1 )
  {
    v11 = 10262;
LABEL_11:
    v12 = TabletModeDragPattern::GenerateStringWithMap(1LL, v6, 0LL, v19, v11, &v14);
    v5 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x87,
        (__int64)"shell\\twinui\\tabletmode\\lib\\dragpattern.cpp",
        (const char *)(unsigned int)v12);
    v7 = v14;
    goto LABEL_14;
  }
  v5 = 0;
LABEL_14:
  if ( v5 >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 64LL))(v18, v7);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x304,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v5);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v5;
}
