/*
 * XREFs of _lambda_16e14cde9ce178792d24a99f06158995_::operator()
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$CategoryPageNavigation@W4CPLINKTYPE@@AEAY0BAE@GAEA_N@ControlPanelNavigationTelemetry@@SAX$$QEAW4CPLINKTYPE@@AEAY0BAE@GAEA_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     DisplayNameOfW
 */

__int64 __fastcall lambda_16e14cde9ce178792d24a99f06158995_::operator()(_EVENT_DATA_DESCRIPTOR *a1)
{
  ULONGLONG Ptr; // rax
  HRESULT v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  char *v6; // r8
  int v8; // [rsp+30h] [rbp-248h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-240h] BYREF
  void *ppv[2]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR v11[264]; // [rsp+50h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  Ptr = a1->Ptr;
  ppv[0] = 0LL;
  ppidlLast = 0LL;
  v3 = SHBindToFolderIDListParent(
         0LL,
         *(LPCITEMIDLIST *)(*(_QWORD *)Ptr + 224LL),
         &GUID_000214e6_0000_0000_c000_000000000046,
         ppv,
         &ppidlLast);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = DisplayNameOfW((__int64)ppv[0], ppidlLast, 0x8001u, v11, 0x104u);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v6 = (char *)(*(_QWORD *)&a1->Size + 297LL);
      v8 = *(_DWORD *)(*(_QWORD *)a1->Ptr + 216LL);
      ControlPanelNavigationTelemetry::CategoryPageNavigation<enum CPLINKTYPE,unsigned short (&)[260],bool &>(
        &v8,
        (__int64)v11,
        v6);
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 436LL;
  }
  else
  {
    v5 = 435LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\shell32\\cpcategorymodule.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)ppv);
  return v4;
}
