/*
 * XREFs of ?Invoke@CMultiItemsDefaultCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContextMenu@@@Z
 *     ?_GetCurrentViewPath@@YAJPEAUIUnknown@@PEAGI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CMultiItemsDefaultCommand::Invoke(
        CMultiItemsDefaultCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v4; // ebx
  struct IUnknown *v5; // rcx
  unsigned int v7; // [rsp+20h] [rbp-E0h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-D8h] BYREF
  int v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h]
  __int64 v11; // [rsp+40h] [rbp-C0h]
  CHAR *v12; // [rsp+50h] [rbp-B0h]
  int v13; // [rsp+58h] [rbp-A8h]
  WCHAR *v14; // [rsp+80h] [rbp-80h]
  CHAR pszDst[272]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pwszSrc[264]; // [rsp+1B0h] [rbp+B0h] BYREF

  v7 = 0;
  punk = 0LL;
  v4 = CMultiItemsDefaultCommand::_GetContextMenuToInvoke(
         (CMultiItemsDefaultCommand *)((char *)this - 16),
         a2,
         &v7,
         (struct IContextMenu **)&punk);
  if ( v4 >= 0 )
  {
    memset_0(&v9, 0, 0x68uLL);
    v10 = *((_QWORD *)this + 6);
    v13 = 1;
    v5 = (struct IUnknown *)*((_QWORD *)this - 1);
    v11 = (unsigned __int16)(v7 - 1);
    v9 = 104;
    if ( (int)_GetCurrentViewPath(v5, pwszSrc) >= 0 )
    {
      SHUnicodeToAnsi(pwszSrc, pszDst, 260);
      v14 = pwszSrc;
      v12 = pszDst;
    }
    IUnknown_SetSite(punk, *((IUnknown **)this - 1));
    v4 = ((__int64 (__fastcall *)(IUnknown *, int *))punk->lpVtbl[1].AddRef)(punk, &v9);
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v4;
}
