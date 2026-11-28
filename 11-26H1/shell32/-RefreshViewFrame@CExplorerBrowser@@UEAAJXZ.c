/*
 * XREFs of ?RefreshViewFrame@CExplorerBrowser@@UEAAJXZ @ 0x1801CDDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x1800A988C (-GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameL.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::RefreshViewFrame(CExplorerBrowser *this)
{
  __int64 v1; // r8
  int LayoutDefinition; // edi
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 10);
  v6 = 0LL;
  if ( !v1 )
    v1 = *((_QWORD *)this + 9);
  LayoutDefinition = GetLayoutDefinition(0, *((const ITEMIDLIST **)this + 14), v1, &v6);
  if ( LayoutDefinition >= 0 )
  {
    v4 = *((_QWORD *)this + 26);
    if ( v4 )
      LayoutDefinition = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 32LL))(v4, v6);
    else
      LayoutDefinition = -2147418113;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)LayoutDefinition;
}
