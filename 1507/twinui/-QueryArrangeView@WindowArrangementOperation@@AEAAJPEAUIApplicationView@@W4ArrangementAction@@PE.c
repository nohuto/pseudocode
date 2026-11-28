/*
 * XREFs of ?QueryArrangeView@WindowArrangementOperation@@AEAAJPEAUIApplicationView@@W4ArrangementAction@@PEAW4FinalizeLayoutFlags@@@Z @ 0x1804C8360
 * Callers:
 *     ?ArrangeView@WindowArrangementOperation@@UEAAJPEAUIApplicationView@@W4ArrangementAction@@@Z @ 0x1804C81E0 (-ArrangeView@WindowArrangementOperation@@UEAAJPEAUIApplicationView@@W4ArrangementAction@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispatcherSink@@@Z @ 0x1800C5FB0 (--4-$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispa.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIAppLayoutItemBuilder@@@?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppLayoutItemBuilder@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804C7FC0 (--$As@UIAppLayoutItemBuilder@@@-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18052BC60 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?_EvictItem@CAppLayoutOperation@@IEAAJIW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180571940 (-_EvictItem@CAppLayoutOperation@@IEAAJIW4APP_LAYOUT_ANIMATION_TYPE@@@Z.c)
 *     ?_EvictView@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180571AA0 (-_EvictView@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z.c)
 */

__int64 __fastcall WindowArrangementOperation::QueryArrangeView(__int64 a1, __int64 a2, int a3, int *a4)
{
  int v4; // r14d
  int *v5; // r12
  __int64 v9; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13; // edi
  int v14; // esi
  int v15; // r12d
  LONG cx; // ebx
  enum DEVICE_SCALE_FACTOR v17; // r8d
  int v18; // r12d
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdi
  ImmersiveApplicationLayout *v25; // [rsp+20h] [rbp-60h] BYREF
  __int64 v26; // [rsp+28h] [rbp-58h] BYREF
  int *v27; // [rsp+30h] [rbp-50h]
  int v28; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v29[4]; // [rsp+40h] [rbp-40h] BYREF
  int v30; // [rsp+50h] [rbp-30h] BYREF
  int v31; // [rsp+54h] [rbp-2Ch]
  int v32; // [rsp+58h] [rbp-28h]
  int v33; // [rsp+5Ch] [rbp-24h]
  struct tagSIZE v34; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v4 = 0;
  v27 = a4;
  *a4 = 0;
  v5 = a4;
  if ( !a3 )
    goto LABEL_44;
  v9 = *(_QWORD *)(a1 + 48);
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v9 + 136LL))(v9, a2, &v26, &v28);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 78LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
      (const char *)(unsigned int)v10);
LABEL_40:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
    return v11;
  }
  if ( a3 == 4 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 248LL))(*(_QWORD *)(a1 + 48), 4LL);
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 224LL))(
            *(_QWORD *)(a1 + 48),
            2LL,
            v26,
            0LL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 85LL;
      goto LABEL_9;
    }
    v10 = CAppLayoutOperation::_EvictView(a1 + 16, a2, 2LL);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 86LL;
      goto LABEL_9;
    }
    goto LABEL_42;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 48LL))(*(_QWORD *)(a1 + 40)) )
  {
    if ( (unsigned int)(a3 - 1) <= 1 )
    {
      (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48), &v30);
      v13 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v26 + 64LL))(v26, &v30);
      v14 = v30;
      v15 = v32 - v30;
      cx = v34.cx;
      HIDWORD(v25) = v33 - v31;
      LODWORD(v25) = v32 - v30;
      v18 = v15 - ImmersiveApplicationLayout::ComputeGutterWidth(v25, (struct tagSIZE)(unsigned int)v34.cx, v17);
      if ( v18 - v13 < 500 * cx / 100 + 2 * (cx / 100) )
      {
        v4 = 2;
        goto LABEL_42;
      }
      v29[1] = v31;
      v19 = v18 / 2;
      v29[3] = v33;
      v29[0] = v14;
      v25 = 0LL;
      if ( v13 > v18 / 2 )
        v19 = v13;
      v29[2] = v14 + v19;
      v20 = Microsoft::WRL::ComPtr<IAppLayoutItem>::As<IAppLayoutItemBuilder>(&v26, (__int64 *)&v25);
      v11 = v20;
      if ( v20 < 0 )
      {
        v21 = 115LL;
LABEL_39:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v21,
          (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp",
          (const char *)(unsigned int)v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        goto LABEL_40;
      }
      (*(void (__fastcall **)(ImmersiveApplicationLayout *, _QWORD, _DWORD *))(*(_QWORD *)v25 + 96LL))(v25, 0LL, v29);
      v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 224LL))(
              *(_QWORD *)(a1 + 48),
              (unsigned int)(a3 != 1) + 2,
              v26,
              0LL);
      v11 = v20;
      if ( v20 < 0 )
      {
        v21 = 120LL;
        goto LABEL_39;
      }
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      goto LABEL_42;
    }
  }
  else if ( a3 > 0 )
  {
    if ( a3 > 2 )
    {
      if ( a3 == 3 )
      {
        v22 = a1 + 16;
        if ( v28 )
        {
          v10 = CAppLayoutOperation::_EvictItem(v22, 0LL, 5LL);
          v11 = v10;
          if ( v10 < 0 )
          {
            v12 = 160LL;
            goto LABEL_9;
          }
        }
        else
        {
          v10 = CAppLayoutOperation::_EvictItem(v22, 1LL, 5LL);
          v11 = v10;
          if ( v10 < 0 )
          {
            v12 = 154LL;
            goto LABEL_9;
          }
        }
        Microsoft::WRL::ComPtr<ITimedTileEventDispatcherSink>::operator=((__int64 *)(a1 + 72), a2);
        *(_DWORD *)(a1 + 88) |= 2u;
        v4 = 2;
      }
      goto LABEL_42;
    }
    if ( (a3 != 1 || !v28) && (a3 != 2 || v28 == 1) )
    {
LABEL_42:
      v5 = v27;
      goto LABEL_43;
    }
    v23 = *(_QWORD *)(a1 + 48);
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, ImmersiveApplicationLayout **))(*(_QWORD *)v23 + 88LL))(
            v23,
            0LL,
            &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
            &v25);
    v11 = v20;
    if ( v20 < 0 )
    {
      v21 = 141LL;
      goto LABEL_39;
    }
    v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 240LL))(*(_QWORD *)(a1 + 48), 0LL);
    v11 = v20;
    if ( v20 < 0 )
    {
      v21 = 142LL;
      goto LABEL_39;
    }
    v20 = (*(__int64 (__fastcall **)(_QWORD, ImmersiveApplicationLayout *, __int64))(**(_QWORD **)(a1 + 48) + 208LL))(
            *(_QWORD *)(a1 + 48),
            v25,
            1LL);
    v11 = v20;
    if ( v20 < 0 )
    {
      v21 = 143LL;
      goto LABEL_39;
    }
    goto LABEL_41;
  }
LABEL_43:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v26);
LABEL_44:
  *v5 = v4;
  return 0LL;
}
