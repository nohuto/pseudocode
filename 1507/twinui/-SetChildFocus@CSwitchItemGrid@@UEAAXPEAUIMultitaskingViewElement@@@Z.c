/*
 * XREFs of ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180088C10
 * Callers:
 *     ?SetFocused@CSwitchItemGrid@@UEAAX_N@Z @ 0x180088AE0 (-SetFocused@CSwitchItemGrid@@UEAAX_N@Z.c)
 *     ?KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800892E0 (-KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z @ 0x180099F00 (-Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180083780 (-SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x180083D80 (-SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x180087320 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180089C40 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18008A6B8 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?SetFocused@CSwitchItemElement@@UEAAX_N@Z @ 0x18008BEE0 (-SetFocused@CSwitchItemElement@@UEAAX_N@Z.c)
 *     ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ @ 0x18008D858 (-_UpdateBorder@CSwitchItemElement@@IEAAXXZ.c)
 *     ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x1800935C0 (--_ECSwitchThumbnailFactory@@UEAAPEAXI@Z.c)
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x18009B924 (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RepaintCloseButton@CSwitchItemElement@@IEAAXXZ @ 0x1801BBC24 (-_RepaintCloseButton@CSwitchItemElement@@IEAAXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

void __fastcall CSwitchItemGrid::SetChildFocus(CSwitchItemGrid *this, struct IMultitaskingViewElement *a2)
{
  CMultitaskingViewElementBase *v2; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  CMultitaskingViewElementBase *v7; // rax
  __int64 v8; // rcx
  char v9; // bl
  struct IMultitaskingViewElement *v10; // r8
  volatile int *v11; // rdx
  CMultitaskingViewElementBase *v12; // r14
  void (__fastcall *v13)(CSwitchItemElement *__hidden, bool); // rbx
  _QWORD *v14; // rbx
  CSwitchThumbnailFactory *v15; // rdi
  void (__fastcall *v16)(CSwitchThumbnailFactory *__hidden, const struct _GUID *); // rsi
  CSwitchThumbnailDeviceManager *v17; // rsi
  void (__fastcall *v18)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *); // rdi
  __int64 v19; // r12
  __int64 v20; // rdx
  __int64 (__fastcall *v21)(CSwitchThumbnailFactory *); // rdi
  void *(__fastcall *v22)(CSwitchThumbnailFactory *__hidden, unsigned int); // rdi
  void (__fastcall *v23)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *); // rbx
  void (__fastcall *v24)(CSwitchItemElement *__hidden, bool); // rdi
  int v25; // eax
  CMultitaskingViewElementBase *v26; // rsi
  void (__fastcall *v27)(CScrollViewer *__hidden, struct IMultitaskingViewElement *); // rbx
  __int64 (__fastcall *v28)(__m128i *, struct IMultitaskingViewElement **); // r12
  __int64 v29; // rax
  CScrollViewer *v30; // r13
  __m128i *v31; // rdi
  _DWORD *v32; // rax
  __m128i v33; // xmm0
  int v34; // edx
  int v35; // ecx
  int v36; // edx
  struct IMultitaskingViewElement **v37; // rax
  __int64 *v38; // rsi
  int v39; // r15d
  struct IMultitaskingViewElement *v40; // rbx
  int v41; // r14d
  __int64 v42; // rax
  int v43; // r15d
  int v44; // r14d
  __m128i v45; // xmm0
  __int64 v46; // rax
  CMultitaskingViewElementBase *v47; // rdi
  struct IMultitaskingViewElement *v48; // [rsp+28h] [rbp-59h] BYREF
  CMultitaskingViewElementBase *v49; // [rsp+30h] [rbp-51h] BYREF
  struct IMultitaskingViewElement *v50; // [rsp+38h] [rbp-49h] BYREF
  CMultitaskingViewElementBase *v51; // [rsp+40h] [rbp-41h] BYREF
  __m128i v52; // [rsp+48h] [rbp-39h] BYREF
  int v53; // [rsp+58h] [rbp-29h] BYREF
  __int64 v54; // [rsp+5Ch] [rbp-25h]
  __int64 v55; // [rsp+64h] [rbp-1Dh]
  __int64 v56; // [rsp+6Ch] [rbp-15h]
  __int64 v57; // [rsp+74h] [rbp-Dh]
  int v58; // [rsp+7Ch] [rbp-5h]
  _BYTE v59[16]; // [rsp+80h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v2 = (CMultitaskingViewElementBase *)*((_QWORD *)this + 20);
  v49 = v2;
  if ( v2 )
    (*(void (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v2 + 8LL))(v2);
  v48 = 0LL;
  if ( a2 )
  {
    v50 = a2;
    (*(void (__fastcall **)(struct IMultitaskingViewElement *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = 0LL;
    v6 = 0LL;
    if ( *((_QWORD *)this + 2) )
    {
      v7 = v50;
      do
      {
        v8 = *((_QWORD *)this + 1);
        if ( *(_QWORD *)(v8 + 8 * v6) )
        {
          if ( (unsigned int)SHIsSameObject(*(CMultitaskingViewElementBase **)(v8 + 8 * v6), v7) )
          {
            v5 = v6;
            v9 = 1;
            goto LABEL_11;
          }
          v7 = v50;
        }
        ++v6;
      }
      while ( v6 < *((_QWORD *)this + 2) );
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x20F,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
      (const char *)0x8002802BLL);
    v9 = 0;
LABEL_11:
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v50);
    if ( v9 )
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&v48, *((_QWORD *)this + 1) + 8 * v5);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=((char *)this + 160, &v48);
  if ( !ElementHelpers::IsSameElement(v49, v48, v10) )
  {
    v12 = v49;
    if ( v49 )
    {
      v13 = *(void (__fastcall **)(CSwitchItemElement *__hidden, bool))(*(_QWORD *)v49 + 288LL);
      if ( v13 == CSwitchItemElement::SetFocused )
      {
        v14 = (_QWORD *)*((_QWORD *)v49 + 69);
        if ( v14 )
          (*(void (__fastcall **)(_QWORD))(*v14 + 8LL))(*((_QWORD *)v49 + 69));
        v52.m128i_i64[0] = (__int64)v14;
        v15 = (CSwitchThumbnailFactory *)v14;
        if ( v14 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v14 + 8LL))(v14);
          v15 = (CSwitchThumbnailFactory *)v52.m128i_i64[0];
        }
        v52.m128i_i64[1] = 0LL;
        if ( v15 )
        {
          v16 = *(void (__fastcall **)(CSwitchThumbnailFactory *__hidden, const struct _GUID *))(*(_QWORD *)v15 + 24LL);
          if ( v16 == CSwitchThumbnailFactory::BeginUpdates )
          {
            v17 = (CSwitchThumbnailDeviceManager *)*((_QWORD *)v15 + 4);
            v18 = *(void (__fastcall **)(CSwitchThumbnailDeviceManager *__hidden, const struct _GUID *))(*(_QWORD *)v17 + 24LL);
            if ( v18 == CSwitchThumbnailDeviceManager::BeginUpdates )
            {
              if ( ++*((_DWORD *)v17 + 29) == 1 )
              {
                v19 = *((_QWORD *)v17 + 2);
                if ( v19 )
                {
                  if ( *((_QWORD *)v17 + 3) )
                  {
                    v53 = 0;
                    v54 = 0LL;
                    v55 = 0LL;
                    v56 = 0LL;
                    v57 = 0LL;
                    v58 = 0;
                    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 40LL))(v19, &v53);
                    *((double *)v17 + 15) = (double)SHIDWORD(v57) / (double)SHIDWORD(v56);
                    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)v17 + 3) + 72LL))(
                      *((_QWORD *)v17 + 3),
                      v20,
                      0LL);
                  }
                }
              }
            }
            else
            {
              v18(v17, &GUID_NULL);
            }
          }
          else
          {
            v16(v15, &GUID_NULL);
          }
          if ( v52.m128i_i64[1] )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v52.m128i_i64[1] + 24LL))(v52.m128i_i64[1]);
        }
        if ( v14 )
        {
          v21 = *(__int64 (__fastcall **)(CSwitchThumbnailFactory *))(*v14 + 16LL);
          if ( v21 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchThumbnailFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          {
            if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
                    (Microsoft::WRL::Details *)((char *)v14 + 12),
                    v11) )
            {
              v22 = *(void *(__fastcall **)(CSwitchThumbnailFactory *__hidden, unsigned int))(*v14 + 128LL);
              if ( v22 == CSwitchThumbnailFactory::`vector deleting destructor' )
                CSwitchThumbnailFactory::`vector deleting destructor'((CSwitchThumbnailFactory *)v14, 1u);
              else
                v22((CSwitchThumbnailFactory *)v14, 1u);
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                     + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
            }
          }
          else
          {
            v21((CSwitchThumbnailFactory *)v14);
          }
        }
        CMultitaskingViewElementBase::SetFocused(v12, 0LL);
        if ( *((_BYTE *)v12 + 168) )
        {
          v23 = *(void (__fastcall **)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *))(*(_QWORD *)v12 + 280LL);
          if ( v23 == CMultitaskingViewElementBase::SetChildFocus )
            CMultitaskingViewElementBase::SetChildFocus(v12, *((struct IMultitaskingViewElement **)v12 + 74));
          else
            v23(v12, *((struct IMultitaskingViewElement **)v12 + 74));
        }
        CSwitchItemElement::_RepaintCloseButton(v12);
        CSwitchItemElement::_UpdateBorder(v12);
        DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v52);
      }
      else
      {
        v13(v49, 0);
      }
    }
    if ( v48 )
    {
      v24 = *(void (__fastcall **)(CSwitchItemElement *__hidden, bool))(*(_QWORD *)v48 + 288LL);
      if ( v24 == CSwitchItemElement::SetFocused )
      {
        CSwitchItemElement::SetFocused(v48, 1);
      }
      else
      {
        LOBYTE(v11) = 1;
        v24(v48, (bool)v11);
      }
    }
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v48);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v49);
  v51 = 0LL;
  if ( a2 && *((_QWORD *)this + 9) )
  {
    v25 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, CMultitaskingViewElementBase **))this + 9))(
            *((_QWORD *)this + 9),
            &GUID_2ee57b14_e8de_441b_ba80_94bbf2ee0423,
            &v51);
    if ( v25 >= 0 )
    {
      v26 = v51;
      v49 = v51;
      v27 = *(void (__fastcall **)(CScrollViewer *__hidden, struct IMultitaskingViewElement *))(*(_QWORD *)v51 + 24LL);
      if ( v27 == CScrollViewer::ScrollIntoView )
      {
        v28 = (__int64 (__fastcall *)(__m128i *, struct IMultitaskingViewElement **))Geometry::CRect::GetVerticalSegment;
        if ( (*(unsigned __int8 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v51 + 96LL))(v51) )
          v28 = (__int64 (__fastcall *)(__m128i *, struct IMultitaskingViewElement **))&Geometry::CRect::GetHorizontalSegment;
        v29 = (*(__int64 (__fastcall **)(struct IMultitaskingViewElement *, _BYTE *))(*(_QWORD *)a2 + 96LL))(a2, v59);
        v30 = (CMultitaskingViewElementBase *)((char *)v26 - 200);
        v31 = (__m128i *)v29;
        v32 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, struct IMultitaskingViewElement **))(*((_QWORD *)v26 - 25)
                                                                                               + 120LL))(
                          (__int64)v26 - 200,
                          &v50);
        v52 = *v31;
        v33 = v52;
        v34 = v32[1];
        v35 = -*v32;
        v52.m128i_i32[2] -= *v32;
        v36 = -v34;
        v52.m128i_i32[3] += v36;
        v52.m128i_i32[1] += v36;
        v52.m128i_i32[0] = v35 + _mm_cvtsi128_si32(v33);
        v37 = (struct IMultitaskingViewElement **)v28(&v52, &v48);
        v38 = (__int64 *)*((_QWORD *)v26 + 5);
        v39 = -*((_DWORD *)v30 + 12);
        v40 = *v37;
        v41 = -*((_DWORD *)v30 + 13);
        v42 = *v38;
        v50 = v40;
        v43 = -v39;
        v44 = -v41;
        v52 = *(__m128i *)(*(__int64 (__fastcall **)(__int64 *, _BYTE *))(v42 + 32))(v38, v59);
        v45 = v52;
        v52.m128i_i32[2] += v43;
        v52.m128i_i32[3] += v44;
        v52.m128i_i32[1] += v44;
        v52.m128i_i32[0] = v43 + _mm_cvtsi128_si32(v45);
        v46 = *(_QWORD *)v28(&v52, &v48);
        if ( (int)v40 < (int)v46 || SHIDWORD(v50) > SHIDWORD(v46) )
        {
          if ( SHIDWORD(v50) <= SHIDWORD(v46) )
          {
            if ( (int)v40 < (int)v46 )
              CScrollViewer::_ApplyScroll(v30, v46 + *((_DWORD *)v49 + 12) - (_DWORD)v40, 0);
          }
          else
          {
            CScrollViewer::_ApplyScroll(v30, HIDWORD(v46) + *((_DWORD *)v49 + 12) - HIDWORD(v50), 0);
          }
        }
      }
      else
      {
        v27(v51, a2);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x134,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
        (const char *)(unsigned int)v25);
    }
  }
  v47 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v47 + 16LL))(v47);
  }
}
