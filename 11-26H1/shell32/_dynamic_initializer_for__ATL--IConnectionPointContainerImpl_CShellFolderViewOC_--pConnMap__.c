/*
 * XREFs of _dynamic_initializer_for__ATL::IConnectionPointContainerImpl_CShellFolderViewOC_::pConnMap__ @ 0x18014C4E0
 * Callers:
 *     <none>
 * Callees:
 *     _Init_thread_footer @ 0x1802AB02C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1802AB094 (_Init_thread_header.c)
 */

__int64 *dynamic_initializer_for__ATL::IConnectionPointContainerImpl_CShellFolderViewOC_::pConnMap__()
{
  __int64 *result; // rax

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
  result = &`CShellFolderViewOC::GetConnMap'::`2'::_entries;
  ATL::IConnectionPointContainerImpl<CShellFolderViewOC>::pConnMap = (__int64)&`CShellFolderViewOC::GetConnMap'::`2'::_entries;
  return result;
}
