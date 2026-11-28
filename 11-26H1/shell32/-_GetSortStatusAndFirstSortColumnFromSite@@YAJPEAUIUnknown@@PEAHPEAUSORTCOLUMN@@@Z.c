/*
 * XREFs of ?_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z @ 0x18012CAAC
 * Callers:
 *     ?GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18012C870 (-GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetSortStatusAndFirstSortColumnFromSite(struct IUnknown *a1, int *a2, struct SORTCOLUMN *a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  a3->propkey.fmtid = 0LL;
  *(_QWORD *)&a3->propkey.pid = 0LL;
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_69829f76_b143_4d75_af35_9eace694d683, &ppvOut);
  if ( v5 >= 0 )
  {
    *a2 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 56LL))(ppvOut);
    v5 = (*(__int64 (__fastcall **)(void *, struct SORTCOLUMN *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a3);
  }
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return (unsigned int)v5;
}
