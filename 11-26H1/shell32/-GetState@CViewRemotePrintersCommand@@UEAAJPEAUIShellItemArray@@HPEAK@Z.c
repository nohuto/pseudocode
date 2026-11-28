/*
 * XREFs of ?GetState@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180301DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetFolderFromSelection@CViewRemotePrintersCommand@@AEAAJPEAUIShellItemArray@@PEAPEAUIShellFolder@@@Z @ 0x180307C60 (-_GetFolderFromSelection@CViewRemotePrintersCommand@@AEAAJPEAUIShellItemArray@@PEAPEAUIShellFold.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CViewRemotePrintersCommand::GetState(
        CViewRemotePrintersCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int FolderFromSelection; // ebx
  struct IShellFolder *v7; // [rsp+20h] [rbp-28h] BYREF
  __int128 v8; // [rsp+28h] [rbp-20h] BYREF

  *a4 = 1;
  v7 = 0LL;
  FolderFromSelection = CViewRemotePrintersCommand::_GetFolderFromSelection(this, a2, &v7);
  if ( FolderFromSelection >= 0 )
  {
    if ( v7 )
    {
      v8 = 0LL;
      FolderFromSelection = IUnknown_GetClassID(v7, &v8);
      if ( FolderFromSelection >= 0 && _(&v8, &CLSID_NetworkServer) )
        *a4 = 0;
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
  return (unsigned int)FolderFromSelection;
}
