/*
 * XREFs of BindCtx_CreateWithObjectParam_4 @ 0x1803E2680
 * Callers:
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1803E2FA0 (-GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 * Callees:
 *     BindCtx_AddObjectParam_4 @ 0x18009AD48 (BindCtx_AddObjectParam_4.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_4(__int64 a1, CDummyUnknown *a2, __int64 *a3)
{
  int BindCtx; // ebx
  LPBC v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  BindCtx = CreateBindCtx(0, (LPBC *)&v8);
  if ( BindCtx >= 0 )
  {
    BindCtx = BindCtx_AddObjectParam_4(v8, (__int64)L"UsersFilesDescription", a2);
    if ( BindCtx >= 0 )
    {
      v6 = (LPBC)v8;
      *a3 = v8;
      ((void (__fastcall *)(LPBC))v6->lpVtbl->AddRef)(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)BindCtx;
}
