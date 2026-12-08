/*
 * XREFs of ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ
 * Callers:
 *     ?Drop@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    SafeRelease<IUpdatableItemSet>((IUnknown *)v1);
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
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 6);
  }
  v6 = (ITEMIDLIST *)*((_QWORD *)this + 9);
  *((_DWORD *)this + 16) = 0;
  ILFree(v6);
  result = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  return result;
}
