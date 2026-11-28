/*
 * XREFs of ?Release@CCDBurnFolderPropertyStore@@UEAAKXZ @ 0x18039BA20
 * Callers:
 *     ?Release@CCDBurnFolderPropertyStore@@W7EAAKXZ @ 0x18016E2F0 (-Release@CCDBurnFolderPropertyStore@@W7EAAKXZ.c)
 *     ?s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18039C2CC (-s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUI.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x18039A9EC (--$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStore::Release(CCDBurnFolderPropertyStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CCDBurnFolderPropertyStore::`vftable'{for `IPropertyStore'};
    *((_QWORD *)this + 1) = &CCDBurnFolderPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    SafeRelease<CCDBurnFolder>((CMergedFolder **)this + 3);
    CoTaskMemFree(*((LPVOID *)this + 4));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
