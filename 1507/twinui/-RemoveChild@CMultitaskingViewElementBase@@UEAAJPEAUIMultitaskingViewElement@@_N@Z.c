/*
 * XREFs of ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x180084D60
 * Callers:
 *     ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180084C00 (-RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?RemoveChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800895E0 (-RemoveChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?RemoveChild@CMultitaskingViewFrameElement@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x180098670 (-RemoveChild@CMultitaskingViewFrameElement@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?GetRootWindow@CMultitaskingViewFrameElement@@UEAAPEAUHWND__@@XZ @ 0x1800634A0 (-GetRootWindow@CMultitaskingViewFrameElement@@UEAAPEAUHWND__@@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ResetCapture@CMultitaskingViewElementBase@@IEAAXXZ @ 0x1800868EC (-_ResetCapture@CMultitaskingViewElementBase@@IEAAXXZ.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x180087320 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180089C40 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ChildBecameEmpty@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x180098020 (-ChildBecameEmpty@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIMultitaskingViewDragSource@@U?$InterfaceList@UISwitchItemThumbnailElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180393088 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCShrinkButtonElement@@U-$InterfaceList@UIMultit.c)
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039440C (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::RemoveChild(
        CMultitaskingViewElementBase *this,
        struct IMultitaskingViewElement *a2,
        char a3)
{
  __int64 (__fastcall *v5)(); // rbx
  struct IMultitaskingViewElement *v6; // rdi
  unsigned int v7; // r12d
  int (__fastcall **v8)(struct IMultitaskingViewElement *, GUID *, __int64 *); // rax
  int v9; // esi
  int *v10; // rdx
  int *v11; // rax
  __int64 *v12; // rcx
  __int64 *v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rax
  CMultitaskingViewElementBase *v17; // r14
  void (__fastcall *v18)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *); // rbx
  SAFEARRAY *v19; // rdi
  SAFEARRAY *v20; // rbx
  SAFEARRAY *v21; // rcx
  CMultitaskingViewElementBase *v22; // rax
  int (__fastcall **v23)(CMultitaskingViewElementBase *, GUID *, __int64 *); // rax
  SAFEARRAY *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rsi
  int (__fastcall **v27)(SAFEARRAY *, GUID *, __int64 *); // rax
  ElementHelpers *v28; // rbx
  struct IMultitaskingViewElement *v29; // rdi
  __int64 v30; // rax
  unsigned __int64 v31; // rsi
  CMultitaskingViewElementBase *v32; // rcx
  char v33; // si
  struct IMultitaskingViewElement *v34; // r8
  __int64 v35; // rdx
  int v36; // eax
  __int64 *v37; // rdi
  unsigned __int64 v38; // rsi
  struct IMultitaskingViewElement *v39; // rdi
  int (__fastcall **v40)(struct IMultitaskingViewElement *, GUID *, __int64 *); // rax
  int v41; // r14d
  bool v42; // zf
  unsigned int v43; // ebx
  __int64 v45; // rax
  __int64 v46; // rdi
  __int64 v47; // r8
  struct IMultitaskingViewElement *v48; // rax
  HWND (__fastcall *v49)(CMultitaskingViewFrameElement *); // rbx
  __int64 v50; // rdi
  HWND v51; // rax
  __int64 v52; // rax
  int v53; // esi
  __int64 (__fastcall *v54)(CMultitaskingViewElementBase *, const struct _GUID *, void **); // rbx
  _QWORD *v55; // rbx
  _QWORD *v56; // rax
  _QWORD *v57; // rdi
  int v58; // r14d
  struct Microsoft::WRL::Details::ModuleBase *v59; // r14
  __int64 v60; // rax
  __int64 (__fastcall ***v61)(_QWORD, GUID *, IRawElementProviderSimple **); // rdi
  __int64 v62; // rbx
  int v63; // eax
  _QWORD *v64; // rdi
  __int64 (__fastcall *v65)(CMultitaskingViewElementBase *, const struct _GUID *, void **); // rbx
  _QWORD *v66; // rdi
  _QWORD *v67; // rax
  _QWORD *v68; // rbx
  int v69; // r14d
  struct Microsoft::WRL::Details::ModuleBase *v70; // r14
  __int64 (__fastcall ***v71)(_QWORD, GUID *, _QWORD **); // r14
  __int64 v72; // rbx
  int v73; // eax
  _QWORD *v74; // r14
  __int64 (__fastcall *v75)(AccessibleElementBase *, struct tagSAFEARRAY **); // rbx
  __int64 v76; // rdi
  _QWORD *v77; // rax
  __int64 v78; // rdi
  bool v79; // al
  SAFEARRAY *v80; // r9
  LONG v81; // ecx
  HRESULT v82; // eax
  __int64 v83; // rdi
  HRESULT v84; // eax
  __int64 v85; // rdx
  IRawElementProviderSimple *v86; // rbx
  UINT Dim; // eax
  _QWORD *v88; // rdi
  IRawElementProviderSimple *v89; // rdi
  __int64 (__fastcall *v90)(CMultitaskingViewElementBase *__hidden, struct IMultitaskingViewElement *); // rbx
  __int64 v91; // rbx
  __int64 v92; // rdi
  CMultitaskingViewElementBase *v93; // rbx
  char *v94; // rax
  __int64 v95; // rsi
  int v96; // eax
  __int64 v97; // rsi
  void (__fastcall *v98)(CMultitaskingViewElementBase **); // rbx
  char v99; // [rsp+38h] [rbp-D0h]
  bool v100; // [rsp+38h] [rbp-D0h]
  LONG rgIndices; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v102; // [rsp+40h] [rbp-C8h]
  SAFEARRAY *v103; // [rsp+48h] [rbp-C0h] BYREF
  SAFEARRAY *psa; // [rsp+50h] [rbp-B8h]
  _QWORD *v105; // [rsp+58h] [rbp-B0h] BYREF
  CMultitaskingViewElementBase *v106; // [rsp+60h] [rbp-A8h] BYREF
  __int64 *v107; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v108; // [rsp+70h] [rbp-98h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+78h] [rbp-90h] BYREF
  SAFEARRAY *v110; // [rsp+80h] [rbp-88h] BYREF
  CMultitaskingViewElementBase *v111; // [rsp+88h] [rbp-80h] BYREF
  __int64 v112; // [rsp+90h] [rbp-78h] BYREF
  __int64 v113; // [rsp+98h] [rbp-70h] BYREF
  __int64 v114; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v115; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v116; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v117; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v118; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v119; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v120; // [rsp+D0h] [rbp-38h] BYREF
  int v121[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD *v122; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v123; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v124; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v125; // [rsp+F8h] [rbp-10h] BYREF
  ElementHelpers *v126; // [rsp+100h] [rbp-8h] BYREF
  void *ppvData; // [rsp+108h] [rbp+0h] BYREF
  CMultitaskingViewElementBase *v128; // [rsp+110h] [rbp+8h] BYREF
  __int64 v129; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v130[2]; // [rsp+120h] [rbp+18h] BYREF
  char v131; // [rsp+130h] [rbp+28h] BYREF
  _DWORD v132[4]; // [rsp+138h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]

  LOBYTE(v102) = a3;
  v130[1] = a2;
  if ( a2 )
  {
    v5 = *(__int64 (__fastcall **)())(*(_QWORD *)a2 + 8LL);
    if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(a2);
    else
      ((void (__fastcall *)(struct IMultitaskingViewElement *))v5)(a2);
  }
  v6 = (struct IMultitaskingViewElement *)*((_QWORD *)this + 20);
  v7 = 0;
  if ( !a2 || !v6 )
  {
    if ( a2 != v6 )
      goto LABEL_94;
LABEL_15:
    (*(void (__fastcall **)(CMultitaskingViewElementBase *, __int64 **, struct IMultitaskingViewElement *, __int64, _DWORD))(*(_QWORD *)this + 264LL))(
      this,
      &v107,
      a2,
      5LL,
      0);
    if ( !v107 )
    {
      v11 = (int *)(*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, __int64 *, struct IMultitaskingViewElement *, __int64, _DWORD))(*(_QWORD *)this + 264LL))(
                     this,
                     &v125,
                     a2,
                     6LL,
                     0);
      v10 = v121;
      v12 = 0LL;
      if ( v121 != v11 )
      {
        v12 = *(__int64 **)v11;
        *(_QWORD *)v11 = 0LL;
      }
      v13 = v107;
      *(_QWORD *)v121 = v107;
      v107 = v12;
      if ( *(_QWORD *)v121 )
      {
        v14 = *v13;
        *(_QWORD *)v121 = 0LL;
        (*(void (__fastcall **)(__int64 *))(v14 + 16))(v13);
      }
      v15 = v125;
      if ( v125 )
      {
        v125 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    v16 = *(_QWORD *)this;
    v17 = (CMultitaskingViewElementBase *)v107;
    v106 = (CMultitaskingViewElementBase *)v107;
    v18 = *(void (__fastcall **)(CMultitaskingViewElementBase *, struct IMultitaskingViewElement *))(v16 + 280);
    if ( v18 == CMultitaskingViewElementBase::SetChildFocus )
    {
      v19 = (SAFEARRAY *)*((_QWORD *)this + 20);
      if ( v19 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)&v19->cDims + 8LL))(*((_QWORD *)this + 20));
      v20 = 0LL;
      if ( !v17 )
        goto LABEL_43;
      (*(void (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v17 + 8LL))(v17);
      v21 = 0LL;
      psa = 0LL;
      v103 = 0LL;
      if ( !*((_QWORD *)this + 2) )
      {
LABEL_39:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x20F,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
          (const char *)0x8002802BLL);
        v99 = 0;
        goto LABEL_40;
      }
      while ( 1 )
      {
        v22 = *(CMultitaskingViewElementBase **)(*((_QWORD *)this + 1) + 8LL * (_QWORD)v21);
        v111 = v22;
        if ( v22 )
        {
          if ( v22 == v17 )
            goto LABEL_38;
          v23 = *(int (__fastcall ***)(CMultitaskingViewElementBase *, GUID *, __int64 *))v22;
          v119 = 0LL;
          v114 = 0LL;
          if ( (*v23)(v111, &GUID_00000000_0000_0000_c000_000000000046, &v119) >= 0 )
          {
            rgIndices = (**(__int64 (__fastcall ***)(CMultitaskingViewElementBase *, GUID *, __int64 *))v17)(
                          v17,
                          &GUID_00000000_0000_0000_c000_000000000046,
                          &v114);
            if ( rgIndices >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v114 + 16LL))(v114);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v119 + 16LL))(v119);
            if ( rgIndices >= 0 && v119 == v114 )
            {
              v17 = v106;
              v21 = v103;
LABEL_38:
              psa = v21;
              v99 = 1;
LABEL_40:
              (*(void (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v17 + 16LL))(v17);
              if ( v99 )
              {
                v25 = *(_QWORD *)(*((_QWORD *)this + 1) + 8LL * (_QWORD)psa);
                if ( v25 )
                {
                  v20 = *(SAFEARRAY **)(*((_QWORD *)this + 1) + 8LL * (_QWORD)psa);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
                }
              }
LABEL_43:
              if ( *((SAFEARRAY **)this + 20) != v20 )
              {
                if ( v20 )
                  (*(void (__fastcall **)(SAFEARRAY *))(*(_QWORD *)&v20->cDims + 8LL))(v20);
                v26 = *((_QWORD *)this + 20);
                *((_QWORD *)this + 20) = v20;
                if ( v26 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
              }
              if ( v19 && v20 )
              {
                if ( v19 == v20 )
                  goto LABEL_62;
                v27 = *(int (__fastcall ***)(SAFEARRAY *, GUID *, __int64 *))&v19->cDims;
                v116 = 0LL;
                v118 = 0LL;
                if ( (*v27)(v19, &GUID_00000000_0000_0000_c000_000000000046, &v116) >= 0 )
                {
                  rgIndices = (**(__int64 (__fastcall ***)(SAFEARRAY *, GUID *, __int64 *))&v20->cDims)(
                                v20,
                                &GUID_00000000_0000_0000_c000_000000000046,
                                &v118);
                  if ( rgIndices >= 0 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v118 + 16LL))(v118);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v116 + 16LL))(v116);
                  if ( rgIndices >= 0 && v116 == v118 )
                  {
LABEL_62:
                    if ( v20 )
                      (*(void (__fastcall **)(SAFEARRAY *))(*(_QWORD *)&v20->cDims + 16LL))(v20);
                    goto LABEL_64;
                  }
                }
              }
              else if ( v19 == v20 )
              {
                goto LABEL_62;
              }
              if ( v19 )
                (*(void (__fastcall **)(SAFEARRAY *, _QWORD))(*(_QWORD *)&v19->cDims + 288LL))(v19, 0LL);
              if ( v20 )
              {
                LOBYTE(v10) = 1;
                (*(void (__fastcall **)(SAFEARRAY *, int *))(*(_QWORD *)&v20->cDims + 288LL))(v20, v10);
                goto LABEL_62;
              }
LABEL_64:
              if ( v19 )
LABEL_65:
                (*(void (__fastcall **)(SAFEARRAY *))(*(_QWORD *)&v19->cDims + 16LL))(v19);
              goto LABEL_92;
            }
            v17 = v106;
          }
        }
        v24 = (SAFEARRAY *)((char *)&v103->cDims + 1);
        v103 = v24;
        if ( (unsigned __int64)v24 >= *((_QWORD *)this + 2) )
          goto LABEL_39;
        v21 = v24;
      }
    }
    if ( v18 != CSwitchItemGrid::SetChildFocus )
    {
      v18(this, (struct IMultitaskingViewElement *)v107);
      goto LABEL_92;
    }
    v28 = (ElementHelpers *)*((_QWORD *)this + 20);
    v126 = v28;
    if ( v28 )
      (*(void (__fastcall **)(ElementHelpers *))(*(_QWORD *)v28 + 8LL))(v28);
    v106 = 0LL;
    v29 = 0LL;
    if ( v17 )
    {
      v30 = *(_QWORD *)v17;
      v128 = v17;
      (*(void (__fastcall **)(CMultitaskingViewElementBase *))(v30 + 8))(v17);
      v31 = 0LL;
      psa = 0LL;
      if ( *((_QWORD *)this + 2) )
      {
        while ( 1 )
        {
          v32 = *(CMultitaskingViewElementBase **)(*((_QWORD *)this + 1) + 8 * v31);
          if ( v32 )
          {
            if ( (unsigned int)SHIsSameObject(v32, v17) )
              break;
          }
          if ( ++v31 >= *((_QWORD *)this + 2) )
            goto LABEL_74;
        }
        psa = (SAFEARRAY *)v31;
        v33 = 1;
      }
      else
      {
LABEL_74:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x20F,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
          (const char *)0x8002802BLL);
        v33 = 0;
      }
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v128);
      if ( v33 )
      {
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&v106, *((_QWORD *)this + 1) + 8LL * (_QWORD)psa);
        v29 = v106;
      }
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=((char *)this + 160, &v106);
    if ( !ElementHelpers::IsSameElement(v28, v29, v34) )
    {
      if ( v28 )
        (*(void (__fastcall **)(ElementHelpers *, _QWORD))(*(_QWORD *)v28 + 288LL))(v28, 0LL);
      if ( v29 )
      {
        LOBYTE(v35) = 1;
        (*(void (__fastcall **)(struct IMultitaskingViewElement *, __int64))(*(_QWORD *)v29 + 288LL))(v29, v35);
      }
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v106);
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v126);
    v103 = 0LL;
    v19 = 0LL;
    if ( v17 && *((_QWORD *)this + 9) )
    {
      v36 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, SAFEARRAY **))this + 9))(
              *((_QWORD *)this + 9),
              &GUID_2ee57b14_e8de_441b_ba80_94bbf2ee0423,
              &v103);
      if ( v36 >= 0 )
        (*(void (__fastcall **)(SAFEARRAY *, CMultitaskingViewElementBase *))(*(_QWORD *)&v103->cDims + 24LL))(
          v103,
          v17);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x134,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
          (const char *)(unsigned int)v36);
      v19 = v103;
    }
    if ( v19 )
    {
      v103 = 0LL;
      goto LABEL_65;
    }
LABEL_92:
    v37 = v107;
    if ( v107 )
    {
      v107 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v37 + 16))(v37);
    }
    goto LABEL_94;
  }
  if ( a2 == v6 )
    goto LABEL_15;
  v8 = *(int (__fastcall ***)(struct IMultitaskingViewElement *, GUID *, __int64 *))a2;
  v117 = 0LL;
  v113 = 0LL;
  if ( (*v8)(a2, &GUID_00000000_0000_0000_c000_000000000046, &v117) >= 0 )
  {
    v9 = (**(__int64 (__fastcall ***)(struct IMultitaskingViewElement *, GUID *, __int64 *))v6)(
           v6,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v113);
    if ( v9 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v113 + 16LL))(v113);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v117 + 16LL))(v117);
    if ( v9 >= 0 && v117 == v113 )
      goto LABEL_15;
  }
LABEL_94:
  v38 = 0LL;
  if ( !*((_QWORD *)this + 2) )
  {
LABEL_106:
    v43 = -2147319765;
    goto LABEL_107;
  }
  while ( 1 )
  {
    v39 = *(struct IMultitaskingViewElement **)(*((_QWORD *)this + 1) + 8 * v38);
    if ( !v39 || !a2 )
      break;
    if ( v39 == a2 )
      goto LABEL_111;
    v40 = *(int (__fastcall ***)(struct IMultitaskingViewElement *, GUID *, __int64 *))v39;
    v115 = 0LL;
    v112 = 0LL;
    if ( (*v40)(v39, &GUID_00000000_0000_0000_c000_000000000046, &v115) >= 0 )
    {
      v41 = (**(__int64 (__fastcall ***)(struct IMultitaskingViewElement *, GUID *, __int64 *))a2)(
              a2,
              &GUID_00000000_0000_0000_c000_000000000046,
              &v112);
      if ( v41 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v112 + 16LL))(v112);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v115 + 16LL))(v115);
      if ( v41 >= 0 )
      {
        v42 = v115 == v112;
        goto LABEL_104;
      }
    }
LABEL_105:
    if ( ++v38 >= *((_QWORD *)this + 2) )
      goto LABEL_106;
  }
  v42 = v39 == a2;
LABEL_104:
  if ( !v42 )
    goto LABEL_105;
LABEL_111:
  if ( v38 < *((_QWORD *)this + 2) )
  {
    v45 = *((_QWORD *)this + 1);
    v46 = *(_QWORD *)(v45 + 8 * v38);
    if ( v46 )
    {
      *(_QWORD *)(v45 + 8 * v38) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
    }
    v47 = *((_QWORD *)this + 2);
    if ( v38 != v47 - 1 )
      memmove(
        (void *)(*((_QWORD *)this + 1) + 8 * v38),
        (const void *)(*((_QWORD *)this + 1) + 8 * v38 + 8),
        8 * (v47 - v38) - 8);
    --*((_QWORD *)this + 2);
    v48 = (struct IMultitaskingViewElement *)*((_QWORD *)this + 15);
    if ( a2 && v48 )
    {
      if ( !(unsigned int)SHIsSameObject(a2, *((CMultitaskingViewElementBase **)this + 15)) )
      {
LABEL_123:
        if ( !UiaClientsAreListening()
          || !(*(unsigned __int8 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 168LL))(this)
          || !(*(unsigned __int8 (__fastcall **)(struct IMultitaskingViewElement *))(*(_QWORD *)a2 + 168LL))(a2) )
        {
          goto LABEL_214;
        }
        v49 = *(HWND (__fastcall **)(CMultitaskingViewFrameElement *))(*(_QWORD *)this + 320LL);
        if ( v49 == CMultitaskingViewElementBase::GetRootWindow )
        {
          v50 = *((_QWORD *)this + 9);
          if ( !v50 )
            goto LABEL_214;
          v51 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v50 + 320LL))(*((_QWORD *)this + 9));
        }
        else
        {
          v51 = v49 == CMultitaskingViewFrameElement::GetRootWindow
              ? CMultitaskingViewFrameElement::GetRootWindow(this)
              : v49(this);
        }
        if ( !v51 )
        {
LABEL_214:
          v90 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *__hidden, struct IMultitaskingViewElement *))(*(_QWORD *)a2 + 32LL);
          if ( v90 == CMultitaskingViewElementBase::SetParent )
          {
            v91 = *((_QWORD *)a2 + 9);
            if ( v91 )
            {
              *((_QWORD *)a2 + 9) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 16LL))(v91);
            }
            if ( *((_QWORD *)a2 + 10) )
            {
              v92 = *((_QWORD *)a2 + 9);
              v93 = 0LL;
              v111 = 0LL;
              if ( v92 )
              {
                v94 = (char *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v92 + 40LL))(v92, &v123);
                v93 = 0LL;
                if ( &v131 != v94 )
                {
                  v93 = *(CMultitaskingViewElementBase **)v94;
                  *(_QWORD *)v94 = 0LL;
                }
                v95 = v123;
                v111 = v93;
                if ( v123 )
                {
                  v123 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v95 + 16LL))(v95);
                }
              }
              v96 = (*(__int64 (__fastcall **)(_QWORD, CMultitaskingViewElementBase *))(**((_QWORD **)a2 + 10) + 184LL))(
                      *((_QWORD *)a2 + 10),
                      v93);
              if ( v96 >= 0 )
              {
                if ( v93 )
                  (*(void (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)v93 + 16LL))(v93);
              }
              else
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x1D,
                  (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
                  (const char *)(unsigned int)v96);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v111);
              }
            }
          }
          else
          {
            v90(a2, 0LL);
          }
          if ( (_BYTE)v102
            && *((_DWORD *)this + 12) < *((_DWORD *)this + 14)
            && *((_DWORD *)this + 13) < *((_DWORD *)this + 15) )
          {
            v97 = *((_QWORD *)this + 10);
            if ( v97 )
              (*(void (__fastcall **)(_QWORD, char *, _QWORD, _QWORD))(*(_QWORD *)v97 + 24LL))(
                *((_QWORD *)this + 10),
                (char *)this + 48,
                0LL,
                0LL);
            (*(void (__fastcall **)(CMultitaskingViewElementBase *, _QWORD, _QWORD))(*(_QWORD *)this + 512LL))(
              this,
              0LL,
              0LL);
            if ( *((_DWORD *)this + 22) != 1 )
              goto LABEL_237;
            CMultitaskingViewElementBase::_PointerMove(this, (CMultitaskingViewElementBase *)((char *)this + 136));
          }
          if ( *((_DWORD *)this + 22) == 1 )
            CMultitaskingViewElementBase::_PointerMove(this, (CMultitaskingViewElementBase *)((char *)this + 136));
LABEL_237:
          v98 = *(void (__fastcall **)(CMultitaskingViewElementBase **))(*(_QWORD *)this + 408LL);
          if ( v98 == CMultitaskingViewElementBase::ChildBecameEmpty )
          {
            if ( *((_QWORD *)this + 9)
              && (*(unsigned __int8 (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 400LL))(this) )
            {
              (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 408LL))(*((_QWORD *)this + 9));
            }
          }
          else if ( (char *)v98 == (char *)CMultitaskingViewFrameElement::ChildBecameEmpty )
          {
            CMultitaskingViewFrameElement::ChildBecameEmpty(this);
          }
          else
          {
            v98((CMultitaskingViewElementBase **)this);
          }
          goto LABEL_108;
        }
        v52 = *(_QWORD *)this;
        pProvider = 0LL;
        v53 = -2147024882;
        v105 = 0LL;
        v54 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *, const struct _GUID *, void **))(v52 + 368);
        if ( v54 == CMultitaskingViewElementBase::GetAccessibleObject )
        {
          v55 = (_QWORD *)((char *)this + 184);
          pProvider = 0LL;
          if ( !*((_QWORD *)this + 23) )
          {
            if ( !*((_QWORD *)this + 22) )
            {
              *((_QWORD *)this + 22) = 0LL;
              v124 = 0LL;
              v56 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
              v122 = v56;
              v57 = v56;
              if ( v56 )
              {
                *v56 = &IMiracastDeviceChallengeListener::`vftable';
                v59 = Microsoft::WRL::Details::ModuleBase::module_;
                *((_DWORD *)v56 + 3) = 1;
                *v56 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WeakReference::IWeakReference,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
                if ( v59 )
                  (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v59 + 8LL))(v59);
                v122 = 0LL;
                *v57 = &WeakReference::CWeakReference<CMultitaskingViewElementBase>::`vftable';
                v57[2] = this;
                (*(void (__fastcall **)(_QWORD *))(*v57 + 8LL))(v57);
                *((_QWORD *)this + 22) = v57;
                v60 = *v57;
                v124 = 0LL;
                (*(void (__fastcall **)(_QWORD *))(v60 + 16))(v57);
                v58 = 0;
                v55 = (_QWORD *)((char *)this + 184);
              }
              else
              {
                Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v122);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v124);
                v58 = -2147024882;
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x31,
                  (__int64)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
                  (const char *)0x8007000ELL);
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x38,
                  (__int64)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
                  (const char *)0x8007000ELL);
              }
              if ( v58 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x286,
                  (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
                  (const char *)(unsigned int)v58);
                goto LABEL_155;
              }
            }
            v61 = (__int64 (__fastcall ***)(_QWORD, GUID *, IRawElementProviderSimple **))*v55;
            if ( *v55 )
            {
              *v55 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IRawElementProviderSimple **)))(*v61)[2])(v61);
            }
            v62 = *((_QWORD *)this + 22);
            if ( v62 )
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v62 + 8LL))(*((_QWORD *)this + 22));
            v58 = (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, __int64, GUID *, char *))(*(_QWORD *)this + 576LL))(
                    this,
                    v62,
                    &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                    (char *)this + 184);
            if ( v62 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
            if ( v58 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x288,
                (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
                (const char *)(unsigned int)v58);
              goto LABEL_155;
            }
            v55 = (_QWORD *)((char *)this + 184);
          }
          v63 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, IRawElementProviderSimple **))*v55)(
                  *v55,
                  &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                  &pProvider);
          v58 = v63;
          if ( v63 < 0 )
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x28B,
              (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
              (const char *)(unsigned int)v63);
        }
        else
        {
          v58 = v54(this, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, (void **)&pProvider);
        }
LABEL_155:
        if ( v58 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x6F,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
            (const char *)(unsigned int)v58);
LABEL_210:
          v88 = v105;
          if ( v105 )
          {
            v105 = 0LL;
            (*(void (__fastcall **)(_QWORD *))(*v88 + 16LL))(v88);
          }
          v89 = pProvider;
          if ( pProvider )
          {
            pProvider = 0LL;
            ((void (__fastcall *)(IRawElementProviderSimple *))v89->lpVtbl->Release)(v89);
          }
          goto LABEL_214;
        }
        v64 = v105;
        if ( v105 )
        {
          v105 = 0LL;
          (*(void (__fastcall **)(_QWORD *))(*v64 + 16LL))(v64);
        }
        v65 = *(__int64 (__fastcall **)(CMultitaskingViewElementBase *, const struct _GUID *, void **))(*(_QWORD *)a2 + 368LL);
        if ( v65 == CMultitaskingViewElementBase::GetAccessibleObject )
        {
          v66 = (_QWORD *)((char *)a2 + 184);
          v105 = 0LL;
          if ( !*((_QWORD *)a2 + 23) )
          {
            if ( !*((_QWORD *)a2 + 22) )
            {
              *((_QWORD *)a2 + 22) = 0LL;
              v129 = 0LL;
              v67 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
              v130[0] = v67;
              v68 = v67;
              if ( v67 )
              {
                v70 = Microsoft::WRL::Details::ModuleBase::module_;
                *v67 = &IMiracastDeviceChallengeListener::`vftable';
                *v67 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WeakReference::IWeakReference,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
                *((_DWORD *)v67 + 3) = 1;
                if ( v70 )
                  (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v70 + 8LL))(v70);
                *v68 = &WeakReference::CWeakReference<CMultitaskingViewElementBase>::`vftable';
                v68[2] = a2;
                (*(void (__fastcall **)(_QWORD *))(*v68 + 8LL))(v68);
                *((_QWORD *)a2 + 22) = v68;
                (*(void (__fastcall **)(_QWORD *))(*v68 + 16LL))(v68);
                v69 = 0;
                v66 = (_QWORD *)((char *)a2 + 184);
              }
              else
              {
                Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(v130);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v129);
                v69 = -2147024882;
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x31,
                  (__int64)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
                  (const char *)0x8007000ELL);
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x38,
                  (__int64)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
                  (const char *)0x8007000ELL);
              }
              if ( v69 < 0 )
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x286,
                  (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
                  (const char *)(unsigned int)v69);
                goto LABEL_181;
              }
            }
            v71 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD **))*v66;
            if ( *v66 )
            {
              *v66 = 0LL;
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD **)))(*v71)[2])(v71);
            }
            v72 = *((_QWORD *)a2 + 22);
            if ( v72 )
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v72 + 8LL))(*((_QWORD *)a2 + 22));
            v69 = (*(__int64 (__fastcall **)(struct IMultitaskingViewElement *, __int64, GUID *, char *))(*(_QWORD *)a2 + 576LL))(
                    a2,
                    v72,
                    &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                    (char *)a2 + 184);
            if ( v72 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
            if ( v69 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x288,
                (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
                (const char *)(unsigned int)v69);
              goto LABEL_181;
            }
            v66 = (_QWORD *)((char *)a2 + 184);
          }
          v73 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD **))*v66)(
                  *v66,
                  &GUID_f7063da8_8359_439c_9297_bbc5299a7d87,
                  &v105);
          v69 = v73;
          if ( v73 < 0 )
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x28B,
              (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
              (const char *)(unsigned int)v73);
        }
        else
        {
          v69 = v65(a2, &GUID_f7063da8_8359_439c_9297_bbc5299a7d87, (void **)&v105);
        }
LABEL_181:
        if ( v69 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x70,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
            (const char *)(unsigned int)v69);
          goto LABEL_210;
        }
        v74 = v105;
        v75 = *(__int64 (__fastcall **)(AccessibleElementBase *, struct tagSAFEARRAY **))(*v105 + 32LL);
        if ( v75 == AccessibleElementBase::GetRuntimeId )
        {
          v110 = 0LL;
          v76 = v105[10];
          v108 = 0LL;
          if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v76 + 24LL))(
                 v76,
                 &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
                 &v108) >= 0 )
          {
            v77 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v108 + 24LL))(v108, &v120);
            v78 = v120;
            v79 = *v77 == 0LL;
            v100 = v79;
            if ( v120 )
            {
              v120 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
              v79 = v100;
            }
            if ( v79 )
            {
              Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v108);
              v53 = 0;
            }
            else
            {
              v110 = 0LL;
              v132[1] = (unsigned __int64)(v74 - 1) >> 32;
              v132[2] = (_DWORD)v74 - 8;
              v132[0] = 3;
              psa = SafeArrayCreateVector(3u, 0, 3u);
              v80 = psa;
              if ( psa )
              {
                v81 = 0;
                rgIndices = 0;
                while ( 1 )
                {
                  v82 = SafeArrayPutElement(v80, &rgIndices, &v132[v81]);
                  v53 = v82;
                  if ( v82 < 0 )
                    break;
                  v81 = ++rgIndices;
                  if ( (unsigned __int64)rgIndices >= 3 )
                  {
                    v53 = 0;
                    v110 = psa;
                    goto LABEL_199;
                  }
                  v80 = psa;
                }
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x2A9,
                  (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
                  (const char *)(unsigned int)v82);
                SafeArrayDestroy(psa);
              }
              else
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x29F,
                  (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
                  (const char *)0x8007000ELL);
              }
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0xE8,
                (__int64)"shell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
                (const char *)(unsigned int)v53);
LABEL_199:
              v83 = v108;
              if ( v108 )
              {
                v108 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
              }
            }
          }
          else
          {
            Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v108);
            v53 = -2147220991;
          }
        }
        else
        {
          v53 = v75((AccessibleElementBase *)v105, &v110);
        }
        if ( v53 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x71,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
            (const char *)(unsigned int)v53);
          goto LABEL_210;
        }
        v84 = SafeArrayAccessData(v110, &ppvData);
        if ( v84 >= 0 )
        {
          v86 = pProvider;
          Dim = SafeArrayGetDim(v110);
          v84 = UiaRaiseStructureChangedEvent(v86, StructureChangeType_ChildRemoved, (int *)ppvData, Dim);
          if ( v84 >= 0 )
          {
LABEL_209:
            SafeArrayDestroy(v110);
            goto LABEL_210;
          }
          v85 = 122LL;
        }
        else
        {
          v85 = 116LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v85,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
          (const char *)(unsigned int)v84);
        goto LABEL_209;
      }
    }
    else if ( a2 != v48 )
    {
      goto LABEL_123;
    }
    CMultitaskingViewElementBase::_ResetCapture(this);
    goto LABEL_123;
  }
  v43 = -2147316575;
LABEL_107:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x5A,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
    (const char *)v43);
  v7 = v43;
LABEL_108:
  if ( a2 )
    (*(void (__fastcall **)(struct IMultitaskingViewElement *))(*(_QWORD *)a2 + 16LL))(a2);
  return v7;
}
