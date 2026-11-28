/*
 * XREFs of BindCtx_CreateWithObjectParam_0 @ 0x1802152B8
 * Callers:
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x180045498 (-Init@CDefView@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x18034A8C0 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 * Callees:
 *     BindCtx_AddObjectParam_5 @ 0x18021536C (BindCtx_AddObjectParam_5.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_0(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  LPBC v6; // rcx
  LPBC v8; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v5 = CreateBindCtx(0, &v8);
  if ( v5 >= 0 )
  {
    v5 = BindCtx_AddObjectParam_5(v8, L"ProgressAggregatorProvider", a2);
    if ( v5 >= 0 )
    {
      v6 = v8;
      *a3 = v8;
      ((void (__fastcall *)(LPBC))v6->lpVtbl->AddRef)(v6);
    }
    ((void (__fastcall *)(LPBC))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v5;
}
