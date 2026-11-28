/*
 * XREFs of ?AddTempAppVisualsToLayoutOperation@WindowArrangementView@@AEAAJPEAUIAppLayoutOperationBuilder@@@Z @ 0x1804CE7DC
 * Callers:
 *     ?EndDrag@WindowArrangementView@@AEAAJ_N@Z @ 0x1804CEB50 (-EndDrag@WindowArrangementView@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1804BBB2C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

__int64 __fastcall WindowArrangementView::AddTempAppVisualsToLayoutOperation(
        WindowArrangementView *this,
        struct IAppLayoutOperationBuilder *a2)
{
  const struct tagLOCAL_OBJECT_ENTRY *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v16; // [rsp+20h] [rbp-10h] BYREF
  __int64 v17; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void *v19; // [rsp+60h] [rbp+30h] BYREF
  __int64 v20; // [rsp+68h] [rbp+38h] BYREF

  v19 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v19);
  v19 = 0LL;
  v5 = FindObjectInListAndCallCreator(v4, &CLSID_TempAppVisualArray, &GUID_c8b22b16_aa16_4dc8_8a95_5affc3bc78bd, &v19);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v17 = 0LL;
    v7 = *((_QWORD *)this + 6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 40LL))(v7, &v17);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 676LL;
LABEL_7:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v8);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      goto LABEL_22;
    }
    v8 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v19 + 48LL))(v19, v17);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 677LL;
      goto LABEL_7;
    }
    v16 = 0LL;
    v10 = *((_QWORD *)this + 7);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v16);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 104LL))(v10, &v16);
    v6 = v11;
    if ( v11 < 0 )
    {
      v12 = 681LL;
LABEL_12:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v11);
LABEL_20:
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v16);
      goto LABEL_21;
    }
    v11 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v19 + 48LL))(v19, v16);
    v6 = v11;
    if ( v11 < 0 )
    {
      v12 = 682LL;
      goto LABEL_12;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v13 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 6))(
            *((_QWORD *)this + 6),
            &GUID_114ed843_c914_443d_9588_6ffb643e73d0,
            &v20);
    v6 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v19 + 40LL))(v19, v20);
      v6 = v13;
      if ( v13 >= 0 )
      {
        (*(void (__fastcall **)(struct IAppLayoutOperationBuilder *, void *))(*(_QWORD *)a2 + 32LL))(a2, v19);
        v6 = 0;
        goto LABEL_19;
      }
      v14 = 687LL;
    }
    else
    {
      v14 = 686LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v13);
LABEL_19:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x2A0,
    (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    (const char *)(unsigned int)v5);
LABEL_22:
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v19);
  return v6;
}
