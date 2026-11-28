/*
 * XREFs of ?InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@AEBUtagPOINT@@@Z @ 0x1804CF0D4
 * Callers:
 *     ?Show@WindowArrangementView@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@AEBUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x1804CFCE0 (-Show@WindowArrangementView@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@AEBUtagPOINT@@W4SHOW_WIN.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A840C (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_4281ae20b3866cddb15bee7a86461c72_::operator() @ 0x1804CE654 (_lambda_4281ae20b3866cddb15bee7a86461c72_--operator().c)
 *     ?BuildSingleViewLayout@AppLayoutHelpers@@YAJPEAUIApplicationView@@PEAPEAUIAppLayout@@@Z @ 0x1804CEA0C (-BuildSingleViewLayout@AppLayoutHelpers@@YAJPEAUIApplicationView@@PEAPEAUIAppLayout@@@Z.c)
 *     ?CreateInstance@CDragVisual@@SAJW4DragVisualMode@@AEBU_GUID@@PEAPEAX@Z @ 0x1804DAFE4 (-CreateInstance@CDragVisual@@SAJW4DragVisualMode@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall WindowArrangementView::InitDragVisual(
        WindowArrangementView *this,
        struct IUnknown *a2,
        const struct tagPOINT *a3)
{
  int v3; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  char v11; // r14
  int v12; // eax
  __int64 v13; // rdx
  HRESULT v14; // eax
  volatile int *v15; // rdx
  struct IAppLayout **v16; // r8
  int v17; // eax
  __int64 v18; // rdx
  volatile int *v19; // rdx
  __int64 v21; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  IUnknown **p_punk; // [rsp+30h] [rbp-10h] BYREF
  char v24; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  IUnknown *punk; // [rsp+70h] [rbp+30h] BYREF
  CAppLayout *v27; // [rsp+88h] [rbp+48h] BYREF

  v3 = *((_DWORD *)this + 27);
  punk = 0LL;
  v7 = v3 != 0 ? 0xFFFFFFFD : 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  v9 = CDragVisual::CreateInstance(v7 + 4, v8, &punk);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x166,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_20;
  }
  IUnknown_SetSite(punk, a2);
  v21 = 0LL;
  p_punk = &punk;
  v11 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v12 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
          a2,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &v21);
  v10 = v12;
  if ( v12 < 0 )
  {
    v13 = 369LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_18;
  }
  ((void (__fastcall *)(IUnknown *, __int64))punk->__vftable[5].Release)(punk, v21);
  ((void (__fastcall *)(IUnknown *))punk->__vftable[6].QueryInterface)(punk);
  v12 = ((__int64 (__fastcall *)(IUnknown *))punk->__vftable[7].AddRef)(punk);
  v10 = v12;
  if ( v12 < 0 )
  {
    v13 = 373LL;
    goto LABEL_7;
  }
  ((void (__fastcall *)(IUnknown *, _QWORD))punk->__vftable[1].Release)(punk, *a3);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v14 = IUnknown_QueryService(
          *((IUnknown **)this + 1),
          &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
          &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
          &ppvOut);
  v10 = v14;
  if ( v14 >= 0 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v27, v15);
    v17 = AppLayoutHelpers::BuildSingleViewLayout(
            *((AppLayoutHelpers **)this + 8),
            (struct IApplicationView *)&v27,
            v16);
    v10 = v17;
    if ( v17 >= 0 )
    {
      v17 = ((__int64 (__fastcall *)(IUnknown *, CAppLayout *))punk->__vftable[3].QueryInterface)(punk, v27);
      v10 = v17;
      if ( v17 >= 0 )
      {
        ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))punk->__vftable[2].AddRef)(punk, *a3, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->__vftable[1].QueryInterface)(punk);
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
          (__int64 *)this + 7,
          (__int64 *)&punk);
        v11 = 0;
        v10 = 0;
        goto LABEL_16;
      }
      v18 = 383LL;
    }
    else
    {
      v18 = 381LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v17);
LABEL_16:
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v27, v19);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x17A,
    (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    (const char *)(unsigned int)v14);
LABEL_17:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  if ( v11 )
  {
    v24 = 0;
    lambda_4281ae20b3866cddb15bee7a86461c72_::operator()(&p_punk);
  }
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return v10;
}
