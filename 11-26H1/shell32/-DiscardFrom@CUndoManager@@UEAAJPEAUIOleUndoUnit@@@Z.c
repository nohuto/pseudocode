/*
 * XREFs of ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x180166D70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x180166F34 (-DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ @ 0x180167008 (-_PopStack@CCommonParentUndoUnit@@AEAAPEAUIOleUndoUnit@@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUndoManager::DiscardFrom(CUndoManager *this, struct IOleUndoUnit *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edi
  __int64 v6; // rax
  struct IOleUndoUnit *v7; // rax
  struct IOleUndoUnit *v8; // rax
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-26h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-22h]
  int v13; // [rsp+28h] [rbp-20h]

  v4 = *((_QWORD *)this + 25);
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
    v6 = *((_QWORD *)this + 25);
  }
  else
  {
    v5 = 0;
    v6 = 0LL;
  }
  if ( a2 )
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 27);
    if ( v5 == -2147024809 )
    {
      v5 = CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 16), a2);
      if ( v5 == -2147024809 )
        v5 = CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 104), a2);
    }
  }
  else
  {
    if ( v6 )
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 27);
    if ( !*((_DWORD *)this + 22) )
    {
      *((_DWORD *)this + 22) = 1;
      while ( 1 )
      {
        v7 = CCommonParentUndoUnit::_PopStack((CUndoManager *)((char *)this + 16));
        if ( !v7 )
          break;
        ((void (__fastcall *)(struct IOleUndoUnit *))v7->lpVtbl->Release)(v7);
      }
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 7);
      *((_DWORD *)this + 22) = 0;
    }
    if ( !*((_DWORD *)this + 44) )
    {
      *((_DWORD *)this + 44) = 1;
      while ( 1 )
      {
        v8 = CCommonParentUndoUnit::_PopStack((CUndoManager *)((char *)this + 104));
        if ( !v8 )
          break;
        ((void (__fastcall *)(struct IOleUndoUnit *))v8->lpVtbl->Release)(v8);
      }
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 18);
      *((_DWORD *)this + 44) = 0;
    }
    v5 = 0;
  }
  if ( !*((_QWORD *)this + 25) && !*((_BYTE *)this + 224) )
  {
    dwItem1_6 = 0;
    v13 = 0;
    dwItem1_2 = 15;
    dwItem1 = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
  return v5;
}
