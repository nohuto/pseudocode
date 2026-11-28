/*
 * XREFs of ?_ItemFromIExplorerCommand@CCommandFolderEnum@@AEAAJIPEAUIExplorerCommand@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1801A82A0
 * Callers:
 *     ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800C5DB0 (-_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?s_Alloc@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z @ 0x1801A836C (-s_Alloc@-$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@CAPEAUCHILDITEMID@1@_KPEAUIMalloc@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandFolderEnum::_ItemFromIExplorerCommand(
        CCommandFolderEnum *this,
        int a2,
        struct IExplorerCommand *a3,
        struct _ITEMID_CHILD **a4)
{
  struct IExplorerCommandVtbl *lpVtbl; // rax
  int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]

  *a4 = 0LL;
  v12 = 0LL;
  lpVtbl = a3->lpVtbl;
  HIDWORD(v12) = a2;
  v11 = 0LL;
  v7 = ((__int64 (__fastcall *)(struct IExplorerCommand *, char *))lpVtbl->GetCanonicalName)(a3, (char *)&v11 + 4);
  if ( v7 >= 0 )
  {
    v9 = *(_QWORD *)(*((_QWORD *)this + 4) + 48LL);
    *a4 = 0LL;
    v10 = CItemIDFactory<COMMANDITEM,117842473>::s_Alloc(34LL, v9);
    if ( v10 )
    {
      *(_DWORD *)(v10 + 6) = 117842473;
      v7 = 0;
      *(_DWORD *)(v10 + 10) = 1572864;
      *(_OWORD *)(v10 + 14) = v11;
      *(_QWORD *)(v10 + 30) = v12;
      *a4 = (struct _ITEMID_CHILD *)v10;
    }
    else
    {
      v7 = -2147024882;
    }
    CoTaskMemFree(0LL);
  }
  return (unsigned int)v7;
}
