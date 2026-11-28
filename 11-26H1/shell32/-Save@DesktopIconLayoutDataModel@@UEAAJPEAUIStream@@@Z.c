/*
 * XREFs of ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x18001BE60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180018F34 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z @ 0x180019508 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180019AC0 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180019F1C (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18001B898 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?replace@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z @ 0x180050DD0 (-replace@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_c.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutDataModel::Save(DesktopIconLayoutDataModel *this, struct IStream *a2)
{
  unsigned __int16 *v4; // r8
  __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  _WORD *v8; // rax
  unsigned __int16 **v9; // r14
  unsigned __int16 *v10; // rbx
  unsigned __int64 v11; // rcx
  LPVOID *DesktopKey; // rax
  int v13; // r15d
  int v14; // esi
  __int64 v15; // rdx
  unsigned __int16 *v16; // r8
  __int64 v17; // r9
  int v18; // eax
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // eax
  _WORD *v24; // [rsp+30h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-21h] BYREF
  _UNKNOWN **v26; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v27[3]; // [rsp+48h] [rbp-11h] BYREF
  int v28; // [rsp+60h] [rbp+7h]
  __int64 v29; // [rsp+68h] [rbp+Fh]
  char v30; // [rsp+70h] [rbp+17h]
  DesktopIconLayoutDataModel *v31; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v26 = &off_1805DC038;
  v27[0] = 0LL;
  v27[1] = &v26;
  v27[2] = 0LL;
  v28 = 0;
  v29 = 0LL;
  v30 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v27);
  v31 = this;
  v6 = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 1, v4, v5, 0LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v21 = (unsigned int)v6;
    v22 = 34LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)v21);
    goto LABEL_22;
  }
  v8 = CoTaskMemAlloc(0x1F402uLL);
  if ( v8 )
  {
    *v8 = 0;
    v8[64000] = 0;
  }
  v24 = v8;
  v9 = (unsigned __int16 **)((char *)this + 104);
  if ( (_WORD **)((char *)this + 104) != &v24 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
      (char *)this + 104,
      &v24);
    v8 = v24;
  }
  if ( v8 )
    CoTaskMemFree(v8);
  v10 = *v9;
  if ( !*v9 )
    goto LABEL_16;
  if ( !*((_BYTE *)this + 96) )
  {
    v23 = StringCchPrintfW(*v9, 0xFA00uLL, L"Current Desktop: <none>\r\n");
    v14 = 0;
    if ( v23 != -2147024774 )
      v14 = v23;
    if ( v14 < 0 )
    {
      v20 = 52LL;
      goto LABEL_24;
    }
    goto LABEL_16;
  }
  v11 = *((_QWORD *)this + 11);
  if ( v11 >= *((_QWORD *)this + 8) )
  {
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF3,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL);
    v21 = 2147942487LL;
    v22 = 45LL;
    goto LABEL_26;
  }
  DesktopKey = DesktopData::GetDesktopKey(*(_QWORD *)(*((_QWORD *)this + 7) + 8 * v11), &pv);
  v13 = StringCchPrintfW(v10, 0xFA00uLL, L"Current Desktop: %s\r\n", *DesktopKey);
  if ( pv )
    CoTaskMemFree(pv);
  v14 = 0;
  if ( v13 != -2147024774 )
    v14 = v13;
  if ( v14 < 0 )
  {
    v20 = 47LL;
    goto LABEL_24;
  }
LABEL_16:
  v14 = (**((__int64 (__fastcall ***)(char *, struct IStream *, unsigned __int16 *))this + 1))(
          (char *)this + 8,
          a2,
          v10);
  if ( v14 < 0 )
  {
    v20 = 56LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)(unsigned int)v14);
    v7 = v14;
    goto LABEL_22;
  }
  if ( !a2 && v10 )
    OutputDebugStringW(v10);
  if ( *((_BYTE *)this + 98) )
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=((void **)this + 13);
  v18 = DesktopIconLayoutDataModel::PostOperationValidate(this, v15, v16, v17);
  v7 = v18;
  if ( v18 < 0 )
  {
    v21 = (unsigned int)v18;
    v22 = 71LL;
    goto LABEL_26;
  }
  v7 = 0;
LABEL_22:
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v27);
  return v7;
}
