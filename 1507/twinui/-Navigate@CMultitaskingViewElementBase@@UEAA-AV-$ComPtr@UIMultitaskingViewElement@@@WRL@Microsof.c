/*
 * XREFs of ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x180083130
 * Callers:
 *     ?EndUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x180088770 (-EndUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?SetFocused@CSwitchItemGrid@@UEAAX_N@Z @ 0x180088AE0 (-SetFocused@CSwitchItemGrid@@UEAAX_N@Z.c)
 *     ?KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800892E0 (-KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z @ 0x180099F00 (-Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180089C00 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180089C40 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIMultitaskingViewDragSource@@U?$InterfaceList@UISwitchItemThumbnailElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180393088 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCShrinkButtonElement@@U-$InterfaceList@UIMultit.c)
 *     ?_HorizontalNavigateFromIndex@CSwitchItemGrid@@AEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KI@Z @ 0x18039544C (-_HorizontalNavigateFromIndex@CSwitchItemGrid@@AEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@M.c)
 *     ?_VerticalNavigateFromIndex@CSwitchItemGrid@@AEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@_KI@Z @ 0x1803954E0 (-_VerticalNavigateFromIndex@CSwitchItemGrid@@AEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Mic.c)
 */

_QWORD *__fastcall CMultitaskingViewElementBase::Navigate(
        _QWORD *a1,
        _QWORD *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, int *),
        unsigned int a4,
        unsigned int a5)
{
  _QWORD *v7; // r12
  unsigned int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // rax
  __int64 (__fastcall *v14)(); // rbx
  unsigned __int64 v15; // r14
  __int64 (__fastcall ***v16)(_QWORD, GUID *, int *); // rdi
  int (__fastcall **v17)(_QWORD, GUID *, __int64 *); // rax
  int v18; // r12d
  InputEaterElement **(__fastcall *v20)(__int64, InputEaterElement **, unsigned __int64, int, unsigned int); // rbx
  __int64 v21; // rbx
  unsigned int v22; // esi
  int *v23; // rax
  unsigned int v24; // r12d
  __int64 v25; // rsi
  __int64 v26; // rdi
  __int64 v27; // rbx
  unsigned int v28; // r12d
  __int64 v29; // rsi
  __int64 v30; // rdi
  unsigned int v31; // esi
  __int64 v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // rdi
  __int64 v35; // [rsp+30h] [rbp-10h] BYREF
  int v36[2]; // [rsp+38h] [rbp-8h] BYREF
  _QWORD *v37; // [rsp+78h] [rbp+38h] BYREF

  v37 = a2;
  *a2 = 0LL;
  v7 = a2;
  if ( a4 != 7 )
  {
    if ( a4 == 8 )
    {
      v11 = a1[2];
      if ( v11 )
      {
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(a2, a1[1] + 8 * (v11 - 1));
        v12 = a5;
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v7 + 160LL))(*v7, a5) )
        {
          v13 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD **, __int64, __int64, unsigned int))(*a1 + 528LL))(
                  a1,
                  &v37,
                  a1[2] - 1LL,
                  6LL,
                  v12);
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(v7, v13);
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v37);
        }
      }
      return v7;
    }
    if ( !a3 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD **, _QWORD *, _QWORD, unsigned int))(*(_QWORD *)a1[9] + 264LL))(
              a1[9],
              &v37,
              a1,
              a4,
              a5);
      goto LABEL_11;
    }
    if ( !a1[2] )
      return v7;
    v14 = (__int64 (__fastcall *)())(*a3)[1];
    if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(a3);
    else
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, int *)))v14)(a3);
    v15 = 0LL;
    if ( !a1[2] )
    {
LABEL_26:
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, int *)))(*a3)[2])(a3);
      return v7;
    }
    while ( 1 )
    {
      v16 = *(__int64 (__fastcall ****)(_QWORD, GUID *, int *))(a1[1] + 8 * v15);
      if ( v16 )
      {
        if ( v16 == a3 )
          break;
        v17 = (int (__fastcall **)(_QWORD, GUID *, __int64 *))*v16;
        v35 = 0LL;
        *(_QWORD *)v36 = 0LL;
        if ( (*v17)(v16, &GUID_00000000_0000_0000_c000_000000000046, &v35) >= 0 )
        {
          v18 = (**a3)(a3, &GUID_00000000_0000_0000_c000_000000000046, v36);
          if ( v18 >= 0 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v36 + 16LL))(*(_QWORD *)v36);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
          if ( v18 >= 0 && v35 == *(_QWORD *)v36 )
            break;
        }
      }
      if ( ++v15 >= a1[2] )
      {
        v7 = v37;
        goto LABEL_26;
      }
    }
    v20 = *(InputEaterElement **(__fastcall **)(__int64, InputEaterElement **, unsigned __int64, int, unsigned int))(*a1 + 528LL);
    if ( v20 == CMultitaskingViewElementBase::v_NavigateFromChildIndex )
    {
      v21 = 0LL;
      *(_QWORD *)v36 = 0LL;
      if ( a4 == 5 )
      {
        if ( v15 < a1[2] - 1LL )
        {
          v22 = a5;
          while ( 1 )
          {
            ++v15;
            Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(v36, a1[1] + 8 * v15);
            v21 = *(_QWORD *)v36;
            if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v36 + 160LL))(*(_QWORD *)v36, v22) )
              break;
            if ( v15 >= a1[2] - 1LL )
              goto LABEL_34;
          }
LABEL_37:
          v35 = v21;
          *(_QWORD *)v36 = 0LL;
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(v36);
          v23 = (int *)&v35;
LABEL_75:
          v32 = 0LL;
          if ( v36 != v23 )
          {
            v32 = *(_QWORD *)v23;
            *(_QWORD *)v23 = 0LL;
          }
          v7 = v37;
          v33 = *v37;
          *v37 = v32;
          if ( v33 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
          v34 = v35;
          if ( v35 )
          {
            v35 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
          }
          goto LABEL_26;
        }
      }
      else if ( a4 == 6 && v15 )
      {
        v24 = a5;
        while ( 1 )
        {
          --v15;
          v25 = *(_QWORD *)(a1[1] + 8 * v15);
          if ( v21 != v25 )
          {
            if ( v25 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
            v26 = v21;
            v21 = v25;
            if ( v26 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          }
          if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 160LL))(v21, v24) )
            break;
          if ( !v15 )
            goto LABEL_34;
        }
        v35 = v21;
        v23 = (int *)&v35;
        goto LABEL_75;
      }
LABEL_34:
      v35 = 0LL;
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      v23 = (int *)&v35;
      goto LABEL_75;
    }
    if ( (char *)v20 != (char *)CSwitchItemGrid::v_NavigateFromChildIndex )
    {
      v23 = (int *)v20((__int64)a1, (InputEaterElement **)&v35, v15, a4, a5);
      goto LABEL_75;
    }
    if ( a4 - 3 <= 1 )
    {
      CSwitchItemGrid::_HorizontalNavigateFromIndex(a1, &v35, v15, a4);
      v23 = (int *)&v35;
      goto LABEL_75;
    }
    if ( a4 - 1 <= 1 )
    {
      CSwitchItemGrid::_VerticalNavigateFromIndex(a1, &v35, v15, a4);
      v23 = (int *)&v35;
      goto LABEL_75;
    }
    v27 = 0LL;
    *(_QWORD *)v36 = 0LL;
    if ( a4 == 5 )
    {
      if ( v15 < a1[2] - 1LL )
      {
        v28 = a5;
        while ( 1 )
        {
          ++v15;
          v29 = *(_QWORD *)(a1[1] + 8 * v15);
          if ( v27 != v29 )
          {
            if ( v29 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 8LL))(v29);
            v30 = v27;
            v27 = v29;
            *(_QWORD *)v36 = v29;
            if ( v30 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
          }
          if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 160LL))(v27, v28) )
            break;
          if ( v15 >= a1[2] - 1LL )
            goto LABEL_63;
        }
        v35 = v27;
        v23 = (int *)&v35;
        goto LABEL_75;
      }
    }
    else if ( a4 == 6 && v15 )
    {
      v31 = a5;
      do
      {
        --v15;
        Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(v36, a1[1] + 8 * v15);
        v21 = *(_QWORD *)v36;
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v36 + 160LL))(*(_QWORD *)v36, v31) )
          goto LABEL_37;
      }
      while ( v15 );
    }
LABEL_63:
    v35 = 0LL;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(v36);
    v23 = (int *)&v35;
    goto LABEL_75;
  }
  if ( a1[2] )
  {
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(a2, a1[1]);
    v9 = a5;
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v7 + 160LL))(*v7, a5) )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD **, _QWORD, __int64, unsigned int))(*a1 + 528LL))(
              a1,
              &v37,
              0LL,
              5LL,
              v9);
LABEL_11:
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(v7, v10);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v37);
    }
  }
  return v7;
}
