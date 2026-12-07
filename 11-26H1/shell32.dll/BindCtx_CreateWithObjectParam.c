/*
 * XREFs of BindCtx_CreateWithObjectParam
 * Callers:
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_AddObjectParam_3
 */

__int64 __fastcall BindCtx_CreateWithObjectParam(__int64 a1, __int64 a2, LPBC *a3)
{
  int v4; // ebx
  LPBC v5; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  ppbc = 0LL;
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v4 = BindCtx_AddObjectParam_3((__int64)ppbc, (__int64)L"Parse Translate Aliases", 0LL);
    if ( v4 >= 0 )
    {
      v5 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v5->lpVtbl->AddRef)(v5);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v4;
}
