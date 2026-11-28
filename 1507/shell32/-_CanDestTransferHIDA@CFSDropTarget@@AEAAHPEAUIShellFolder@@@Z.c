/*
 * XREFs of ?_CanDestTransferHIDA@CFSDropTarget@@AEAAHPEAUIShellFolder@@@Z @ 0x180424A80
 * Callers:
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z @ 0x180424B10 (-_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSDropTarget::_CanDestTransferHIDA(CFSDropTarget *this, struct IShellFolder *a2)
{
  unsigned int v2; // esi
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( ((int (__fastcall *)(struct IShellFolder *, _QWORD, GUID *, __int64 *))a2->lpVtbl->CreateViewObject)(
         a2,
         0LL,
         &GUID_48addd32_3ca5_4124_abe3_b5a72531b207,
         &v4) >= 0 )
  {
    v2 = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
