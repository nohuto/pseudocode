/*
 * XREFs of ?RuntimeClassInitialize@MultitaskingViewDragVisual@@QEAAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@1AEBUCSize@Geometry@@N@Z @ 0x1803AA380
 * Callers:
 *     ??$MakeAndInitialize@VMultitaskingViewDragVisual@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@AEAPEAU3@AEBUCSize@Geometry@@AEAN@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingViewDragVisual@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@2AEBUCSize@Geometry@@AEAN@Z @ 0x1803A9EE8 (--$MakeAndInitialize@VMultitaskingViewDragVisual@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMul.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180009F58 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewElement@@@Z @ 0x180089DD8 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewElement@.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18009AF28 (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall MultitaskingViewDragVisual::RuntimeClassInitialize(
        MultitaskingViewDragVisual *this,
        struct ISwitchThumbnailFactory *a2,
        struct IMultitaskingViewElement *a3,
        struct IMultitaskingViewElement *a4,
        const struct Geometry::CSize *a5,
        double a6)
{
  bool v10; // bl
  unsigned int v11; // ebx
  _QWORD *v12; // rax
  int v13; // eax
  _DWORD *v14; // rax
  int v15; // edx
  int v16; // r8d
  int v17; // ecx
  int v18; // r9d
  int v19; // eax
  __int64 v20; // rdx
  volatile int *v21; // rdx
  __int64 v22; // rdi
  int v23; // eax
  volatile int *v24; // rdx
  __int128 v26; // [rsp+30h] [rbp-50h] BYREF
  __int64 v27; // [rsp+40h] [rbp-40h] BYREF
  int v28[2]; // [rsp+48h] [rbp-38h] BYREF
  int v29[2]; // [rsp+50h] [rbp-30h] BYREF
  int v30; // [rsp+58h] [rbp-28h] BYREF
  int v31; // [rsp+5Ch] [rbp-24h]
  int v32; // [rsp+60h] [rbp-20h]
  int v33; // [rsp+64h] [rbp-1Ch]
  __int64 v34; // [rsp+68h] [rbp-18h] BYREF
  int v35; // [rsp+70h] [rbp-10h]
  int v36; // [rsp+74h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v10 = *(_QWORD *)(*(__int64 (__fastcall **)(struct IMultitaskingViewElement *, __int128 *))(*(_QWORD *)a3 + 40LL))(
                     a3,
                     &v26) == 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  if ( !v10 )
  {
    *(_QWORD *)v28 = 0LL;
    *(_QWORD *)&v26 = 0x100000001LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v28);
    v12 = (_QWORD *)(*(__int64 (__fastcall **)(struct IMultitaskingViewElement *, __int64 *))(*(_QWORD *)a3 + 40LL))(
                      a3,
                      &v34);
    v11 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailFactory *, _QWORD, _QWORD, GUID *, int *))(*(_QWORD *)a2 + 104LL))(
            a2,
            *v12,
            v26,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    if ( (v11 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x38,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp",
        (const char *)v11);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v28);
      return v11;
    }
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v13 = (**(__int64 (__fastcall ***)(struct IMultitaskingViewElement *, GUID *, __int64 *))a4)(
            a4,
            &GUID_f8242c35_7f82_4b56_b5c8_37345206289d,
            &v27);
    v11 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3B,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp",
        (const char *)(unsigned int)v13);
LABEL_17:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      goto LABEL_18;
    }
    v14 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 32LL))(v27, &v34);
    v15 = -*(_DWORD *)a5;
    v16 = -*((_DWORD *)a5 + 1);
    v17 = v14[3] - v14[1] - *((_DWORD *)a5 + 1);
    v18 = v14[2] - *v14;
    HIDWORD(v26) = 0;
    v33 = v17;
    *(_QWORD *)((char *)&v26 + 4) = (unsigned int)(v17 - v16);
    v30 = v15;
    v32 = v15 + v18;
    LODWORD(v26) = v18;
    v31 = v16;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26 + 1);
    v19 = (*(__int64 (__fastcall **)(struct ISwitchThumbnailFactory *, _QWORD, _QWORD, GUID *, char *))(*(_QWORD *)a2 + 104LL))(
            a2,
            *(_QWORD *)v28,
            v26,
            &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
            (char *)&v26 + 8);
    v11 = v19;
    if ( v19 >= 0 )
    {
      v19 = (*(__int64 (__fastcall **)(_QWORD, int *, _QWORD, _QWORD))(**((_QWORD **)&v26 + 1) + 24LL))(
              *((_QWORD *)&v26 + 1),
              &v30,
              0LL,
              0LL);
      v11 = v19;
      if ( v19 >= 0 )
      {
        *(_QWORD *)v29 = 0LL;
        v22 = v27;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)v29, v21);
        v34 = 0LL;
        v35 = v32 - v30;
        v36 = v33 - v31;
        v23 = (*(__int64 (__fastcall **)(__int64, struct ISwitchThumbnailFactory *, _QWORD, __int64 *, int *))(*(_QWORD *)v22 + 24LL))(
                v22,
                a2,
                *((_QWORD *)&v26 + 1),
                &v34,
                v29);
        v11 = v23;
        if ( v23 >= 0 )
        {
          *((_QWORD *)this + 6) = *(_QWORD *)a5;
          Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=((__int64 *)this + 3, (__int64 *)v28);
          Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=((__int64 *)this + 4, (__int64 *)&v26 + 1);
          LODWORD(v26) = v32 - v30;
          DWORD1(v26) = v33 - v31;
          *((_QWORD *)this + 7) = v26;
          Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 5, (__int64 *)v29);
          *((double *)this + 9) = a6;
          Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=((CMultitaskingViewElementBase **)this + 2, a4);
          v11 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x47,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp",
            (const char *)(unsigned int)v23);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)v29, v24);
        goto LABEL_16;
      }
      v20 = 67LL;
    }
    else
    {
      v20 = 66LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp",
      (const char *)(unsigned int)v19);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26 + 1);
    goto LABEL_17;
  }
  v11 = -2147019873;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x35,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp",
    (const char *)0x8007139FLL);
  return v11;
}
