/*
 * XREFs of ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x18008BEE0
 * Callers:
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180088C10 (-SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ @ 0x180086930 (-_RaiseFocusEvent@CMultitaskingViewElementBase@@IEAAJXZ.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x180087320 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180089C40 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ @ 0x18008D858 (-_UpdateBorder@CSwitchItemElement@@IEAAXXZ.c)
 *     ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x1800935C0 (--_ECSwitchThumbnailFactory@@UEAAPEAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$FindEx@VElementCompare@ElementHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVElementCompare@ElementHelpers@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1801BEDD4 (--$FindEx@VElementCompare@ElementHelpers@@@-$CTSimpleFixedArray@V-$ComPtr@UIMultitaskingViewElem.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

void __fastcall CSwitchItemElement::SetFocused(CSwitchItemElement *this, char a2)
{
  _QWORD *v2; // rdi
  volatile int *v5; // rdx
  void (__fastcall *v6)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *); // rbx
  __int64 v7; // rsi
  __int64 v8; // r15
  __int64 v9; // rdx
  CSwitchThumbnailDeviceManager *v10; // rcx
  __int64 (__fastcall *v11)(CSwitchThumbnailFactory *); // rbx
  void *(__fastcall *v12)(CSwitchThumbnailFactory *__hidden, unsigned int); // rbx
  CMultitaskingViewElementBase *v13; // rsi
  void (__fastcall *v14)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *); // rbx
  int v15; // eax
  volatile int *v16; // rdx
  char v17; // bl
  struct IMultitaskingViewElement *v18; // r8
  volatile int *v19; // rdx
  volatile int *v20; // rdx
  bool v21; // zf
  int v22; // eax
  ElementHelpers *v23; // [rsp+38h] [rbp-39h] BYREF
  _BYTE v24[8]; // [rsp+40h] [rbp-31h] BYREF
  struct IMultitaskingViewElement *v25; // [rsp+48h] [rbp-29h] BYREF
  CMultitaskingViewElementBase *v26; // [rsp+50h] [rbp-21h] BYREF
  __int64 v27; // [rsp+58h] [rbp-19h] BYREF
  int v28; // [rsp+60h] [rbp-11h] BYREF
  __int64 v29; // [rsp+64h] [rbp-Dh]
  __int64 v30; // [rsp+6Ch] [rbp-5h]
  __int64 v31; // [rsp+74h] [rbp+3h]
  __int64 v32; // [rsp+7Ch] [rbp+Bh]
  int v33; // [rsp+84h] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v2 = (_QWORD *)*((_QWORD *)this + 69);
  if ( !v2 )
    goto LABEL_19;
  (*(void (__fastcall **)(_QWORD *))(*v2 + 8LL))(v2);
  (*(void (__fastcall **)(_QWORD *))(*v2 + 8LL))(v2);
  v6 = *(void (__fastcall **)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *))(*v2 + 24LL);
  if ( v6 == CSwitchThumbnailFactory::BeginUpdates )
  {
    v7 = v2[4];
    v6 = *(void (__fastcall **)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *))(*(_QWORD *)v7 + 24LL);
    if ( v6 == CSwitchThumbnailDeviceManager::BeginUpdates )
    {
      if ( ++*(_DWORD *)(v7 + 116) == 1 )
      {
        v8 = *(_QWORD *)(v7 + 16);
        if ( v8 )
        {
          if ( *(_QWORD *)(v7 + 24) )
          {
            v28 = 0;
            v29 = 0LL;
            v30 = 0LL;
            v31 = 0LL;
            v32 = 0LL;
            v33 = 0;
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 40LL))(v8, &v28);
            *(double *)(v7 + 120) = (double)SHIDWORD(v32) / (double)SHIDWORD(v31);
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v7 + 24) + 72LL))(
              *(_QWORD *)(v7 + 24),
              v9,
              0LL);
          }
        }
      }
      goto LABEL_11;
    }
    v10 = (CSwitchThumbnailDeviceManager *)v2[4];
  }
  else
  {
    v10 = (CSwitchThumbnailDeviceManager *)v2;
  }
  v6(v10, &GUID_NULL);
LABEL_11:
  v11 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *))(*v2 + 16LL);
  if ( v11 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchThumbnailFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
  {
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v2 + 12), v5) )
    {
      v12 = *(void *(__fastcall **)(CSwitchThumbnailFactory *__hidden, unsigned int))(*v2 + 128LL);
      if ( v12 == CSwitchThumbnailFactory::`vector deleting destructor' )
        CSwitchThumbnailFactory::`vector deleting destructor'((CSwitchThumbnailFactory *)v2, 1u);
      else
        v12((CSwitchThumbnailFactory *)v2, 1u);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  else
  {
    v11((CSwitchThumbnailFactory *)v2);
  }
LABEL_19:
  if ( *((_BYTE *)this + 168) != a2 )
  {
    *((_BYTE *)this + 168) = a2;
    CMultitaskingViewElementBase::_RaiseFocusEvent((IRawElementProviderSimple *)this);
  }
  if ( *((_BYTE *)this + 168) )
    goto LABEL_25;
  if ( *((_QWORD *)this + 20) )
    (*(void (__fastcall **)(CSwitchItemElement *, _QWORD))(*(_QWORD *)this + 280LL))(this, 0LL);
  if ( *((_BYTE *)this + 168) )
  {
LABEL_25:
    v13 = (CMultitaskingViewElementBase *)*((_QWORD *)this + 74);
    v14 = *(void (__fastcall **)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *))(*(_QWORD *)this + 280LL);
    if ( v14 == CMultitaskingViewElementBase::SetChildFocus )
    {
      v23 = (ElementHelpers *)*((_QWORD *)this + 20);
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v23);
      v25 = 0LL;
      if ( v13 )
      {
        v26 = v13;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v26);
        v15 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare>::FindEx<ElementHelpers::ElementCompare>(
                (char *)this + 8,
                v24,
                &v26,
                &v27,
                0LL);
        if ( v15 >= 0 )
        {
          v17 = 1;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x20F,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
            (const char *)(unsigned int)v15);
          v17 = 0;
        }
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v26, v16);
        if ( v17 )
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(
            &v25,
            (volatile int *)(*((_QWORD *)this + 1) + 8 * v27));
      }
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(
        (CMultitaskingViewElementBase **)this + 20,
        (volatile int *)&v25);
      if ( !ElementHelpers::IsSameElement(v23, v25, v18) )
      {
        if ( v23 )
          (*(void (__fastcall **)(ElementHelpers *, _QWORD))(*(_QWORD *)v23 + 288LL))(v23, 0LL);
        if ( v25 )
        {
          LOBYTE(v19) = 1;
          (*(void (__fastcall **)(struct IMultitaskingViewElement *, volatile int *))(*(_QWORD *)v25 + 288LL))(v25, v19);
        }
      }
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v25, v19);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v23, v20);
    }
    else
    {
      v14(this, *((struct IMultitaskingViewElement **)this + 74));
    }
  }
  v21 = *((_QWORD *)this + 73) == 0LL;
  v23 = 0LL;
  if ( !v21 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v22 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, ElementHelpers **))this + 73))(
            *((_QWORD *)this + 73),
            &GUID_5bed2cad_118b_40f9_a117_1e4d56972a52,
            &v23);
    if ( v22 >= 0 )
      (*(void (__fastcall **)(ElementHelpers *))(*(_QWORD *)v23 + 24LL))(v23);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x18A,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
        (const char *)(unsigned int)v22);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  CSwitchItemElement::_UpdateBorder(this);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v2 + 32LL))(v2, 0LL);
    (*(void (__fastcall **)(_QWORD *))(*v2 + 16LL))(v2);
  }
}
