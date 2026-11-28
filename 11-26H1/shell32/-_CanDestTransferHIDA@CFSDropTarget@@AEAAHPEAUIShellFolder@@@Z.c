/*
 * XREFs of ?_CanDestTransferHIDA@CFSDropTarget@@AEAAHPEAUIShellFolder@@@Z @ 0x1800DD3BC
 * Callers:
 *     ?_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z @ 0x1800DDD84 (-_CanMoveCopyHIDA@CFSDropTarget@@AEAAHPEAUIDataObject@@PEAUIShellFolder@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSDropTarget::_CanDestTransferHIDA(CFSDropTarget *this, struct IShellFolder *a2)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  lpVtbl = a2->lpVtbl;
  v3 = 0;
  v5 = 0LL;
  if ( ((int (__fastcall *)(struct IShellFolder *, _QWORD, GUID *, __int64 *))lpVtbl->CreateViewObject)(
         a2,
         0LL,
         &GUID_48addd32_3ca5_4124_abe3_b5a72531b207,
         &v5) >= 0 )
  {
    v3 = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
