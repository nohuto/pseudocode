/*
 * XREFs of ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x18031B840
 * Callers:
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18031DE70 (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     _lambda_1cadacd0c1a3152fd96be4757a642f32_::operator() @ 0x180427C24 (_lambda_1cadacd0c1a3152fd96be4757a642f32_--operator().c)
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180428840 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18014E6B8 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1801D53EC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@$$QEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x18031A368 (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Detail.c)
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@AEBQEAX@Z @ 0x18031A5EC (--$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemColl.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CItemCollectionSink::GetCountOnBackgroundThread(
        struct IItemCollection *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  unsigned int *v5; // r14
  const char *v6; // r9
  int LastError; // ebx
  int (__fastcall *v8)(struct IItemCollection *, GUID *, __int64 *); // rbx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  HWND v13; // rcx
  int v14; // eax
  int v15; // eax
  struct IItemCollection *v17; // [rsp+58h] [rbp-11h] BYREF
  __int64 v18; // [rsp+60h] [rbp-9h] BYREF
  __int64 v19; // [rsp+68h] [rbp-1h] BYREF
  void *EventW; // [rsp+70h] [rbp+7h] BYREF
  CDeferredCollectionNotifier *v21; // [rsp+78h] [rbp+Fh] BYREF
  int v22; // [rsp+80h] [rbp+17h] BYREF
  char *v23; // [rsp+88h] [rbp+1Fh] BYREF
  int v24; // [rsp+90h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v17 = a1;
  *a3 = 0;
  v24 = 0;
  v5 = (unsigned int *)&v24;
  if ( a2 )
    v5 = a2;
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  if ( EventW )
  {
    v18 = 0LL;
    v19 = 0LL;
    v21 = 0LL;
    v8 = **(int (__fastcall ***)(struct IItemCollection *, GUID *, __int64 *))a1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    if ( v8(a1, &GUID_9b2c1716_dfb4_44ca_9bf4_2ce52af4e1c9, &v18) >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v18 + 24LL))(v18, EventW);
      LastError = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x146,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\dataaccesshelpers.h",
          (const char *)(unsigned int)v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        if ( v18 )
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v18 + 32LL))(v18, EventW);
        goto LABEL_9;
      }
LABEL_18:
      v22 = 0;
      v12 = (*(__int64 (__fastcall **)(struct IItemCollection *, __int64, _QWORD, unsigned int *, int *, unsigned int *))(*(_QWORD *)a1 + 32LL))(
              a1,
              1LL,
              0LL,
              a3,
              &v22,
              v5);
      LastError = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14F,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\dataaccesshelpers.h",
          (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        if ( v18 )
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v18 + 32LL))(v18, EventW);
        goto LABEL_9;
      }
      while ( 1 )
      {
        if ( v22 )
          goto LABEL_39;
        SHProcessMessagesUntilEvent(v13, EventW, 0xFFFFFFFF);
        if ( v18 )
        {
          LODWORD(v23) = 0;
          v14 = (*(__int64 (__fastcall **)(__int64, char **))(*(_QWORD *)v18 + 40LL))(v18, &v23);
          LastError = v14;
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x15B,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\dataaccesshelpers.h",
              (const char *)(unsigned int)v14);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            if ( v18 )
              (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v18 + 32LL))(v18, EventW);
            goto LABEL_9;
          }
          LastError = (int)v23;
          if ( (int)v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x15C,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\dataaccesshelpers.h",
              (const char *)(unsigned int)v23);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            if ( v18 )
              (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v18 + 32LL))(v18, EventW);
            goto LABEL_9;
          }
        }
        else
        {
          LastError = *(_DWORD *)(v19 + 56);
          if ( LastError < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x161,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\dataaccesshelpers.h",
              (const char *)(unsigned int)LastError);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
            if ( v18 )
              (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v18 + 32LL))(v18, EventW);
            goto LABEL_9;
          }
        }
        v15 = (*(__int64 (__fastcall **)(struct IItemCollection *, __int64, _QWORD, unsigned int *, int *, unsigned int *))(*(_QWORD *)a1 + 32LL))(
                a1,
                1LL,
                0LL,
                a3,
                &v22,
                v5);
        LastError = v15;
        if ( v15 == -2147020590 )
        {
          *a3 = 0;
LABEL_39:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          if ( v18 )
            (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v18 + 32LL))(v18, EventW);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          LastError = 0;
          goto LABEL_42;
        }
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x16C,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\dataaccesshelpers.h",
            (const char *)(unsigned int)v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          if ( v18 )
            (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v18 + 32LL))(v18, EventW);
          goto LABEL_9;
        }
      }
    }
    v23 = (char *)EventW;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v10 = Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void * const &>(&v19, &v23);
    LastError = v10;
    if ( v10 >= 0 )
    {
      v23 = (char *)v19;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      v11 = Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection *,IUnknown *>(
              &v21,
              &v17,
              (struct IUnknown **)&v23);
      LastError = v11;
      if ( v11 >= 0 )
        goto LABEL_18;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14B,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\dataaccesshelpers.h",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      if ( v18 )
        (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v18 + 32LL))(v18, EventW);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14A,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\dataaccesshelpers.h",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      if ( v18 )
        (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v18 + 32LL))(v18, EventW);
    }
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    goto LABEL_42;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x138,
                (__int64)"onecoreuap\\internal\\shell\\inc\\private\\dataaccesshelpers.h",
                v6);
LABEL_42:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&EventW);
  return (unsigned int)LastError;
}
