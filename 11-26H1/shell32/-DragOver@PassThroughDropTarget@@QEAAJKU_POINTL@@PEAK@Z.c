/*
 * XREFs of ?DragOver@PassThroughDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180337854
 * Callers:
 *     ?PassThroughDragOver@CDefView@@UEAAJPEAUIItem@@KU_POINTL@@PEAK@Z @ 0x180341030 (-PassThroughDragOver@CDefView@@UEAAJPEAUIItem@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x18009EAEC (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18016DC78 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??$as@UDataPackageView@DataTransfer@ApplicationModel@Windows@winrt@@UIDataPackageView@234@$0A@@impl@winrt@@YA?AUDataPackageView@DataTransfer@ApplicationModel@Windows@1@PEAUIDataPackageView@345@@Z @ 0x1801F3700 (--$as@UDataPackageView@DataTransfer@ApplicationModel@Windows@winrt@@UIDataPackageView@234@$0A@@i.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Contains@?$consume_Windows_ApplicationModel_DataTransfer_IDataPackageView@UIDataPackageView@DataTransfer@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x180336574 (-Contains@-$consume_Windows_ApplicationModel_DataTransfer_IDataPackageView@UIDataPackageView@Dat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall PassThroughDropTarget::DragOver(
        PassThroughDropTarget *this,
        int a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  int v9; // esi
  unsigned int v10; // esi
  unsigned int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  __int64 *v14; // [rsp+30h] [rbp-68h] BYREF
  __int64 v15[4]; // [rsp+38h] [rbp-60h] BYREF
  unsigned int v16; // [rsp+58h] [rbp-40h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, void *, _QWORD **); // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( !*(_QWORD *)this
    || !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 5) + 32LL))(
          *((_QWORD *)this + 5),
          *(_QWORD *)this,
          0LL) )
  {
    *a4 = 0;
    return 0LL;
  }
  v17 = 0LL;
  if ( *(_QWORD *)this
    && (***(int (__fastcall ****)(_QWORD, GUID *, _QWORD))this)(
         *(_QWORD *)this,
         &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
         &v17) >= 0 )
  {
    winrt::impl::as<winrt::Windows::ApplicationModel::DataTransfer::DataPackageView,Windows::ApplicationModel::DataTransfer::IDataPackageView,0>(
      &v14,
      v17);
    winrt::param::hstring::hstring((winrt::param::hstring *)v15, L"FETabItem");
    if ( winrt::impl::consume_Windows_ApplicationModel_DataTransfer_IDataPackageView<winrt::Windows::ApplicationModel::DataTransfer::IDataPackageView>::Contains(
           &v14,
           v15) )
    {
      *a4 = 0;
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14);
      if ( v17 )
        winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v17);
      return 0LL;
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v14);
  }
  v9 = a2 | 1;
  if ( (a2 & 0x13) != 0 )
    v9 = a2;
  v10 = *((_DWORD *)this + 3) | v9;
  if ( *((_DWORD *)this + 2) == v10 && *((_BYTE *)this + 21) )
  {
    v11 = *((_DWORD *)this + 4);
    v16 = v11;
LABEL_20:
    *((_DWORD *)this + 2) = v10;
    *((_DWORD *)this + 4) = v11;
    *a4 = v11;
    if ( v17 )
      winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v17);
    return 0LL;
  }
  v16 = *a4;
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *, __int64))(**((_QWORD **)this + 5) + 40LL))(
    *((_QWORD *)this + 5),
    v10,
    &v16,
    1LL);
  v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 4) + 32LL))(
          *((_QWORD *)this + 4),
          v10,
          a3,
          &v16);
  v13 = v12;
  if ( v12 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, unsigned int *, __int64))(**((_QWORD **)this + 5) + 40LL))(
      *((_QWORD *)this + 5),
      v10,
      &v16,
      2LL);
    *((_BYTE *)this + 21) = 1;
    v11 = v16;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x368B,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    (const char *)(unsigned int)v12);
  if ( v17 )
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref((__int64 *)&v17);
  return v13;
}
