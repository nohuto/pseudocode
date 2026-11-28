/*
 * XREFs of ?Invoke@CMultiItemsDefaultCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180302790
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContextMenu@@@Z @ 0x1803079C0 (-_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContex.c)
 *     ?_GetCurrentViewPath@@YAJPEAUIUnknown@@PEAGI@Z @ 0x180307B8C (-_GetCurrentViewPath@@YAJPEAUIUnknown@@PEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMultiItemsDefaultCommand::Invoke(
        CMultiItemsDefaultCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v4; // ebx
  struct IUnknown *v5; // rcx
  unsigned int v6; // r8d
  unsigned int v8; // [rsp+20h] [rbp-E0h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-D8h] BYREF
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h]
  __int64 v12; // [rsp+40h] [rbp-C0h]
  CHAR *v13; // [rsp+50h] [rbp-B0h]
  int v14; // [rsp+58h] [rbp-A8h]
  WCHAR *v15; // [rsp+80h] [rbp-80h]
  CHAR pszDst[272]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pwszSrc[264]; // [rsp+1B0h] [rbp+B0h] BYREF

  v8 = 0;
  punk = 0LL;
  v4 = CMultiItemsDefaultCommand::_GetContextMenuToInvoke(
         (CMultiItemsDefaultCommand *)((char *)this - 16),
         a2,
         &v8,
         (struct IContextMenu **)&punk);
  if ( v4 >= 0 )
  {
    memset_0(&v10, 0, 0x68uLL);
    v11 = *((_QWORD *)this + 6);
    v14 = 1;
    v5 = (struct IUnknown *)*((_QWORD *)this - 1);
    v12 = (unsigned __int16)(v8 - 1);
    v10 = 104;
    if ( (int)_GetCurrentViewPath(v5, pwszSrc, v6) >= 0 )
    {
      SHUnicodeToAnsi(pwszSrc, pszDst, 260);
      v15 = pwszSrc;
      v13 = pszDst;
    }
    IUnknown_SetSite(punk, *((IUnknown **)this - 1));
    v4 = ((__int64 (__fastcall *)(IUnknown *, int *))punk->lpVtbl[1].AddRef)(punk, &v10);
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v4;
}
