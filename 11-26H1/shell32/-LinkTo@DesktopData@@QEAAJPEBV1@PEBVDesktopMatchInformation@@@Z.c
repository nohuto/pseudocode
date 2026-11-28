/*
 * XREFs of ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z @ 0x18059A680
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18000F0AC (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x18000FFF8 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@QEAAX$$T@Z @ 0x18001377C (-reset@-$unique_ptr@$$BY0A@UIconGridItem@@U-$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x180016B50 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?GetDesktopKey@DesktopData@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180018F34 (-GetDesktopKey@DesktopData@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXP.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x18001A4F4 (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18001CBCC (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050340 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180050340.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x18012DA88 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ??1?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAA@XZ @ 0x1801424F0 (--1-$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAA@XZ.c)
 *     ??4?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x180142C98 (--4-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x180142CCC (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DesktopData::LinkTo(
        DesktopData *this,
        const struct DesktopData *a2,
        const struct DesktopMatchInformation *a3)
{
  void **v6; // r14
  void **unique; // rax
  unsigned __int64 i; // rcx
  int v9; // r10d
  unsigned __int64 j; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  void **DesktopKey; // rax
  int WorkspaceUtilizationInfo; // eax
  unsigned int v16; // ebx
  __int64 v17; // r9
  __int64 v18; // rdx
  int IconCount; // eax
  int Icons; // eax
  bool v22; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v23[2]; // [rsp+38h] [rbp-28h] BYREF
  char v24; // [rsp+48h] [rbp-18h]
  struct IconGridItem *v25; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v6 = (void **)((char *)this + 64);
  unique = (void **)wil::make_unique_nothrow<int [0]>(&v25, *((_QWORD *)this + 5));
  wistd::unique_ptr<int [0],wistd::default_delete<int [0]>>::operator=(v6, unique);
  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::~unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>((void **)&v25);
  if ( !*v6 )
  {
    v16 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x208,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    return v16;
  }
  v23[1] = (unsigned __int64)this;
  v24 = 1;
  for ( i = 0LL; i < *((_QWORD *)this + 5); ++i )
    *((_DWORD *)*v6 + i) = -1;
  v9 = *((_DWORD *)a3 + 4);
  for ( j = 0LL; j < *((_QWORD *)a3 + 6); ++j )
  {
    v11 = *((_QWORD *)a3 + 5);
    if ( v9 == 6 )
    {
      v12 = *(_QWORD *)(v11 + 24 * j + 8);
      v13 = *(_QWORD *)(v11 + 24 * j);
    }
    else
    {
      v12 = *(_QWORD *)(v11 + 24 * j);
      v13 = *(_QWORD *)(v11 + 24 * j + 8);
    }
    *((_DWORD *)*v6 + v13) = v12;
  }
  DesktopKey = DesktopData::GetDesktopKey((__int64)a2, (LPVOID *)&v25);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)this + 2,
    DesktopKey);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v25);
  if ( !*((_QWORD *)this + 2) )
  {
    v16 = -2147024882;
    v17 = 2147942414LL;
    v18 = 544LL;
    goto LABEL_21;
  }
  v22 = 0;
  *((_QWORD *)this + 11) = a2;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(this, &v22, 0LL, 0LL, 0LL);
  v16 = WorkspaceUtilizationInfo;
  if ( WorkspaceUtilizationInfo < 0 )
  {
    v17 = (unsigned int)WorkspaceUtilizationInfo;
    v18 = 548LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v17);
    wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::~unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>(v6);
    return v16;
  }
  v24 = 0;
  if ( *((_DWORD *)a3 + 4) != 6 )
  {
    *((_BYTE *)this + 84) = !v22;
    return 0LL;
  }
  *((_BYTE *)this + 84) = 0;
  v23[0] = 0LL;
  IconCount = DesktopData::GetIconCount(this, v23);
  v16 = IconCount;
  if ( IconCount >= 0 )
  {
    wil::make_unique_nothrow<IconGridItem [0]>(&v25, v23[0]);
    Icons = DesktopData::GetIcons(this, v25, v23[0]);
    v16 = Icons;
    if ( Icons < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x230,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)Icons);
      wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset((void **)&v25);
      return v16;
    }
    wistd::unique_ptr<IconGridItem [0],wistd::default_delete<IconGridItem [0]>>::reset((void **)&v25);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x22E,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)(unsigned int)IconCount);
  return v16;
}
