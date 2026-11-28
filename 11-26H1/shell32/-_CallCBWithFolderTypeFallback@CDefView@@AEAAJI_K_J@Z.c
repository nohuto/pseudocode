/*
 * XREFs of ?_CallCBWithFolderTypeFallback@CDefView@@AEAAJI_K_J@Z @ 0x180347684
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x1801EFF44 (-_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_CallCBWithFolderTypeFallback(CDefView *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  int v7; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  struct IFolderTypeDescription *v10; // [rsp+38h] [rbp-20h] BYREF

  v6 = *((_QWORD *)this + 116);
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, 63LL);
    if ( v7 >= 0 )
      return (unsigned int)v7;
  }
  else
  {
    v7 = -2147467263;
  }
  v10 = 0LL;
  if ( (int)CDefView::_GetFolderTypeDescription(this, &v10) >= 0 )
  {
    pv = 0LL;
    v7 = (*(__int64 (__fastcall **)(struct IFolderTypeDescription *, LPVOID *))(*(_QWORD *)v10 + 88LL))(v10, &pv);
    if ( v7 >= 0 )
    {
      v7 = StringCchCopyW((unsigned __int16 *)(a4 + 520), 0x104uLL, (unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
