/*
 * XREFs of ??1CDynamicStorage@@AEAA@XZ @ 0x180418910
 * Callers:
 *     ?Release@CDynamicStorage@@UEAAKXZ @ 0x1801E65A0 (-Release@CDynamicStorage@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDynamicStorage::~CDynamicStorage(CDynamicStorage *this)
{
  struct _DPA **v2; // rdi
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CDynamicStorage::`vftable'{for `IStorage'};
  *((_QWORD *)this + 1) = &CDynamicStorage::`vftable'{for `IDynamicStorage'};
  *((_QWORD *)this + 2) = &CDynamicStorage::`vftable'{for `IPersistStorage'};
  v2 = (struct _DPA **)((char *)this + 32);
  v3 = (struct _DPA *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, CDynamicStorage::s_DataDestroy, 0LL);
    *v2 = 0LL;
  }
  if ( *((_QWORD *)this + 5) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 96LL))(
      *((_QWORD *)this + 6),
      *((_QWORD *)this + 7));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 16LL))(*((_QWORD *)this + 6));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5));
    CoTaskMemFree(*((LPVOID *)this + 7));
  }
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(v2);
}
