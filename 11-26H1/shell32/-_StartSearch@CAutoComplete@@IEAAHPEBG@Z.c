/*
 * XREFs of ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x1804697E8
 * Callers:
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800488B4 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1801AFF1C (McTemplateU0z_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KKPEAUIAutoCompTestHook@@@Z @ 0x1804CC940 (-StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KKP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAutoComplete::_StartSearch(CAutoComplete *this, const unsigned __int16 *a2)
{
  unsigned int started; // esi
  HWND v5; // rcx
  const struct _ITEMIDLIST_ABSOLUTE *v6; // rdx
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v9; // [rsp+30h] [rbp-30h]
  struct IAutoCompTestHook *v10; // [rsp+38h] [rbp-28h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-18h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer((__int64)this, &ShellTraceId_Browseui_AutoComplete_StartSearch_Start, a2);
  started = 0;
  if ( *((_QWORD *)this + 9) )
  {
    v5 = (HWND)*((_QWORD *)this + 161);
    if ( v5 )
      SendMessageW(v5, 0x102Fu, 0LL, 0LL);
    v6 = 0LL;
    ppidl = 0LL;
    v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 149);
    if ( v7 )
    {
      v13 = 0LL;
      if ( (**v7)(v7, &GUID_2ce15729_376f_4372_ad30_4148a6326ee8, &v13) >= 0 )
      {
        punk = 0LL;
        if ( (*(int (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v13 + 88LL))(
               v13,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &punk) >= 0 )
          SHGetIDListFromObject(punk, &ppidl);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
      v6 = (const struct _ITEMIDLIST_ABSOLUTE *)ppidl;
    }
    started = CACJobManager::StartSearch(
                *((CACJobManager **)this + 9),
                v6,
                a2,
                *((struct IEnumString **)this + 147),
                *((struct IACList **)this + 148),
                *((_DWORD *)this + 314),
                v9,
                v10);
    ILFree(ppidl);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer((__int64)this, &ShellTraceId_Browseui_AutoComplete_StartSearch_Stop, a2);
  return started;
}
