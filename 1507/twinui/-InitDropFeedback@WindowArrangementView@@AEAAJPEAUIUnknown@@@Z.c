/*
 * XREFs of ?InitDropFeedback@WindowArrangementView@@AEAAJPEAUIUnknown@@@Z @ 0x1804CF368
 * Callers:
 *     ?Show@WindowArrangementView@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@AEBUtagPOINT@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@@Z @ 0x1804CFCE0 (-Show@WindowArrangementView@@UEAAJPEAUIApplicationView@@PEAUIAppLayout@@AEBUtagPOINT@@W4SHOW_WIN.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CreateInstance@CDropFeedback@@SAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D42F4 (-CreateInstance@CDropFeedback@@SAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_.c)
 *     ?CreateInstance@CDropFeedbackList@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D4460 (-CreateInstance@CDropFeedbackList@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall WindowArrangementView::InitDropFeedback(WindowArrangementView *this, struct IUnknown *a2)
{
  int Instance; // eax
  unsigned int v5; // ebx
  char v6; // si
  const struct _GUID *v7; // rcx
  int v8; // eax
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdx
  IUnknown *v12; // rax
  IUnknown **p_punk; // [rsp+20h] [rbp-59h]
  IUnknown *punk; // [rsp+30h] [rbp-49h] BYREF
  void *v16; // [rsp+38h] [rbp-41h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v18; // [rsp+50h] [rbp-29h] BYREF
  CMultitaskingViewElementBase *v19; // [rsp+60h] [rbp-19h]
  _BYTE v20[40]; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v21[40]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  (*(void (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 11) + 24LL))(*((_QWORD *)this + 11), v21);
  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  p_punk = &punk;
  Instance = CDropFeedback::CreateInstance(a2, v21);
  v5 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x134,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_21;
  }
  v16 = 0LL;
  v6 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v8 = CDropFeedbackList::CreateInstance(v7, &v16);
  v5 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x13D,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_19;
  }
  v17[0] = 0LL;
  v9 = *((_QWORD *)this + 11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 112LL))(v9, v17);
  v5 = v10;
  if ( v10 >= 0 )
  {
    while ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v17[0] + 24LL))(v17[0], 5LL, &v18) >= 0 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18) == 4 )
      {
        (*(void (__fastcall **)(void *, __int64, __int64, _BYTE *))(*(_QWORD *)v16 + 72LL))(v16, 100LL, 1LL, v20);
      }
      else if ( !(unsigned int)SHIsSameObject(*((CMultitaskingViewElementBase **)this + 8), v19) )
      {
        (*(void (__fastcall **)(void *, _QWORD, CMultitaskingViewElementBase *, _BYTE *, IUnknown **))(*(_QWORD *)v16 + 64LL))(
          v16,
          (unsigned int)v19,
          v19,
          v20,
          p_punk);
      }
    }
    v10 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD))punk->__vftable[1].AddRef)(punk, v16, 0LL);
    v5 = v10;
    if ( v10 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&punk);
      v12 = punk;
      *((_QWORD *)this + 6) = punk;
      v10 = ((__int64 (__fastcall *)(IUnknown *))v12->__vftable[1].QueryInterface)(v12);
      v5 = v10;
      if ( v10 >= 0 )
      {
        v6 = 0;
        v5 = 0;
        goto LABEL_18;
      }
      v11 = 348LL;
    }
    else
    {
      v11 = 345LL;
    }
  }
  else
  {
    v11 = 320LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    (const char *)(unsigned int)v10);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  if ( v6 )
  {
    IUnknown_SetSite(punk, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  }
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return v5;
}
