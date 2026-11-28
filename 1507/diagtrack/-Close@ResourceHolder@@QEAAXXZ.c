/*
 * XREFs of ?Close@ResourceHolder@@QEAAXXZ @ 0x1800D4654
 * Callers:
 *     ?OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@PEBG@Z @ 0x1800D3298 (-OpenProvider@CLookupContext@EventMetadata@Diagnostics@Microsoft@@CAJAEAV-$unique_ptr@$$CBVCProv.c)
 *     ??1?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@QEAA@XZ @ 0x1800D34A8 (--1-$unique_ptr@VPublisherManifestResource@@U-$default_delete@VPublisherManifestResource@@@std@@.c)
 *     ?_Delete@?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800D3A64 (-_Delete@-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U-$default_delete@$$CB.c)
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z @ 0x1800D4130 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEBG00E@Z.c)
 *     ?Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z @ 0x1800D4300 (-Open@ResourceHolder@@QEAAKPEBG00PEBU_GUID@@E@Z.c)
 *     ?ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z @ 0x1800D4450 (-ExtractAndLoadResource@ResourceHolder@@AEAAKPEBG00@Z.c)
 * Callees:
 *     ?Wevtsvc_FreeLibrary@@YAHPEAUHINSTANCE__@@@Z @ 0x1800D5194 (-Wevtsvc_FreeLibrary@@YAHPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall ResourceHolder::Close(ResourceHolder *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  if ( *((_QWORD *)this + 5) )
  {
    v2 = (void *)*((_QWORD *)this + 4);
    if ( v2 )
      FreeResource(v2);
    Wevtsvc_FreeLibrary(*((HINSTANCE *)this + 5));
  }
  if ( *((_QWORD *)this + 6) )
  {
    if ( *(_QWORD *)this )
      UnmapViewOfFile(*(LPCVOID *)this);
    v3 = (void *)*((_QWORD *)this + 7);
    if ( v3 )
      CloseHandle(v3);
    CloseHandle(*((HANDLE *)this + 6));
  }
  v4 = (void *)*((_QWORD *)this + 8);
  if ( v4 )
    LocalFree(v4);
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
}
