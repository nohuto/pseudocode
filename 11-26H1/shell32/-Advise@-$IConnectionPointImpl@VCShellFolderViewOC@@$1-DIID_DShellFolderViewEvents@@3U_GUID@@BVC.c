/*
 * XREFs of ?Advise@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x1804E6F50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Add@CComDynamicUnkArray@ATL@@QEAAKPEAUIUnknown@@@Z @ 0x1804E6B58 (-Add@CComDynamicUnkArray@ATL@@QEAAKPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::Advise(
        __int64 *a1,
        __int64 (__fastcall ***a2)(_QWORD, __int128 *, struct IUnknown **),
        _DWORD *a3)
{
  __int64 v6; // rax
  int v7; // ebx
  int v8; // eax
  struct IUnknown *v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+28h] [rbp-30h] BYREF

  v10 = 0LL;
  if ( a3 )
    *a3 = 0;
  if ( a2 && a3 )
  {
    v6 = *a1;
    v11 = 0LL;
    (*(void (__fastcall **)(__int64 *, __int128 *))(v6 + 24))(a1, &v11);
    v7 = (**a2)(a2, &v11, &v10);
    if ( v7 < 0 )
    {
      if ( v7 == -2147467262 )
        v7 = -2147220990;
    }
    else
    {
      v8 = ATL::CComDynamicUnkArray::Add((ATL::CComDynamicUnkArray *)(a1 + 1), v10);
      *a3 = v8;
      if ( v8 )
        return 0;
      v7 = -2147220991;
      ((void (__fastcall *)(struct IUnknown *))v10->lpVtbl->Release)(v10);
    }
    *a3 = 0;
    return (unsigned int)v7;
  }
  return 2147500035LL;
}
