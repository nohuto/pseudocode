/*
 * XREFs of ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFilterCondition::AddObject(CFilterCondition *this, struct IUnknown *a2)
{
  HDPA *v2; // rdi
  int appended; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (HDPA *)((char *)this + 64);
  if ( *((_QWORD *)this + 8)
    || (appended = -2147024882, CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(v2, 8)) )
  {
    lpVtbl = a2->lpVtbl;
    v7 = 0LL;
    appended = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))lpVtbl->QueryInterface)(
                 a2,
                 &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                 &v7);
    if ( appended >= 0 )
    {
      appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v2, v7);
      if ( appended < 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  return (unsigned int)appended;
}
