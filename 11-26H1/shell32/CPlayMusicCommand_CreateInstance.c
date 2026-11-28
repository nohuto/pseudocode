/*
 * XREFs of CPlayMusicCommand_CreateInstance @ 0x18030C9A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x180304B70 (-Release@CPlayMusicCommand@@UEAAKXZ.c)
 */

__int64 __fastcall CPlayMusicCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CObjectWithSite *v6; // rax
  CObjectWithSite *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CObjectWithSite *)operator new(0x40uLL);
  v7 = v6;
  if ( v6 )
  {
    CObjectWithSite::CObjectWithSite(v6);
    *((_QWORD *)v7 + 6) = 1LL;
    *((_QWORD *)v7 + 2) = &CPlayMusicCommand::`vftable'{for `IInitializeCommand'};
    *(_QWORD *)v7 = &CPlayMusicCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 3) = &CPlayMusicCommand::`vftable'{for `IUICommand2'};
    *((_QWORD *)v7 + 7) = 196611LL;
    *((_QWORD *)v7 + 4) = &CPlayMusicCommand::`vftable'{for `IExplorerCommand'};
    *((_QWORD *)v7 + 5) = &CPlayMusicCommand::`vftable'{for `IRegDataDrivenCommand'};
    v5 = QISearch(v7, &`CPlayMusicCommand::QueryInterface'::`2'::qit, a2, a3);
    CPlayMusicCommand::Release(v7);
  }
  return v5;
}
