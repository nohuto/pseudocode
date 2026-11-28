/*
 * XREFs of ?EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180237A90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     sub_1802367D4 @ 0x1802367D4 (sub_1802367D4.c)
 *     sub_180236D90 @ 0x180236D90 (sub_180236D90.c)
 *     ?_GetSelectedItem@COpenWithExplorerCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18023C46C (-_GetSelectedItem@COpenWithExplorerCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall COpenWithExplorerCommand::EnumSubCommands(
        COpenWithExplorerCommand *this,
        struct IEnumExplorerCommand **a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, _QWORD *); // rdx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rcx
  unsigned int v5; // eax
  unsigned int v6; // ebx
  struct IShellItem *v8; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v9; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  if ( COpenWithExplorerCommand::_GetSelectedItem((COpenWithExplorerCommand *)((char *)this - 16), &v9) < 0 )
  {
    v5 = sub_1802367D4(v4, a2);
  }
  else
  {
    v8 = v9;
    v5 = sub_180236D90((__int64 *)&v8, v3, a2);
  }
  v6 = v5;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v9);
  return v6;
}
