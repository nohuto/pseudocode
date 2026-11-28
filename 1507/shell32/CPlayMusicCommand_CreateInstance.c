/*
 * XREFs of CPlayMusicCommand_CreateInstance @ 0x18023F8B0
 * Callers:
 *     ?_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18023B038 (-_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x18023A470 (-Release@CPlayMusicCommand@@UEAAKXZ.c)
 */

__int64 __fastcall CPlayMusicCommand_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x40);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *((_DWORD *)v6 + 13) = 0;
    *((_DWORD *)v6 + 15) = 0;
    *v6 = &CPlayMusicCommand::`vftable'{for `CObjectWithSite'};
    v6[2] = &CPlayMusicCommand::`vftable'{for `IInitializeCommand'};
    v6[3] = &CPlayMusicCommand::`vftable'{for `IUICommand2'};
    v6[4] = &CPlayMusicCommand::`vftable'{for `IExplorerCommand'};
    v6[5] = &CPlayMusicCommand::`vftable'{for `IRegDataDrivenCommand'};
    *((_DWORD *)v6 + 12) = 1;
    *((_DWORD *)v6 + 14) = 196611;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CPlayMusicCommand::QueryInterface'::`2'::qit, a2, a3);
    CPlayMusicCommand::Release((CPlayMusicCommand *)v7);
  }
  return v5;
}
