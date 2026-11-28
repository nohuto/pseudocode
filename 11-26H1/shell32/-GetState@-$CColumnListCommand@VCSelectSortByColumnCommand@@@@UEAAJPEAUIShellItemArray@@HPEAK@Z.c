/*
 * XREFs of ?GetState@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18016AB20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CColumnListCommand<CSelectSortByColumnCommand>::GetState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 1;
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(
         *(IUnknown **)(a1 - 8),
         &IID_IFolderView,
         &GUID_69829f76_b143_4d75_af35_9eace694d683,
         &ppvOut);
  if ( v5 >= 0 && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 72LL))(ppvOut) )
    *a4 = 0;
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return (unsigned int)v5;
}
