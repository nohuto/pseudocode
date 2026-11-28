/*
 * XREFs of ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z @ 0x1800DDD84
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1800DDFE0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x1800A2A3C (-_CanSourceTransferHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@@Z.c)
 *     ?_CanDestTransferHIDA@CFSDropTarget@@AEAAHPEAUIShellFolder@@@Z @ 0x1800DD3BC (-_CanDestTransferHIDA@CFSDropTarget@@AEAAHPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSDropTarget::_CanMoveCopyHIDA(
        CFSDropTarget *this,
        struct IDataObject *a2,
        struct IShellFolder *a3)
{
  unsigned int v3; // ebx
  struct IDataObjectVtbl *lpVtbl; // rax
  CFSDropTarget *v8; // rcx
  CFSDropTarget *v9; // rcx
  __int16 v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+22h] [rbp-36h]
  __int16 v12; // [rsp+26h] [rbp-32h]
  __int64 v13; // [rsp+28h] [rbp-30h]
  int v14; // [rsp+30h] [rbp-28h]
  int v15; // [rsp+34h] [rbp-24h]
  __int64 v16; // [rsp+38h] [rbp-20h]

  v3 = 0;
  if ( a2 )
  {
    v10 = word_180723ECE;
    v11 = 0;
    v12 = 0;
    v13 = 0LL;
    lpVtbl = a2->lpVtbl;
    v14 = 1;
    v15 = -1;
    v16 = 1LL;
    if ( !((unsigned int (__fastcall *)(struct IDataObject *, __int16 *))lpVtbl->QueryGetData)(a2, &v10) )
    {
      if ( (unsigned int)CFSDropTarget::_CanDestTransferHIDA(v8, a3) )
        return (unsigned int)CFSDropTarget::_CanSourceTransferHIDA(v9, a2) != 0;
    }
  }
  return v3;
}
