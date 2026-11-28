/*
 * XREFs of ?ShowDialog@CColumnDlg@@QEAAJPEAUHWND__@@@Z @ 0x1804838DC
 * Callers:
 *     DoCustomizeColumns @ 0x18048469C (DoCustomizeColumns.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18030EF60 (--1-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$i.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate_3 @ 0x1804839A8 (_anonymous_namespace_--TextScaleDialogTemplate_3.c)
 *     SHFusionDialogBoxIndirectParam @ 0x18057B16C (SHFusionDialogBoxIndirectParam.c)
 *     SHFusionDialogBoxParam @ 0x18057B1F0 (SHFusionDialogBoxParam.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CColumnDlg::ShowDialog(CColumnDlg *this, HWND a2)
{
  _QWORD *v4; // r9
  unsigned __int64 v5; // rcx
  void *v6; // rcx
  int v7; // ebx
  void **v8; // r9
  __int64 v9; // rdx
  LPCDLGTEMPLATEW hDialogTemplate[3]; // [rsp+30h] [rbp-18h] BYREF

  *((_DWORD *)this + 9) = 0;
  v4 = (_QWORD *)((char *)this + 24);
  v5 = *((unsigned int *)this + 8);
  *v4 = 0LL;
  hDialogTemplate[0] = 0LL;
  v7 = ULongLongMult(v5, 0x1CuLL, (unsigned __int64 *)hDialogTemplate);
  if ( v7 >= 0 )
  {
    v7 = CTLocalAllocPolicy::Alloc(v6, 64, (SIZE_T)hDialogTemplate[0], v8);
    if ( v7 >= 0 )
    {
      hDialogTemplate[0] = 0LL;
      if ( (int)anonymous_namespace_::TextScaleDialogTemplate_3(g_hinst, v9, hDialogTemplate) < 0 )
        SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x448, a2, (DLGPROC)CColumnDlg::s_DlgProc, (LPARAM)this);
      else
        SHFusionDialogBoxIndirectParam(g_hinst, hDialogTemplate[0], a2, (DLGPROC)CColumnDlg::s_DlgProc, (LPARAM)this);
      wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)hDialogTemplate);
    }
  }
  return (unsigned int)v7;
}
