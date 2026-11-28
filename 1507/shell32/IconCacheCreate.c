/*
 * XREFs of IconCacheCreate @ 0x1800BBFBC
 * Callers:
 *     SHELL32_IconCacheCreate @ 0x1800BBFB0 (SHELL32_IconCacheCreate.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800C2334 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x180040E6C (-Initialize@CIconCache@@QEAAJXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x1801E7080 (-Release@CIconCache@@UEAAKXZ.c)
 */

__int64 IconCacheCreate()
{
  unsigned int v0; // edi
  _QWORD *v1; // rbx
  _RTL_CRITICAL_SECTION *v2; // rax
  _RTL_CRITICAL_SECTION *v3; // rax

  v0 = 0;
  v1 = DirectUI::HAllocAndZero((DirectUI *)0x58);
  if ( v1 )
  {
    *v1 = &CIconCache::`vftable';
    v1[1] = 0LL;
    *((_DWORD *)v1 + 4) = 707;
    v1[3] = 0LL;
    *((_DWORD *)v1 + 8) = 1545;
    *((_DWORD *)v1 + 12) = -1;
    v1[5] = 0LL;
    *((_DWORD *)v1 + 18) = 1;
    v1[10] = 0LL;
  }
  else
  {
    v1 = 0LL;
  }
  if ( v1 )
  {
    if ( (int)CIconCache::Initialize((CIconCache *)v1) < 0 )
    {
      CIconCache::Release((CIconCache *)v1);
    }
    else
    {
      v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      EnterCriticalSection(v2);
      g_pIconCache = (CIconCache *)v1;
      v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      LeaveCriticalSection(v3);
      g_fDirtyIcons = 0;
      return 1;
    }
  }
  return v0;
}
