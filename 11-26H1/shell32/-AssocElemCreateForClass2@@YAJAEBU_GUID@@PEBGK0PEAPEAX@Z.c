/*
 * XREFs of ?AssocElemCreateForClass2@@YAJAEBU_GUID@@PEBGK0PEAPEAX@Z @ 0x18017049C
 * Callers:
 *     ?SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180118D3C (-SetAssociationInfoForBackgroundMenu@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AssocElemCreateForClass2(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  int Element; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  int v12[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a5 = 0LL;
  *(_QWORD *)v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  Element = AssocCreateElement(&CLSID_AssocSyncRootShellElement, &GUID_1bee549b_0bf4_4c81_88b3_ad5bf3ab0ac4, v12);
  v6 = Element;
  if ( Element >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v12 + 24LL))(*(_QWORD *)v12, 0LL);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 114LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\AssociationHelpers.h",
        (const char *)(unsigned int)v9);
      goto LABEL_12;
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *))(**(_QWORD **)v12 + 40LL))(
            *(_QWORD *)v12,
            L"AllSyncRootObjects");
    if ( v11 >= 0 )
    {
      v9 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, void **))v12)(
             *(_QWORD *)v12,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a5);
      v6 = v9;
      if ( v9 < 0 )
      {
        v10 = 116LL;
        goto LABEL_11;
      }
    }
    else
    {
      v6 = v11;
    }
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
    return v6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x71,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\AssociationHelpers.h",
    (const char *)(unsigned int)Element);
  v7 = *(_QWORD *)v12;
  if ( *(_QWORD *)v12 )
  {
    *(_QWORD *)v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v6;
}
