/*
 * XREFs of IconCacheCreate @ 0x180030740
 * Callers:
 *     SHELL32_IconCacheCreate @ 0x18035A0B0 (SHELL32_IconCacheCreate.c)
 * Callees:
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180030590 (-Release@CIconCache@@UEAAKXZ.c)
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x1800313E0 (-Initialize@CIconCache@@QEAAJXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 */

__int64 IconCacheCreate()
{
  _QWORD *v0; // rbx
  unsigned int v1; // edi
  __int64 v3; // rcx
  _RTL_CRITICAL_SECTION *v4; // rax
  __int64 v5; // rcx
  _RTL_CRITICAL_SECTION *v6; // rax

  v0 = operator new(0x58uLL);
  if ( v0 )
  {
    v1 = 1;
    *v0 = &CIconCache::`vftable';
    v0[1] = 0LL;
    *((_DWORD *)v0 + 4) = 707;
    v0[3] = 0LL;
    *((_DWORD *)v0 + 8) = 15881;
    v0[5] = 0LL;
    *((_DWORD *)v0 + 12) = -1;
    *((_DWORD *)v0 + 18) = 1;
    v0[10] = 0LL;
    if ( (int)CIconCache::Initialize((CIconCache *)v0) >= 0 )
    {
      v4 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
      EnterCriticalSection(v4);
      g_pIconCache = (CIconCache *)v0;
      v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v5);
      LeaveCriticalSection(v6);
      g_fDirtyIcons = 0;
    }
    else
    {
      v1 = 0;
      CIconCache::Release((CIconCache *)v0);
    }
  }
  else
  {
    return 0;
  }
  return v1;
}
