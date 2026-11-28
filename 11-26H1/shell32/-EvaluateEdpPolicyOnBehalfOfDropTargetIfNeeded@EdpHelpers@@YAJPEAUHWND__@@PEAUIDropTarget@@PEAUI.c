/*
 * XREFs of ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1802DCC20
 * Callers:
 *     ?Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180287A24 (-Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x1802E3624 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18034A704 (-_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBGK@Z @ 0x1804DC65C (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBGK@Z.c)
 *     ?Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180587560 (-Drop@CDelegateDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800ABB54 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z @ 0x1802780DC (-DataObj_GetEnterpriseId@@YAJPEAUIDataObject@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
        EdpHelpers *this,
        _QWORD **a2,
        struct IDataObject *a3,
        const WCHAR *a4)
{
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // ebx
  void **v11; // rax
  int EnterpriseId; // eax
  int (__fastcall *v13)(_QWORD **, GUID *, __int64 *); // rbx
  int v14; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  void *v18; // [rsp+40h] [rbp-39h] BYREF
  wchar_t *v19[3]; // [rsp+48h] [rbp-31h] BYREF
  int v20[2]; // [rsp+60h] [rbp-19h] BYREF
  wchar_t *v21; // [rsp+68h] [rbp-11h]
  __int64 v22; // [rsp+70h] [rbp-9h] BYREF
  int v23; // [rsp+78h] [rbp-1h] BYREF
  int v24; // [rsp+7Ch] [rbp+3h] BYREF
  __int128 v25; // [rsp+80h] [rbp+7h] BYREF
  __int128 v26; // [rsp+90h] [rbp+17h]
  __int64 v27; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  result = EdpGetIsManaged();
  if ( (_DWORD)result )
  {
    memset(v19, 0, sizeof(v19));
    if ( !a4 )
      a4 = L"DropTarget";
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           v19,
           L"Destination can't handle EDP encrypted content. (%s)",
           a4);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x130,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
        (const char *)(unsigned int)v9);
LABEL_19:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v19);
      return v10;
    }
    v18 = 0LL;
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v18);
    EnterpriseId = DataObj_GetEnterpriseId(a3, (unsigned __int16 **)v11);
    v10 = EnterpriseId;
    if ( EnterpriseId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x134,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
        (const char *)(unsigned int)EnterpriseId);
LABEL_18:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v18);
      goto LABEL_19;
    }
    v23 = 0;
    v22 = 0LL;
    v13 = (int (__fastcall *)(_QWORD **, GUID *, __int64 *))**a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    if ( v13(a2, &GUID_390e3878_fd55_4e18_819d_4682081c0cfd, &v22) < 0
      || (v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 32LL))(v22, &v23), v10 = v14, v14 >= 0) )
    {
      if ( v23 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v18);
        v10 = 0;
        goto LABEL_19;
      }
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      HIDWORD(v26) = 2;
      v24 = 0;
      *(_QWORD *)v20 = a3;
      v21 = v19[0];
      v17 = EdpRequestAccess(
              this,
              v18,
              0LL,
              _lambda_70d2b47fe17f86f3e0760f62cead6524_::_lambda_invoker_cdecl_,
              v20,
              &v25,
              &v24);
      v10 = v17;
      if ( v17 >= 0 )
      {
        v10 = v24 != 1 ? 0x80070005 : 0;
        goto LABEL_17;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x120,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
        (const char *)(unsigned int)v17);
      v15 = v10;
      v16 = 324LL;
    }
    else
    {
      v15 = (unsigned int)v14;
      v16 = 314LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\EdpHelpers.h",
      (const char *)v15);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    goto LABEL_18;
  }
  return result;
}
