/*
 * XREFs of ?s_CreateInstance@CHandleStream@@SAJPEAXW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18041B15C
 * Callers:
 *     ?CFSItemResourcesAlternateData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180411B30 (-CFSItemResourcesAlternateData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAG.c)
 *     ?CFSItemResourcesData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180411C60 (-CFSItemResourcesData_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@0HW4FSITEMRESOURCEFLAGS@@AEBU_G.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHDuplicateHandle @ 0x180129208 (SHDuplicateHandle.c)
 *     ?Release@CHandleStream@@UEAAKXZ @ 0x1804143B0 (-Release@CHandleStream@@UEAAKXZ.c)
 */

__int64 __fastcall CHandleStream::s_CreateInstance(void *a1, int a2, const IID *a3, void **a4)
{
  LPVOID v8; // rbx
  HRESULT v9; // edi

  v8 = DirectUI::HAllocAndZero((DirectUI *)0x40);
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *(_QWORD *)v8 = &CHandleStream::`vftable';
    *((_QWORD *)v8 + 2) = 0LL;
    *((_DWORD *)v8 + 14) = a2;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = SHDuplicateHandle(a1, (LPHANDLE)v8 + 2);
    if ( v9 >= 0 )
      v9 = QISearch(v8, &`CHandleStream::QueryInterface'::`2'::qit, a3, a4);
    CHandleStream::Release((CHandleStream *)v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
