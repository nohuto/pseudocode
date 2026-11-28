/*
 * XREFs of ?DisplayDialog@CBrowseForFolder@@QEAAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x1803290F0
 * Callers:
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x180329870 (-SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18030EF60 (--1-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$i.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate @ 0x18031604C (_anonymous_namespace_--TextScaleDialogTemplate.c)
 *     SHFusionDialogBoxIndirectParam @ 0x18057B16C (SHFusionDialogBoxIndirectParam.c)
 *     SHFusionDialogBoxParam @ 0x18057B1F0 (SHFusionDialogBoxParam.c)
 */

// Hidden C++ exception states: #wind=2
struct _ITEMIDLIST_ABSOLUTE *__fastcall CBrowseForFolder::DisplayDialog(CBrowseForFolder *this, HWND *a2)
{
  int v4; // eax
  HWND v5; // r8
  int v6; // eax
  IUnknown *v7; // rcx
  LPITEMIDLIST v8; // rbx
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-20h] BYREF

  ppidl = 0LL;
  *((_QWORD *)this + 10) = a2;
  hDialogTemplate = 0LL;
  v4 = anonymous_namespace_::TextScaleDialogTemplate(g_hinst, (const WCHAR *)0x43F, (__int64 *)&hDialogTemplate);
  v5 = *a2;
  if ( v4 < 0 )
    v6 = SHFusionDialogBoxParam(
           g_hinst,
           (LPCWSTR)0x43F,
           v5,
           (DLGPROC)CBrowseForFolder::BrowseForDirDlgProc,
           (LPARAM)this);
  else
    v6 = SHFusionDialogBoxIndirectParam(
           g_hinst,
           hDialogTemplate,
           v5,
           (DLGPROC)CBrowseForFolder::BrowseForDirDlgProc,
           (LPARAM)this);
  if ( !v6 )
  {
    v7 = (IUnknown *)*((_QWORD *)this + 6);
    if ( v7 )
      SHGetIDListFromObject(v7, &ppidl);
  }
  v8 = ppidl;
  wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)&hDialogTemplate);
  return (struct _ITEMIDLIST_ABSOLUTE *)v8;
}
