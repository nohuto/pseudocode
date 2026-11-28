/*
 * XREFs of ?FlushCacheFiles@CTileCacheManager@@QEAAXXZ @ 0x1800A8B00
 * Callers:
 *     ?s_FlushFileTimerProc@CTileCacheManager@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1800A8AE0 (-s_FlushFileTimerProc@CTileCacheManager@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?FlushToDisk@CTileCache@@UEAAJXZ @ 0x1800A8BE0 (-FlushToDisk@CTileCache@@UEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileCacheManager::FlushCacheFiles(CTileCacheManager *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbp
  signed int i; // esi
  __int64 (__fastcall *v3)(CTileCache *__hidden); // rdi
  CTileCache *v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = this;
  v1 = (_RTL_CRITICAL_SECTION *)CTileCacheManager::s_pCacheManager;
  for ( i = 0; (unsigned int)i <= 3; ++i )
  {
    EnterCriticalSection(v1 + 2);
    v4 = 0LL;
    if ( *((_QWORD *)&v1[1].LockCount + i) )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v4);
      (***((void (__fastcall ****)(_QWORD, GUID *, CTileCache **))&v1[1].LockCount + i))(
        *((_QWORD *)&v1[1].LockCount + i),
        &GUID_a3b3f1d1_f90e_4ee4_a83b_e974ee01d4e6,
        &v4);
    }
    LeaveCriticalSection(v1 + 2);
    if ( v4 )
    {
      v3 = *(__int64 (__fastcall **)(CTileCache *__hidden))(*(_QWORD *)v4 + 24LL);
      if ( v3 == CTileCache::FlushToDisk )
        CTileCache::FlushToDisk(v4);
      else
        v3(v4);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v4);
  }
  CTileCacheManager::s_DisableFlushFileTimer(0);
}
