/*
 * XREFs of ?CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18013A298
 * Callers:
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18013A0F0 (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Release@CTopViewCommand@@UEAAKXZ @ 0x18013A860 (-Release@CTopViewCommand@@UEAAKXZ.c)
 */

__int64 __fastcall CTopViewCommand_Create(const struct _GUID *a1, void **a2)
{
  CObjectWithSite *v3; // rax
  CObjectWithSite *v4; // rbx
  unsigned int v5; // edi

  *a2 = 0LL;
  v3 = (CObjectWithSite *)operator new(0x50uLL);
  v4 = v3;
  if ( v3 )
  {
    CObjectWithSite::CObjectWithSite(v3);
    *((_DWORD *)v4 + 6) = 1;
    *((_QWORD *)v4 + 2) = &CTopViewCommand::`vftable'{for `IExplorerCommand'};
    *(_QWORD *)v4 = &CTopViewCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 8) = 0LL;
    v5 = QISearch(v4, &`CTopViewCommand::QueryInterface'::`2'::qit, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, a2);
    CTopViewCommand::Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
