/*
 * XREFs of ?ResizeView@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@H@Z @ 0x1804CA620
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIAppLayoutItemBuilder@@@?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppLayoutItemBuilder@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804C7FC0 (--$As@UIAppLayoutItemBuilder@@@-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ?FindAdjacentItem@TabletModePositionerOperation@@AEAAJPEAUIAppLayoutItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CA248 (-FindAdjacentItem@TabletModePositionerOperation@@AEAAJPEAUIAppLayoutItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18052BC60 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x180571B14 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180572330 (-_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1805726DC (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 */

__int64 __fastcall TabletModePositionerOperation::ResizeView(
        TabletModePositionerOperation *this,
        struct IApplicationView *a2,
        int a3)
{
  TabletModePositionerOperation *v3; // r15
  _RTL_CRITICAL_SECTION *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  const struct _GUID *v14; // r8
  int AdjacentItem; // eax
  __int64 v16; // rdx
  int v17; // ebx
  signed int v18; // edi
  enum DEVICE_SCALE_FACTOR v19; // r8d
  struct IAppLayoutItem *v21; // [rsp+20h] [rbp-59h] BYREF
  void *v22; // [rsp+28h] [rbp-51h] BYREF
  __int64 v23; // [rsp+30h] [rbp-49h] BYREF
  LPCRITICAL_SECTION v24; // [rsp+38h] [rbp-41h] BYREF
  int v25; // [rsp+40h] [rbp-39h]
  ImmersiveApplicationLayout *v26[2]; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v27[2]; // [rsp+58h] [rbp-21h] BYREF
  _DWORD v28[2]; // [rsp+68h] [rbp-11h] BYREF
  int v29; // [rsp+70h] [rbp-9h]
  int v30; // [rsp+74h] [rbp-5h]
  struct tagSIZE v31; // [rsp+78h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = (TabletModePositionerOperation *)((char *)this - 160);
  if ( this == (TabletModePositionerOperation *)160 )
    v7 = 0LL;
  else
    v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  v24 = v7;
  v25 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v7);
  v8 = CAppLayoutOperation::_VerifyAndPrepareLayout((TabletModePositionerOperation *)((char *)this - 144), 0LL, 0);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v21 = 0LL;
    v10 = *((_QWORD *)this - 14);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
    v11 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView *, struct IAppLayoutItem **, _QWORD))(*(_QWORD *)v10 + 136LL))(
            v10,
            a2,
            &v21,
            0LL);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = 254LL;
LABEL_18:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
        (const char *)(unsigned int)v11);
LABEL_24:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
      goto LABEL_25;
    }
    if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this - 14) + 48LL))(*((_QWORD *)this - 14)) )
    {
      v23 = 0LL;
      v13 = Microsoft::WRL::ComPtr<IAppLayoutItem>::As<IAppLayoutItemBuilder>(&v21, &v23);
      v9 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x107,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
          (const char *)(unsigned int)v13);
LABEL_22:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        goto LABEL_24;
      }
      v22 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      AdjacentItem = TabletModePositionerOperation::FindAdjacentItem(v3, v21, v14, &v22);
      v9 = AdjacentItem;
      if ( AdjacentItem < 0 )
      {
        v16 = 265LL;
LABEL_21:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v16,
          (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
          (const char *)(unsigned int)AdjacentItem);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        goto LABEL_22;
      }
      (*(void (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this - 14) + 24LL))(*((_QWORD *)this - 14), v28);
      v17 = (*(__int64 (__fastcall **)(void *, _DWORD *))(*(_QWORD *)v22 + 64LL))(v22, v28);
      v18 = v29 - v28[0];
      HIDWORD(v26[0]) = v30 - v28[1];
      LODWORD(v26[0]) = v29 - v28[0];
      if ( (int)(v17
               + a3
               + ImmersiveApplicationLayout::ComputeGutterWidth(v26[0], (struct tagSIZE)(unsigned int)v31.cx, v19)) > v18 )
      {
        AdjacentItem = CAppLayoutOperation::_MakeViewFullScreen((char *)this - 144, a2, 5LL);
        v9 = AdjacentItem;
        if ( AdjacentItem < 0 )
        {
          v16 = 287LL;
          goto LABEL_21;
        }
      }
      else
      {
        *(_OWORD *)v26 = 0LL;
        (*(void (__fastcall **)(struct IAppLayoutItem *, _QWORD, ImmersiveApplicationLayout **))(*(_QWORD *)v21 + 48LL))(
          v21,
          0LL,
          v26);
        LODWORD(v26[1]) = a3 + LODWORD(v26[0]);
        (*(void (__fastcall **)(__int64, _QWORD, ImmersiveApplicationLayout **))(*(_QWORD *)v23 + 96LL))(v23, 0LL, v26);
        v27[0] = 0LL;
        v27[1] = 0LL;
        (*(void (__fastcall **)(void *, _QWORD, _QWORD *))(*(_QWORD *)v22 + 96LL))(v22, 0LL, v27);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    }
    *((_DWORD *)this - 18) = 1;
    v11 = CAppLayoutOperation::_FinalizeLayout((char *)this - 144, 0LL);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v9 = 0;
      goto LABEL_24;
    }
    v12 = 292LL;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xFA,
    (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
    (const char *)(unsigned int)v8);
LABEL_25:
  CThreadUseDetector::~CThreadUseDetector(&v24);
  return v9;
}
