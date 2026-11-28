/*
 * XREFs of ??1CEnumUICommand@@AEAA@XZ @ 0x18017E3E4
 * Callers:
 *     ?Release@CEnumUICommand@@UEAAKXZ @ 0x18017E260 (-Release@CEnumUICommand@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18017E494 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CEnumUICommand::~CEnumUICommand(CEnumUICommand *this)
{
  __int64 i; // rsi
  __int64 v3; // rcx

  *(_QWORD *)this = &CEnumUICommand::`vftable'{for `IEnumUICommand'};
  *((_QWORD *)this + 1) = &CEnumUICommand::`vftable'{for `IEnumExplorerCommand'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((char *)this + 32);
  if ( *((_QWORD *)this + 5) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 12); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(*((_QWORD *)this + 5) + 8 * i);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    LocalFree(*((HLOCAL *)this + 5));
  }
  CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::~CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>((char *)this + 32);
}
