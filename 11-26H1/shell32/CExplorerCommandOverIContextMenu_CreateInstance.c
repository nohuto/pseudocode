/*
 * XREFs of CExplorerCommandOverIContextMenu_CreateInstance @ 0x180412B20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CExplorerCommandOverIContextMenu@@QEAA@XZ @ 0x180411970 (--0CExplorerCommandOverIContextMenu@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerCommandOverIContextMenu_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  CExplorerCommandOverIContextMenu *v6; // rax
  CExplorerCommandOverIContextMenu *v7; // rax
  CExplorerCommandOverIContextMenu *v9; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( !a1 )
  {
    v6 = (CExplorerCommandOverIContextMenu *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v7 = CExplorerCommandOverIContextMenu::CExplorerCommandOverIContextMenu(v6);
      v9 = v7;
      if ( v7 )
      {
        v5 = (**(__int64 (__fastcall ***)(CExplorerCommandOverIContextMenu *, __int64, _QWORD *))v7)(v7, a2, a3);
LABEL_8:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
        return v5;
      }
    }
    else
    {
      v9 = 0LL;
    }
    v5 = -2147024882;
    goto LABEL_8;
  }
  return (unsigned int)-2147221232;
}
