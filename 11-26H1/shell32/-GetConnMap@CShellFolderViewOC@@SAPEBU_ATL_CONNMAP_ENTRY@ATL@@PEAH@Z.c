/*
 * XREFs of ?GetConnMap@CShellFolderViewOC@@SAPEBU_ATL_CONNMAP_ENTRY@ATL@@PEAH@Z @ 0x18014CA40
 * Callers:
 *     ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1804E87F0 (-EnumConnectionPoints@-$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEn.c)
 * Callees:
 *     _Init_thread_footer @ 0x1802AB02C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1802AB094 (_Init_thread_header.c)
 */

const struct ATL::_ATL_CONNMAP_ENTRY *__fastcall CShellFolderViewOC::GetConnMap(int *a1)
{
  if ( __TSS0__1__GetConnMap_CShellFolderViewOC__SAPEBU_ATL_CONNMAP_ENTRY_ATL__PEAH_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) )
  {
    Init_thread_header(&__TSS0__1__GetConnMap_CShellFolderViewOC__SAPEBU_ATL_CONNMAP_ENTRY_ATL__PEAH_Z_4HA);
    if ( __TSS0__1__GetConnMap_CShellFolderViewOC__SAPEBU_ATL_CONNMAP_ENTRY_ATL__PEAH_Z_4HA == -1 )
    {
      `CShellFolderViewOC::GetConnMap'::`2'::_entries = 8LL;
      qword_18072A2F8 = -1LL;
      Init_thread_footer(&__TSS0__1__GetConnMap_CShellFolderViewOC__SAPEBU_ATL_CONNMAP_ENTRY_ATL__PEAH_Z_4HA);
    }
  }
  if ( a1 )
    *a1 = 1;
  return (const struct ATL::_ATL_CONNMAP_ENTRY *)&`CShellFolderViewOC::GetConnMap'::`2'::_entries;
}
