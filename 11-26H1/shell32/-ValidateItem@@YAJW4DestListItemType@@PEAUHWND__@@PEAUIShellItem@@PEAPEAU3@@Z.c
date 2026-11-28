/*
 * XREFs of ?ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z @ 0x1804E4160
 * Callers:
 *     ?Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804E3740 (-Invoke@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x1803B162C (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ValidateItem(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64, __int64, __int64, GUID *, __int64 *); // rbx
  int v9; // ebx
  __int64 v11; // rax
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  int v14; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *a4 = 0LL;
  v14 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a3 + 48LL))(a3, 0x1000000LL, &v14) < 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    if ( (int)GetInitializedDestinationList(0, &v12) >= 0 )
    {
      v13 = 0LL;
      v7 = v12;
      v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v12 + 96LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v9 = v8(v7, a2, 512LL, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v13);
      if ( v9 == -2144927485 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 72LL))(v12, a3);
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23E,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
          (const char *)(unsigned int)v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        return (unsigned int)v9;
      }
      if ( v9 < 0 )
        goto LABEL_7;
      v11 = v13;
      v13 = 0LL;
      *a4 = v11;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    return 0LL;
  }
  *a4 = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  return 0LL;
}
