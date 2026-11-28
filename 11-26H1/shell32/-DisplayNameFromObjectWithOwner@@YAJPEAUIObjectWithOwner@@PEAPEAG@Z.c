/*
 * XREFs of ?DisplayNameFromObjectWithOwner@@YAJPEAUIObjectWithOwner@@PEAPEAG@Z @ 0x1803E28A0
 * Callers:
 *     ?IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x1803E40C0 (-IUnknown_GetOwnerDisplayName@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z @ 0x180585DDC (-GetUserNameFromOnlineProvider@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DisplayNameFromObjectWithOwner(struct IObjectWithOwner *a1, unsigned __int16 **a2)
{
  __int64 v3; // rax
  __int64 (__fastcall *v4)(struct IObjectWithOwner *, unsigned __int16 **, _QWORD, _QWORD, LPVOID *, _QWORD); // rax
  int v5; // ebx
  int UserNameFromOnlineProvider; // eax
  unsigned __int16 *v7; // rcx
  unsigned __int16 *v9; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)a1;
  v9 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct IObjectWithOwner *, unsigned __int16 **, _QWORD, _QWORD, LPVOID *, _QWORD))(v3 + 24);
  pv = 0LL;
  v5 = v4(a1, &v9, 0LL, 0LL, &pv, 0LL);
  if ( v5 >= 0 )
  {
    if ( pv )
    {
      UserNameFromOnlineProvider = GetUserNameFromOnlineProvider((LPCWCH)pv, a2);
      v7 = v9;
      v5 = UserNameFromOnlineProvider;
    }
    else
    {
      v7 = 0LL;
      *a2 = v9;
      v9 = 0LL;
    }
    CoTaskMemFree(v7);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
