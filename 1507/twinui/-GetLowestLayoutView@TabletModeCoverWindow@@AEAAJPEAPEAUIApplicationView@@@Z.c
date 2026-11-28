/*
 * XREFs of ?GetLowestLayoutView@TabletModeCoverWindow@@AEAAJPEAPEAUIApplicationView@@@Z @ 0x1804D158C
 * Callers:
 *     ?UpdateWindowOrder@TabletModeCoverWindow@@AEAAJXZ @ 0x1804D1AD8 (-UpdateWindowOrder@TabletModeCoverWindow@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TabletModeCoverWindow::GetLowestLayoutView(
        TabletModeCoverWindow *this,
        struct IApplicationView **a2)
{
  __int64 v3; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  volatile int *v7; // rdx
  unsigned int v8; // eax
  unsigned int v9; // r15d
  CAppLayout *v10; // rdi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // rdx
  int v16; // r14d
  CEnumerableObjectCollection *v17; // rsi
  int v18; // eax
  unsigned int v19; // esi
  CAppLayout *v20; // rdi
  int v21; // eax
  __int64 v22; // rdi
  int v23; // eax
  struct IApplicationView *v25; // rax
  CMultitaskingViewElementBase *v26; // [rsp+30h] [rbp-10h] BYREF
  int v27[2]; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v29; // [rsp+80h] [rbp+40h] BYREF
  CMultitaskingViewElementBase *v30; // [rsp+88h] [rbp+48h] BYREF
  CEnumerableObjectCollection *v31; // [rsp+90h] [rbp+50h] BYREF
  CAppLayout *v32; // [rsp+98h] [rbp+58h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 16);
  v32 = 0LL;
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v32, (volatile int *)a2);
  v5 = (*(__int64 (__fastcall **)(__int64, CAppLayout **))(*(_QWORD *)v3 + 56LL))(v3, &v32);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x14F,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_27;
  }
  v8 = (*(__int64 (__fastcall **)(CAppLayout *, __int64))(*(_QWORD *)v32 + 80LL))(v32, 1LL);
  v9 = v8;
  if ( v8 == 1 )
  {
    v29 = 0LL;
    v10 = v32;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
    v11 = (*(__int64 (__fastcall **)(CAppLayout *, _QWORD, __int64, GUID *, __int64 *))(*(_QWORD *)v10 + 96LL))(
            v10,
            0LL,
            1LL,
            &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
            &v29);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IApplicationView **))(*(_QWORD *)v29 + 40LL))(
              v29,
              &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
              a2);
      v6 = v11;
      if ( v11 >= 0 )
      {
LABEL_9:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v29);
        goto LABEL_27;
      }
      v12 = 341LL;
    }
    else
    {
      v12 = 340LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_9;
  }
  if ( v8 <= 1 )
  {
LABEL_26:
    v6 = -2147467259;
    goto LABEL_27;
  }
  v31 = 0LL;
  v13 = *((_QWORD *)this + 17);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v31);
  v14 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v13 + 32LL))(v13, &v31);
  v6 = v14;
  if ( v14 < 0 )
  {
    v15 = 347LL;
LABEL_15:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_33;
  }
  v14 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, __int64 *))(*(_QWORD *)v31 + 24LL))(v31, &v29);
  v6 = v14;
  if ( v14 < 0 )
  {
    v15 = 349LL;
    goto LABEL_15;
  }
  v16 = v29;
  if ( !(_DWORD)v29 )
  {
LABEL_25:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v31);
    goto LABEL_26;
  }
  while ( 1 )
  {
    v30 = 0LL;
    v17 = v31;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    v18 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, CMultitaskingViewElementBase **))(*(_QWORD *)v17 + 32LL))(
            v17,
            (unsigned int)(v16 - 1),
            &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
            &v30);
    if ( v18 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x161,
      (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
      (const char *)(unsigned int)v18);
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    if ( !--v16 )
      goto LABEL_25;
  }
  v19 = 0;
  if ( !v9 )
    goto LABEL_24;
  while ( 1 )
  {
    *(_QWORD *)v27 = 0LL;
    v20 = v32;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v27);
    v21 = (*(__int64 (__fastcall **)(CAppLayout *, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v20 + 96LL))(
            v20,
            v19,
            1LL,
            &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
            v27);
    v6 = v21;
    if ( v21 < 0 )
      break;
    v26 = 0LL;
    v22 = *(_QWORD *)v27;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v23 = (*(__int64 (__fastcall **)(__int64, GUID *, CMultitaskingViewElementBase **))(*(_QWORD *)v22 + 40LL))(
            v22,
            &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
            &v26);
    v6 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x168,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
        (const char *)(unsigned int)v23);
      goto LABEL_30;
    }
    if ( (unsigned int)SHIsSameObject(v26, v30) )
    {
      v25 = v30;
      v30 = 0LL;
      v6 = 0;
      *a2 = v25;
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      goto LABEL_32;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v27);
    if ( ++v19 >= v9 )
      goto LABEL_24;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x166,
    (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
    (const char *)(unsigned int)v21);
LABEL_32:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
LABEL_33:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v31);
LABEL_27:
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(&v32, v7);
  return v6;
}
