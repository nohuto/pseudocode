/*
 * XREFs of SetDefaultAssociationForAssocHandler @ 0x18054B274
 * Callers:
 *     ?SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z @ 0x1802A1C74 (-SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     GenerateUserAssocChangeNotification @ 0x180268488 (GenerateUserAssocChangeNotification.c)
 *     SetDefaultAssociation @ 0x180288310 (SetDefaultAssociation.c)
 *     UserAssocSet @ 0x18054B4F0 (UserAssocSet.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetDefaultAssociationForAssocHandler(
        unsigned __int16 *a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rbx
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64, void **); // rbx
  void **v11; // rax
  __int64 v12; // r8
  int v13; // eax
  void **v14; // rax
  char v15; // si
  unsigned int v16; // eax
  __int64 (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rbx
  int v18; // eax
  int v19; // eax
  __int64 v21[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  int v23; // [rsp+68h] [rbp+38h] BYREF
  __int64 v24; // [rsp+70h] [rbp+40h] BYREF
  __int64 v25; // [rsp+78h] [rbp+48h] BYREF

  v23 = a2;
  v21[0] = 0LL;
  v5 = **a3;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(v21);
  v6 = v5(a3, &GUID_d5c0cdac_7a15_4f0a_87ba_2e7aaf19e0ec, v21);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v23 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21[0] + 40LL))(v21[0], &v23);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 768LL;
      goto LABEL_5;
    }
    v24 = 0LL;
    v9 = v21[0];
    v10 = *(__int64 (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v21[0] + 32LL);
    if ( (v23 & 0x260) != 0 )
    {
      v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v24);
      v7 = v10(v9, 0LL, v11);
      if ( v7 < 0 )
      {
LABEL_8:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
        goto LABEL_23;
      }
      v13 = SetDefaultAssociation(a1, v24, v12, v23);
      v7 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x305,
          (int)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
          (const char *)(unsigned int)v13);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
        goto LABEL_23;
      }
    }
    else
    {
      v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v24);
      v15 = 1;
      v7 = v10(v9, 1LL, v14);
      if ( v7 < 0 )
        goto LABEL_8;
      v16 = UserAssocSet(2LL, a1, v24);
      if ( (int)(v16 + 0x80000000) < 0 || v16 == -2147024891 )
        v15 = 0;
      if ( v15 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x30B,
          (int)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
          (const char *)v16);
      v25 = 0LL;
      v17 = **a3;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v25);
      v18 = v17(a3, &GUID_571a5db3_3b08_441f_b796_68e8164259bb, &v25);
      v7 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x30F,
          (int)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
          (const char *)(unsigned int)v18);
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v25);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
        goto LABEL_23;
      }
      v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 32LL))(v25);
      v7 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x310,
          (int)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v25);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
        goto LABEL_23;
      }
      GenerateUserAssocChangeNotification(a1);
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v25);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v24);
    v7 = 0;
    goto LABEL_23;
  }
  v8 = 765LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
    (const char *)(unsigned int)v6);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(v21);
  return (unsigned int)v7;
}
