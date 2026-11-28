/*
 * XREFs of ?InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z @ 0x1804CC1E0
 * Callers:
 *     ?Show@AppResizeView@@UEAAJAEBUtagPOINT@@@Z @ 0x1804CCA10 (-Show@AppResizeView@@UEAAJAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?MakeDragGutterRect@AppResizeView@@AEAAXHPEAUtagRECT@@@Z @ 0x1804CC49C (-MakeDragGutterRect@AppResizeView@@AEAAXHPEAUtagRECT@@@Z.c)
 *     ?CreateInstance@CDropFeedback@@SAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D42F4 (-CreateInstance@CDropFeedback@@SAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_.c)
 *     ?CreateInstance@CDropFeedbackList@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D4460 (-CreateInstance@CDropFeedbackList@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AppResizeView::InitDropFeedback(AppResizeView *this, const struct Geometry::CPoint *a2)
{
  int v4; // eax
  int Instance; // eax
  unsigned int v6; // ebx
  char v7; // si
  const struct _GUID *v8; // rcx
  int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rdx
  int v13; // edx
  IUnknown *v14; // rbx
  IUnknown *punk; // [rsp+38h] [rbp-39h] BYREF
  void *v17; // [rsp+40h] [rbp-31h] BYREF
  __int64 v18; // [rsp+48h] [rbp-29h] BYREF
  IUnknown *v19; // [rsp+50h] [rbp-21h] BYREF
  _BYTE v20[16]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v21; // [rsp+68h] [rbp-9h]
  _BYTE v22[40]; // [rsp+70h] [rbp-1h] BYREF
  struct tagRECT v23; // [rsp+98h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8), (char *)this + 88);
  v4 = *((_DWORD *)this + 26);
  punk = 0LL;
  *((_DWORD *)this + 34) = 10 * v4 / 100;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  Instance = CDropFeedback::CreateInstance(*((_QWORD *)this + 1), (char *)this + 88);
  v6 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x132,
      (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_22;
  }
  v17 = 0LL;
  v7 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v9 = CDropFeedbackList::CreateInstance(v8, &v17);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x139,
      (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_20;
  }
  v18 = 0LL;
  v10 = *((_QWORD *)this + 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v11 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 112LL))(v10, &v18);
  v6 = v11;
  if ( v11 >= 0 )
  {
    while ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v18 + 24LL))(v18, 1LL, v20) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD, __int64, _BYTE *))(*(_QWORD *)v17 + 64LL))(
        v17,
        (unsigned int)v21,
        v21,
        v22);
    v13 = *(_DWORD *)a2;
    *(_QWORD *)&v23.left = 0LL;
    *(_QWORD *)&v23.right = 0LL;
    AppResizeView::MakeDragGutterRect(this, v13, &v23);
    v11 = (*(__int64 (__fastcall **)(void *, __int64, __int64, struct tagRECT *))(*(_QWORD *)v17 + 72LL))(
            v17,
            100LL,
            2LL,
            &v23);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v11 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD))punk->__vftable[1].AddRef)(punk, v17, 0LL);
      v6 = v11;
      if ( v11 >= 0 )
      {
        v11 = ((__int64 (__fastcall *)(IUnknown *))punk->__vftable[1].QueryInterface)(punk);
        v6 = v11;
        if ( v11 >= 0 )
        {
          v14 = punk;
          if ( *((IUnknown **)this + 6) != punk )
          {
            v19 = punk;
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
            v19 = (IUnknown *)*((_QWORD *)this + 6);
            *((_QWORD *)this + 6) = v14;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          }
          v7 = 0;
          v6 = 0;
          goto LABEL_19;
        }
        v12 = 333LL;
      }
      else
      {
        v12 = 332LL;
      }
    }
    else
    {
      v12 = 329LL;
    }
  }
  else
  {
    v12 = 316LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
    (const char *)(unsigned int)v11);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  if ( v7 )
    IUnknown_SetSite(punk, 0LL);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return v6;
}
