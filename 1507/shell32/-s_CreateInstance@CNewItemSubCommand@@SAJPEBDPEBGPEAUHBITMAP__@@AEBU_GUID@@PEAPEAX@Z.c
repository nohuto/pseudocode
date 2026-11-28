/*
 * XREFs of ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A2F40
 * Callers:
 *     ?_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x1804A0D18 (-_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMe.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CNewItemSubCommand@@UEAAKXZ @ 0x18049FCD0 (-Release@CNewItemSubCommand@@UEAAKXZ.c)
 *     ?_Initialize@CNewItemSubCommand@@AEAAJPEBDPEBGPEAUHBITMAP__@@@Z @ 0x1804A24C4 (-_Initialize@CNewItemSubCommand@@AEAAJPEBDPEBGPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CNewItemSubCommand::s_CreateInstance(
        const char *a1,
        char *a2,
        HBITMAP a3,
        const struct _GUID *a4,
        void **ppv)
{
  CNewItemSubCommand *v8; // rax
  CNewItemSubCommand *v9; // rbx
  int v10; // edi

  v8 = (CNewItemSubCommand *)operator new((DirectUI *)0x270, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 1) = 0LL;
    *(_QWORD *)v8 = &CNewItemSubCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 2) = &CNewItemSubCommand::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v8 + 6) = 1;
    *((_QWORD *)v8 + 77) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = CNewItemSubCommand::_Initialize(v9, a1, a2, a3);
    if ( v10 >= 0 )
      v10 = QISearch(
              v9,
              &`CNewItemSubCommand::QueryInterface'::`2'::qit,
              &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
              ppv);
    CNewItemSubCommand::Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
