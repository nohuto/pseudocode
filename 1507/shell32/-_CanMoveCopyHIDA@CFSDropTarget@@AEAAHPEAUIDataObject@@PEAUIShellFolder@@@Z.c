/*
 * XREFs of ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z @ 0x180424B10
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804237F0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CanDestTransferHIDA@CFSDropTarget@@AEAAHPEAUIShellFolder@@@Z @ 0x180424A80 (-_CanDestTransferHIDA@CFSDropTarget@@AEAAHPEAUIShellFolder@@@Z.c)
 *     ?_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x180424BBC (-_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CFSDropTarget::_CanMoveCopyHIDA(
        CFSDropTarget *this,
        struct IDataObject *a2,
        struct IShellFolder *a3)
{
  unsigned int v3; // edi
  struct IDataObjectVtbl *lpVtbl; // rax
  CFSDropTarget *v7; // rcx
  CFSDropTarget *v8; // rcx
  BOOL SecuritySet; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h]
  int v12; // [rsp+30h] [rbp-38h]
  int v13; // [rsp+34h] [rbp-34h]
  int v14; // [rsp+38h] [rbp-30h]

  v3 = 0;
  if ( a2 )
  {
    v13 = -1;
    LOWORD(SecuritySet) = word_18071259E;
    lpVtbl = a2->lpVtbl;
    v11 = 0LL;
    v12 = 1;
    v14 = 1;
    if ( !((unsigned int (__fastcall *)(struct IDataObject *, BOOL *))lpVtbl->QueryGetData)(a2, &SecuritySet) )
    {
      if ( (unsigned int)CFSDropTarget::_CanDestTransferHIDA(v7, a3) )
        return (unsigned int)CFSDropTarget::_CanSourceTransferHIDA(v8, a2) != 0;
    }
  }
  return v3;
}
