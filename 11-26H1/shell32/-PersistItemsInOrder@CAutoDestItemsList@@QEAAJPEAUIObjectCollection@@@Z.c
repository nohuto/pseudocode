/*
 * XREFs of ?PersistItemsInOrder@CAutoDestItemsList@@QEAAJPEAUIObjectCollection@@@Z @ 0x1803B31E0
 * Callers:
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1803B2E90 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIAutomaticDestinationListPrivate@@@?$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAutomaticDestinationListPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180174FF4 (--$As@UIAutomaticDestinationListPrivate@@@-$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@Q.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x1803B162C (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAutoDestItemsList::PersistItemsInOrder(CAutoDestItemsList *this, struct IObjectCollection *a2)
{
  int InitializedDestinationList; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdx
  unsigned int i; // edi
  HRESULT (__stdcall *GetAt)(IObjectCollection *, UINT, const IID *const, void **); // rbx
  int v9; // eax
  int v10; // eax
  __int64 (__fastcall ***v12[2])(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-48h] BYREF
  char v13; // [rsp+40h] [rbp-38h]
  __int64 v14; // [rsp+48h] [rbp-30h] BYREF
  GUID *v15; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+58h] [rbp-20h] BYREF
  int v17; // [rsp+5Ch] [rbp-1Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+20h]

  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  InitializedDestinationList = GetInitializedDestinationList(0, v12);
  v4 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    v5 = 417LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
      (const char *)(unsigned int)InitializedDestinationList);
    goto LABEL_19;
  }
  v16 = 0;
  InitializedDestinationList = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))a2->lpVtbl->GetCount)(
                                 a2,
                                 &v16);
  v4 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    v5 = 419LL;
    goto LABEL_5;
  }
  v14 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IAutomaticDestinationList>::As<IAutomaticDestinationListPrivate>(v12, &v14) >= 0 )
  {
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 48LL))(v14, v6);
  }
  v12[1] = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))&v14;
  v13 = 1;
  for ( i = 0; ; ++i )
  {
    if ( i >= v16 )
      goto LABEL_18;
    v15 = 0LL;
    GetAt = a2->lpVtbl->GetAt;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v9 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, GUID **))GetAt)(
           a2,
           i,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v15);
    v4 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AD,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 48LL))(v14, 0LL);
      goto LABEL_21;
    }
    v17 = 0;
    if ( (int)(*v12[0])[8](v12[0], v15, (__int64 *)&v17) < 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
LABEL_18:
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 48LL))(v14, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      v4 = 0;
      goto LABEL_19;
    }
    v10 = (*v12[0])[7](v12[0], v15, (__int64 *)i);
    v4 = v10;
    if ( v10 < 0 )
      break;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  if ( v10 == -2147287007 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 48LL))(v14, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v4 = -2147287007;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B4,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
    (const char *)(unsigned int)v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 48LL))(v14, 0LL);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  return v4;
}
