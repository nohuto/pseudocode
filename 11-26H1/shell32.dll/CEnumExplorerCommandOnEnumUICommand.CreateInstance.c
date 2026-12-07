/*
 * XREFs of ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z
 * Callers:
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ
 *     ?EnumSubCommands@CExplorerCommandOnUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 * Callees:
 *     ??0?$CEnumAny@UIEnumIDList@@PEAU_ITEMID_CHILD@@@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CEnumExplorerCommandOnEnumUICommand::CreateInstance(
        struct IEnumUICommand *a1,
        struct IEnumExplorerCommand **a2)
{
  _QWORD *v4; // rax
  _DWORD *v5; // rbx
  _QWORD *v6; // rcx
  unsigned int v7; // edi

  v4 = operator new(0x18uLL);
  v5 = v4;
  if ( !v4 )
  {
    goto LABEL_7;
  }
  CEnumAny<IEnumIDList,_ITEMID_CHILD *>::CEnumAny<IEnumIDList,_ITEMID_CHILD *>(v4);
  *v6 = &CEnumExplorerCommandOnEnumUICommand::`vftable';
  v6[2] = a1;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  if ( v5 )
  {
    v7 = QISearch(v5, &stru_1805ED058, &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8, (void **)a2);
    CEnumAny<IEnumUICommand,IUICommand *>::Release(v5);
  }
  else
  {
LABEL_7:
    *a2 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v7;
}
