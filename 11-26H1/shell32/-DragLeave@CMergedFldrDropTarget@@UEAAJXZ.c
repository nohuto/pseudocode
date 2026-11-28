/*
 * XREFs of ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x180414E70
 * Callers:
 *     ?Drop@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180414F80 (-Drop@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18003DA4C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFldrDropTarget::DragLeave(CMergedFldrDropTarget *this)
{
  IUnknown **v1; // rdi
  __int64 v3; // rcx
  _QWORD *v4; // rax
  void *v5; // rsi
  ITEMIDLIST *v6; // rcx
  __int64 result; // rax

  v1 = (IUnknown **)((char *)this + 32);
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
    IUnknown_SetSite(*v1, 0LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)v1);
  }
  if ( *((_QWORD *)this + 6) )
  {
    v4 = LocalAlloc(0x40u, 8uLL);
    v5 = v4;
    if ( v4 )
    {
      *v4 = 0LL;
      DataObj_SetBlobWithIndex(*((struct IDataObject **)this + 6), word_180723EF6, v4, 8u);
      LocalFree(v5);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  }
  v6 = (ITEMIDLIST *)*((_QWORD *)this + 9);
  *((_DWORD *)this + 16) = 0;
  ILFree(v6);
  result = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  return result;
}
