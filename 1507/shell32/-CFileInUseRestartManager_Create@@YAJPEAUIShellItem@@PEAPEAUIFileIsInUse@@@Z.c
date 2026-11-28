/*
 * XREFs of ?CFileInUseRestartManager_Create@@YAJPEAUIShellItem@@PEAPEAUIFileIsInUse@@@Z @ 0x1803BFAB4
 * Callers:
 *     GetInfoForFileInUse @ 0x1803C08BC (GetInfoForFileInUse.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@CFileInUseRestartManager@@QEAAJPEAUIShellItem@@@Z @ 0x1803C001C (-Initialize@CFileInUseRestartManager@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?Release@CFileInUseRestartManager@@UEAAKXZ @ 0x1803C0400 (-Release@CFileInUseRestartManager@@UEAAKXZ.c)
 */

__int64 __fastcall CFileInUseRestartManager_Create(struct IShellItem *a1, struct IFileIsInUse **ppv)
{
  HRESULT v4; // edi
  CFileInUseRestartManager *v5; // rax
  CFileInUseRestartManager *v6; // rbx

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = (CFileInUseRestartManager *)DirectUI::HAllocAndZero((DirectUI *)0x18);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 2) = 0LL;
    *(_QWORD *)v5 = &CFileInUseRestartManager::`vftable';
    *((_DWORD *)v5 + 2) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = CFileInUseRestartManager::Initialize(v6, a1);
    if ( v4 >= 0 )
      v4 = QISearch(
             v6,
             &`CFileInUseRestartManager::QueryInterface'::`2'::qit,
             &GUID_64a1cbf0_3a1a_4461_9158_376969693950,
             (void **)ppv);
    CFileInUseRestartManager::Release(v6);
  }
  return (unsigned int)v4;
}
