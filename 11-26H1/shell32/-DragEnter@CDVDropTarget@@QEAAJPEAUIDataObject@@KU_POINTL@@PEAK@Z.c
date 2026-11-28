/*
 * XREFs of ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803373D8
 * Callers:
 *     ?DragEnter@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180337630 (-DragEnter@CDefView@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x18009EAEC (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800A255C (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B55C4 (-_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18016DC78 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??$DVDropTargetDragEnter@AEAKHAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEAK$$QEAH0AEAJ2AEAPEAUIItem@@@Z @ 0x1801C7E08 (--$DVDropTargetDragEnter@AEAKHAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEAK$$QEAH0AEAJ2AE.c)
 *     ??$as@UDataPackageView@DataTransfer@ApplicationModel@Windows@winrt@@UIDataPackageView@234@$0A@@impl@winrt@@YA?AUDataPackageView@DataTransfer@ApplicationModel@Windows@1@PEAUIDataPackageView@345@@Z @ 0x1801F3700 (--$as@UDataPackageView@DataTransfer@ApplicationModel@Windows@winrt@@UIDataPackageView@234@$0A@@i.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Contains@?$consume_Windows_ApplicationModel_DataTransfer_IDataPackageView@UIDataPackageView@DataTransfer@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180336574 (-Contains@-$consume_Windows_ApplicationModel_DataTransfer_IDataPackageView@UIDataPackageView@Dat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDVDropTarget::DragEnter(
        CDVDropTarget *this,
        IUnknown *punk,
        int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  const char *v9; // r9
  __int64 result; // rax
  __int64 v11[4]; // [rsp+40h] [rbp-98h] BYREF
  __int64 *v12; // [rsp+60h] [rbp-78h] BYREF
  void *v13; // [rsp+68h] [rbp-70h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, void *, _QWORD **); // [rsp+70h] [rbp-68h] BYREF
  int v15; // [rsp+78h] [rbp-60h] BYREF
  struct _POINTL v16; // [rsp+80h] [rbp-58h] BYREF
  struct _POINTL v17; // [rsp+88h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    v15 = a3;
    v16 = a4;
    v14 = 0LL;
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
           &v14) >= 0 )
    {
      winrt::impl::as<winrt::Windows::ApplicationModel::DataTransfer::DataPackageView,Windows::ApplicationModel::DataTransfer::IDataPackageView,0>(
        &v12,
        v14);
      winrt::param::hstring::hstring((winrt::param::hstring *)v11, L"FETabItem");
      if ( winrt::impl::consume_Windows_ApplicationModel_DataTransfer_IDataPackageView<winrt::Windows::ApplicationModel::DataTransfer::IDataPackageView>::Contains(
             &v12,
             v11) )
      {
        *a5 = 0;
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v12);
        if ( v14 )
          winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v14);
        return 0LL;
      }
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v12);
    }
    if ( *((_BYTE *)this + 1416) )
    {
      *a5 = 0;
      if ( v14 )
        winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v14);
      result = 0LL;
    }
    else
    {
      IUnknown_Set((IUnknown **)this, punk);
      *((_DWORD *)this + 8) = 0;
      *((_DWORD *)this + 15) = a3;
      CDVDropTarget::ReleaseCurrentDropTarget(this);
      *((_DWORD *)this + 6) = 0;
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
      *((_DWORD *)this + 4) = -1;
      v13 = 0LL;
      if ( *((_QWORD *)this + 94)
        && *((_QWORD *)this + 23)
        && CDefView::_GetDragHelper(
             (CDVDropTarget *)((char *)this - 544),
             &GUID_43886924_c7d0_462b_b6ee_8b2432d2bc88,
             &v13) >= 0 )
      {
        v17 = a4;
        v12 = 0LL;
        (*(void (__fastcall **)(_QWORD, GUID *, __int64 **))(**((_QWORD **)this + 94) + 392LL))(
          *((_QWORD *)this + 94),
          &GUID_bad720c2_1cfb_4c93_a340_4146d2ccc234,
          &v12);
        (*(void (__fastcall **)(void *, _QWORD, __int64 *, IUnknown *, struct _POINTL *, _DWORD))(*(_QWORD *)v13 + 64LL))(
          v13,
          *((_QWORD *)this + 23),
          v12,
          punk,
          &v17,
          0);
        SafeRelease<IUpdatableItemSet>((__int64 *)&v12);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      LODWORD(v12) = 0;
      DefViewTelemetry::DVDropTargetDragEnter<unsigned long &,int,unsigned long &,long &,long &,IItem * &>(
        (int *)a5,
        (int *)&v12,
        &v15,
        (int *)&v16,
        (unsigned int *)&v16.y,
        (__int64 *)this + 1);
      if ( v14 )
        winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v14);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x333A,
                           (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
                           v9);
  }
  return result;
}
