/*
 * XREFs of ?ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803DF070
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1800C6040 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetAttributesOf@CCommandFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803DE830 (-GetAttributesOf@CCommandFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x1803DF7A8 (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandFolder::ParseDisplayName(
        IUnknown **this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int CommandsFromSite; // ebx
  struct _ITEMIDLIST_RELATIVE *v9; // rsi
  IUnknown *v10; // rcx
  __int64 v11; // rcx
  __int128 v12; // xmm0
  __int64 v13; // xmm1_8
  char *v14; // rax
  struct _ITEMID_CHILD *v16; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v17[24]; // [rsp+28h] [rbp-38h]
  struct _GUID v18; // [rsp+40h] [rbp-20h] BYREF

  v18 = 0LL;
  *a6 = 0LL;
  if ( !(unsigned int)GUIDFromStringW(a4, &v18) )
    return (unsigned int)-2147467259;
  CommandsFromSite = CCommandFolder::GetCommandsFromSite((CCommandFolder *)this, this[4]);
  if ( CommandsFromSite >= 0 )
  {
    LODWORD(v16) = 0;
    CommandsFromSite = CCommandFolder::_FindByGUID((CCommandFolder *)this, &v18, 0LL, (unsigned int *)&v16);
    if ( CommandsFromSite >= 0 )
    {
      v9 = 0LL;
      v10 = this[6];
      *(_DWORD *)v17 = 0;
      *(_DWORD *)&v17[20] = (_DWORD)v16;
      v16 = 0LL;
      *(struct _GUID *)&v17[4] = v18;
      if ( v10 )
      {
        v11 = ((__int64 (__fastcall *)(IUnknown *, __int64))v10->lpVtbl[1].QueryInterface)(v10, 34LL);
      }
      else
      {
        v14 = (char *)CoTaskMemAlloc(0x2AuLL);
        v11 = (__int64)v14;
        if ( v14 )
        {
          *(_DWORD *)v14 = 40;
          *(_DWORD *)(v14 + 38) = 0;
          *((_WORD *)v14 + 2) = 34;
          goto LABEL_8;
        }
      }
      if ( !v11 )
      {
        CommandsFromSite = -2147024882;
        goto LABEL_12;
      }
LABEL_8:
      v12 = *(_OWORD *)v17;
      v9 = (struct _ITEMIDLIST_RELATIVE *)v11;
      *(_DWORD *)(v11 + 6) = 117842473;
      v13 = *(_QWORD *)&v17[16];
      CommandsFromSite = 0;
      *(_OWORD *)(v11 + 14) = v12;
      *(_DWORD *)(v11 + 10) = 1572864;
      *(_QWORD *)(v11 + 30) = v13;
      v16 = (struct _ITEMID_CHILD *)v11;
LABEL_12:
      CoTaskMemFree(0LL);
      if ( CommandsFromSite >= 0 )
      {
        *a6 = v9;
        if ( a7 )
          CCommandFolder::GetAttributesOf((CCommandFolder *)this, 1u, &v16, a7);
      }
    }
  }
  return (unsigned int)CommandsFromSite;
}
