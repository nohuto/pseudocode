/*
 * XREFs of ?_Next@CCommandFolderEnum@@MEAAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800C5DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z @ 0x1800C6040 (-GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?_ItemFromIExplorerCommand@CCommandFolderEnum@@AEAAJIPEAUIExplorerCommand@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1801A82A0 (-_ItemFromIExplorerCommand@CCommandFolderEnum@@AEAAJIPEAUIExplorerCommand@@PEAPEAU_ITEMID_CHILD@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandFolderEnum::_Next(CCommandFolderEnum *this, struct _ITEMID_CHILD **a2)
{
  unsigned int v4; // edi
  __int64 v6; // rdx
  unsigned int v7; // eax
  struct IExplorerCommand *v8; // rcx
  int (__fastcall ***v9)(_QWORD, GUID *, struct IExplorerCommand **); // rcx
  struct IExplorerCommand *v10; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( (int)CCommandFolder::GetCommandsFromSite(*((CCommandFolder **)this + 4), *((IUnknown **)this + 3)) >= 0 )
  {
    do
    {
      v6 = *((_QWORD *)this + 4);
      v7 = *((_DWORD *)this + 10);
      if ( v7 >= *(_DWORD *)(v6 + 80) )
        break;
      v8 = 0LL;
      v10 = 0LL;
      if ( (*(_DWORD *)(*(_QWORD *)(v6 + 72) + 16LL * v7 + 8) & 0x80000) == 0 || (*((_DWORD *)this + 11) & 0x880) != 0 )
      {
        _mm_lfence();
        v9 = *(int (__fastcall ****)(_QWORD, GUID *, struct IExplorerCommand **))(*(_QWORD *)(v6 + 72) + 16LL * v7);
        if ( (**v9)(v9, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v10) >= 0
          && (int)CCommandFolderEnum::_ItemFromIExplorerCommand(this, *((_DWORD *)this + 10), v10, a2) >= 0 )
        {
          v4 = 1;
        }
        v8 = v10;
      }
      ++*((_DWORD *)this + 10);
      if ( v8 )
        ((void (__fastcall *)(struct IExplorerCommand *))v8->lpVtbl->Release)(v8);
    }
    while ( !v4 );
  }
  return v4;
}
