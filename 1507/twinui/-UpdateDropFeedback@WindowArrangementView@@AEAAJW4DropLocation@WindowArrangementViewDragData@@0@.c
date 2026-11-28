/*
 * XREFs of ?UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@Z @ 0x1804D0724
 * Callers:
 *     ?OnApplicationViewChanged@WindowArrangementView@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1804CF630 (-OnApplicationViewChanged@WindowArrangementView@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?UpdateDragData@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x1804D05B0 (-UpdateDragData@WindowArrangementView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801F7EFC (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$As@UIObjectArray@@@?$ComPtr@UIAppLayoutOperation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804389A4 (--$As@UIObjectArray@@@-$ComPtr@UIAppLayoutOperation@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr.c)
 *     ?DropLocationToArrangementAction@WindowArrangementView@@AEAA?AW4ArrangementAction@@W4DropLocation@WindowArrangementViewDragData@@@Z @ 0x1804CEAC0 (-DropLocationToArrangementAction@WindowArrangementView@@AEAA-AW4ArrangementAction@@W4DropLocatio.c)
 *     ?QueryArrangeView@WindowArrangementView@@AEAAJPEAUIApplicationView@@W4DropLocation@WindowArrangementViewDragData@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1804CF970 (-QueryArrangeView@WindowArrangementView@@AEAAJPEAUIApplicationView@@W4DropLocation@WindowArrange.c)
 *     ?UpdateUIADropEffect@WindowArrangementView@@AEAAJW4ArrangementAction@@@Z @ 0x1804D0DAC (-UpdateUIADropEffect@WindowArrangementView@@AEAAJW4ArrangementAction@@@Z.c)
 *     ?CreateInstance@CDropFeedbackList@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D4460 (-CreateInstance@CDropFeedbackList@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall WindowArrangementView::UpdateDropFeedback(__int64 a1, int a2, int a3)
{
  __int64 v4; // r15
  unsigned int v5; // r12d
  const struct _GUID *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 *v9; // rsi
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  volatile int *v16; // rdx
  unsigned int v17; // esi
  CEnumerableObjectCollection *v18; // rdi
  __int64 v19; // rdi
  volatile int *v20; // rdx
  __int64 v21; // rdi
  int v22; // eax
  __int64 v23; // rax
  volatile int *v24; // rdx
  __int64 v25; // rdi
  volatile int *v26; // rdx
  __int64 v27; // rdi
  __int64 v28; // rbx
  __int64 v29; // rdi
  __int64 v30; // rdx
  int v31; // eax
  __int64 v32; // rdx
  unsigned int v33; // eax
  __int64 v35; // [rsp+30h] [rbp-89h] BYREF
  void *v36; // [rsp+38h] [rbp-81h] BYREF
  __int64 v37; // [rsp+40h] [rbp-79h] BYREF
  __int64 v38; // [rsp+48h] [rbp-71h] BYREF
  CAppLayout *v39; // [rsp+50h] [rbp-69h] BYREF
  CMultitaskingViewElementBase *v40; // [rsp+58h] [rbp-61h] BYREF
  CEnumerableObjectCollection *v41; // [rsp+60h] [rbp-59h] BYREF
  unsigned int v42; // [rsp+68h] [rbp-51h] BYREF
  int v43; // [rsp+6Ch] [rbp-4Dh]
  _BYTE v44[16]; // [rsp+70h] [rbp-49h] BYREF
  unsigned int v45; // [rsp+80h] [rbp-39h]
  _BYTE v46[40]; // [rsp+88h] [rbp-31h] BYREF
  __int64 v47; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-1h]
  _BYTE v49[16]; // [rsp+C0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v43 = a3;
  v4 = a2;
  v36 = 0LL;
  v5 = 16;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  v7 = CDropFeedbackList::CreateInstance(v6, &v36);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x18F,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_55;
  }
  if ( (_DWORD)v4 == 4 )
  {
    v9 = (__int64 *)(a1 + 88);
    Microsoft::WRL::ComPtr<IAppLayout>::operator=((CAppLayout **)(a1 + 88), (CAppLayout **)(a1 + 80));
    v10 = *(_QWORD *)(a1 + 88);
    v35 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 112LL))(v10, &v35);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = 408LL;
LABEL_9:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      goto LABEL_55;
    }
    while ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v35 + 24LL))(v35, 1LL, v44) >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(void *, _QWORD, _BYTE *, __int64))(*(_QWORD *)v36 + 80LL))(v36, v45, v46, 17LL);
      v8 = v11;
      if ( v11 < 0 )
      {
        v12 = 412LL;
        goto LABEL_9;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
LABEL_45:
    v27 = *v9;
    v38 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38);
    (*(void (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v27 + 152LL))(v27, &v38, 0LL);
    v28 = v38;
    if ( v38
      || (v29 = *v9,
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38),
          (*(void (__fastcall **)(__int64, _QWORD, __int64 *, _QWORD))(*(_QWORD *)v29 + 136LL))(
            v29,
            *(_QWORD *)(a1 + 64),
            &v38,
            0LL),
          (v28 = v38) != 0) )
    {
      v47 = 0LL;
      v48 = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v28 + 48LL))(v28, 0LL, &v47);
      (*(void (__fastcall **)(void *, __int64, __int64, __int64 *, unsigned int))(*(_QWORD *)v36 + 88LL))(
        v36,
        100LL,
        1LL,
        &v47,
        v5);
    }
    LOBYTE(v30) = (_DWORD)v4 == 4;
    v31 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 88LL))(*(_QWORD *)(a1 + 48), v30);
    v8 = v31;
    if ( v31 >= 0 )
    {
      v31 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(
              *(_QWORD *)(a1 + 48),
              v36,
              0LL);
      v8 = v31;
      if ( v31 >= 0 )
      {
        v33 = WindowArrangementView::DropLocationToArrangementAction(a1, v4);
        WindowArrangementView::UpdateUIADropEffect(a1, v33);
        v8 = 0;
        goto LABEL_54;
      }
      v32 = 507LL;
    }
    else
    {
      v32 = 506LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v32,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v31);
LABEL_54:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v38);
    goto LABEL_55;
  }
  v37 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v37);
  v13 = WindowArrangementView::QueryArrangeView(a1, *(_QWORD *)(a1 + 64), v4, &v37);
  v8 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1A2,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_42;
  }
  v41 = 0LL;
  v14 = Microsoft::WRL::ComPtr<IAppLayoutOperation>::As<IObjectArray>(&v37, &v41);
  v8 = v14;
  if ( v14 < 0 )
  {
    v15 = 421LL;
    goto LABEL_40;
  }
  v14 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v41 + 24LL))(v41, &v42);
  v8 = v14;
  if ( v14 < 0 )
  {
    v15 = 424LL;
    goto LABEL_40;
  }
  v17 = 0;
  if ( !v42 )
  {
LABEL_38:
    v25 = v37;
    v9 = (__int64 *)(a1 + 88);
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease((CAppLayout **)(a1 + 88), v16);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 48LL))(v25, a1 + 88);
    v8 = v14;
    if ( v14 >= 0 )
    {
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v41);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v37);
      goto LABEL_45;
    }
    v15 = 484LL;
LABEL_40:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_41;
  }
  while ( 1 )
  {
    v35 = 0LL;
    v18 = v41;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v18 + 32LL))(
           v18,
           v17,
           &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e,
           &v35) >= 0 )
      break;
LABEL_37:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    if ( ++v17 >= v42 )
      goto LABEL_38;
  }
  v40 = 0LL;
  v19 = v35;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  if ( (*(int (__fastcall **)(__int64, GUID *, CMultitaskingViewElementBase **))(*(_QWORD *)v19 + 32LL))(
         v19,
         &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
         &v40) < 0 )
  {
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    goto LABEL_37;
  }
  v47 = 0LL;
  v48 = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v35 + 72LL))(v35, 0LL, &v47);
  if ( !(unsigned int)SHIsSameObject(v40, *(CMultitaskingViewElementBase **)(a1 + 64)) )
  {
    (*(void (__fastcall **)(void *, _QWORD, _QWORD, __int64 *, unsigned int))(*(_QWORD *)v36 + 88LL))(
      v36,
      (unsigned int)v40,
      0LL,
      &v47,
      v5);
    goto LABEL_36;
  }
  v39 = 0LL;
  v21 = v37;
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v39, v20);
  v22 = (*(__int64 (__fastcall **)(__int64, CAppLayout **))(*(_QWORD *)v21 + 48LL))(v21, &v39);
  v8 = v22;
  if ( v22 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(CAppLayout *))(*(_QWORD *)v39 + 48LL))(v39)
      || (*(unsigned int (__fastcall **)(CAppLayout *))(*(_QWORD *)v39 + 40LL))(v39) )
    {
      v5 |= 0x200u;
    }
    if ( (unsigned __int64)(v4 - 2) <= 1
      && !*(_BYTE *)(a1 + 112)
      && (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 80LL))(*(_QWORD *)(a1 + 88), 1LL) < 2 )
    {
      (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 56) + 120LL))(*(_QWORD *)(a1 + 56), v49);
      (*(void (__fastcall **)(void *, __int64, __int64, _BYTE *))(*(_QWORD *)v36 + 72LL))(v36, 101LL, 3LL, v49);
    }
    v23 = *(_QWORD *)v36;
    if ( v4 == 5 )
    {
      (*(void (__fastcall **)(void *, __int64, _QWORD))(v23 + 112))(v36, 101LL, v5);
    }
    else if ( v43 == 5 )
    {
      (*(void (__fastcall **)(void *, __int64, __int64 *, _QWORD))(v23 + 120))(v36, 101LL, &v47, v5);
    }
    else
    {
      (*(void (__fastcall **)(void *, __int64, __int64, __int64 *, unsigned int))(v23 + 88))(v36, 101LL, 3LL, &v47, v5);
    }
    Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v39, v24);
    goto LABEL_36;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x1B8,
    (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    (const char *)(unsigned int)v22);
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v39, v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
LABEL_41:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v41);
LABEL_42:
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v37);
LABEL_55:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  return v8;
}
