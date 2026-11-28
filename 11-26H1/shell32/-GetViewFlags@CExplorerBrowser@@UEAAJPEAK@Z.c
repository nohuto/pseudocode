/*
 * XREFs of ?GetViewFlags@CExplorerBrowser@@UEAAJPEAK@Z @ 0x18017ED30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::GetViewFlags(IUnknown **this, unsigned int *a2)
{
  HRESULT v4; // ebx
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v6 = 0LL;
  v4 = IUnknown_QueryService(this[10], &IID_ICommDlgBrowser, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v6 + 64LL))(v6, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v4 )
  {
    if ( (*((_DWORD *)this + 139) & 0x40000) == 0 )
      *a2 |= 8u;
    return 0;
  }
  return (unsigned int)v4;
}
