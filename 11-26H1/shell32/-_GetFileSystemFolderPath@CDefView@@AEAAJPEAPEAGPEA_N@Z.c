/*
 * XREFs of ?_GetFileSystemFolderPath@CDefView@@AEAAJPEAPEAGPEA_N@Z @ 0x1800B5BE4
 * Callers:
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x1800B5AD8 (-_GetNeededSecurityAction@CDefView@@AEAAKH@Z.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x1800B6AA8 (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 *     ?PreWarmZoneCheckAsync@CDefView@@AEAAXXZ @ 0x180341188 (-PreWarmZoneCheckAsync@CDefView@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_GetFileSystemFolderPath(CDefView *this, unsigned __int16 **a2, bool *a3)
{
  __int64 *v5; // rcx
  __int64 v6; // rax
  int v7; // ebx
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v9; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  pv = 0LL;
  v5 = (__int64 *)*((_QWORD *)this + 102);
  v6 = *v5;
  pv = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, LPVOID *))(v6 + 40))(v5, 2147844096LL, &pv);
  if ( v7 < 0 )
  {
    if ( pv )
      CoTaskMemFree(pv);
    return (unsigned int)v7;
  }
  else
  {
    v8 = (unsigned __int16 *)pv;
    if ( pv && *(_WORD *)pv )
    {
      *a3 = 1;
      v9 = v8;
      v8 = 0LL;
      pv = 0LL;
      *a2 = v9;
    }
    if ( v8 )
      CoTaskMemFree(v8);
    return 0LL;
  }
}
