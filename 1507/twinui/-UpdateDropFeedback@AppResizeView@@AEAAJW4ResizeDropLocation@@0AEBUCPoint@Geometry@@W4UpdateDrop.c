/*
 * XREFs of ?UpdateDropFeedback@AppResizeView@@AEAAJW4ResizeDropLocation@@0AEBUCPoint@Geometry@@W4UpdateDropFeedbackFlags@@@Z @ 0x1804CD440
 * Callers:
 *     ?InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x1804CC0A8 (-InitAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z.c)
 *     ?UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z @ 0x1804CD200 (-UpdateAppResizeData@AppResizeView@@AEAAJAEBUCPoint@Geometry@@W4UpdateAppResizeDataFlags@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIObjectArray@@@?$ComPtr@UIAppLayoutOperation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804389A4 (--$As@UIObjectArray@@@-$ComPtr@UIAppLayoutOperation@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr.c)
 *     ?MakeDragGutterRect@AppResizeView@@AEAAXHPEAUtagRECT@@@Z @ 0x1804CC49C (-MakeDragGutterRect@AppResizeView@@AEAAXHPEAUtagRECT@@@Z.c)
 *     ?MapResizeDropLocationToResizeAction@AppResizeView@@AEAAJW4ResizeDropLocation@@PEAW4ResizeAction@@@Z @ 0x1804CC4FC (-MapResizeDropLocationToResizeAction@AppResizeView@@AEAAJW4ResizeDropLocation@@PEAW4ResizeAction.c)
 *     ?QueryResizeApps@AppResizeView@@AEAAJW4ResizeDropLocation@@AEBUCPoint@Geometry@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1804CC71C (-QueryResizeApps@AppResizeView@@AEAAJW4ResizeDropLocation@@AEBUCPoint@Geometry@@PEAPEAUIAppLayou.c)
 *     ?UpdateUIADropEffect@AppResizeView@@AEAAJPEAUIAppLayoutOperation@@W4ResizeAction@@@Z @ 0x1804CD808 (-UpdateUIADropEffect@AppResizeView@@AEAAJPEAUIAppLayoutOperation@@W4ResizeAction@@@Z.c)
 *     ?CreateInstance@CDropFeedbackList@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D4460 (-CreateInstance@CDropFeedbackList@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AppResizeView::UpdateDropFeedback(__int64 a1, int a2, int a3, int *a4, char a5)
{
  __int64 v5; // r15
  int *v6; // rdi
  __int64 v7; // r13
  __int64 v8; // r12
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  const struct _GUID *v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // esi
  __int64 v16; // r15
  CEnumerableObjectCollection *v17; // rdi
  __int64 v18; // rdi
  int v19; // r12d
  bool v20; // zf
  __int64 v21; // rax
  LONG v22; // ecx
  int v23; // edx
  volatile int *v24; // rdx
  __int64 v25; // rsi
  __int64 v26; // rcx
  __int64 *v28; // [rsp+30h] [rbp-41h] BYREF
  unsigned int v29; // [rsp+38h] [rbp-39h] BYREF
  __int64 v30; // [rsp+40h] [rbp-31h] BYREF
  __int64 v31; // [rsp+48h] [rbp-29h] BYREF
  void *v32; // [rsp+50h] [rbp-21h] BYREF
  unsigned int v33; // [rsp+58h] [rbp-19h] BYREF
  CEnumerableObjectCollection *v34; // [rsp+60h] [rbp-11h] BYREF
  int *v35; // [rsp+68h] [rbp-9h]
  __int64 v36; // [rsp+70h] [rbp-1h]
  struct tagRECT v37; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v30 = 0LL;
  v5 = a1;
  v36 = a1;
  v6 = a4;
  v35 = a4;
  v7 = a3;
  v8 = a2;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v30);
  v9 = AppResizeView::QueryResizeApps(v5, v7, (__int64)v6, &v30);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v34 = 0LL;
    v11 = Microsoft::WRL::ComPtr<IAppLayoutOperation>::As<IObjectArray>(&v30, &v34);
    v10 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x162,
        (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
        (const char *)(unsigned int)v11);
LABEL_37:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v34);
      goto LABEL_38;
    }
    v32 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    v13 = CDropFeedbackList::CreateInstance(v12, &v32);
    v10 = v13;
    if ( v13 >= 0 )
    {
      if ( (a5 & 1) != 0 )
      {
        v13 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v34 + 24LL))(
                v34,
                &v33);
        v10 = v13;
        if ( v13 < 0 )
        {
          v14 = 363LL;
          goto LABEL_31;
        }
        v15 = 0;
        if ( v33 )
        {
          v16 = v8;
          do
          {
            v28 = 0LL;
            v17 = v34;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
            if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, __int64 **))(*(_QWORD *)v17 + 32LL))(
                   v17,
                   v15,
                   &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e,
                   &v28) >= 0 )
            {
              v31 = 0LL;
              v18 = (__int64)v28;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
              if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v18 + 32LL))(
                     v18,
                     &GUID_855bcaad_3177_47b5_8571_23803421f9d8,
                     &v31) >= 0 )
              {
                v29 = v31;
                v19 = 256;
                if ( v7 != v16 )
                  v19 = 16;
                v37 = 0LL;
                v20 = (*(unsigned int (__fastcall **)(__int64 *))(*v28 + 88))(v28) == 0;
                v21 = *v28;
                if ( v20 )
                {
                  (*(void (__fastcall **)(__int64 *, _QWORD, struct tagRECT *))(v21 + 56))(v28, 0LL, &v37);
                  v22 = (v7 != 0 ? 1 : -1) * (v37.right - v37.left);
                  v37.left += v22;
                  v19 |= 0x200u;
                  v37.right += v22;
                }
                else
                {
                  (*(void (__fastcall **)(__int64 *, _QWORD, struct tagRECT *))(v21 + 72))(v28, 0LL, &v37);
                }
                (*(void (__fastcall **)(void *, _QWORD, _QWORD, struct tagRECT *, int))(*(_QWORD *)v32 + 88LL))(
                  v32,
                  v29,
                  0LL,
                  &v37,
                  v19);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
            ++v15;
          }
          while ( v15 < v33 );
          v5 = v36;
        }
        v6 = v35;
      }
      if ( (a5 & 2) != 0
        && (v23 = *v6,
            *(_QWORD *)&v37.left = 0LL,
            *(_QWORD *)&v37.right = 0LL,
            AppResizeView::MakeDragGutterRect((AppResizeView *)v5, v23, &v37),
            v13 = (*(__int64 (__fastcall **)(void *, __int64, __int64, struct tagRECT *, _DWORD))(*(_QWORD *)v32 + 88LL))(
                    v32,
                    100LL,
                    2LL,
                    &v37,
                    0),
            v10 = v13,
            v13 < 0) )
      {
        v14 = 418LL;
      }
      else
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD))(**(_QWORD **)(v5 + 48) + 32LL))(
                *(_QWORD *)(v5 + 48),
                v32,
                0LL);
        v10 = v13;
        if ( v13 >= 0 )
        {
          v25 = v30;
          Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease((CAppLayout **)(v5 + 64), v24);
          v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 48LL))(v25, v5 + 64);
          v10 = v13;
          if ( v13 >= 0 )
          {
            if ( (a5 & 4) != 0 && (int)AppResizeView::MapResizeDropLocationToResizeAction(v26, v7, &v29) >= 0 )
              AppResizeView::UpdateUIADropEffect(v5, v30, v29);
            v10 = 0;
            goto LABEL_36;
          }
          v14 = 422LL;
        }
        else
        {
          v14 = 421LL;
        }
      }
    }
    else
    {
      v14 = 357LL;
    }
LABEL_31:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      (const char *)(unsigned int)v13);
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x15F,
    (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
    (const char *)(unsigned int)v9);
LABEL_38:
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v30);
  return v10;
}
