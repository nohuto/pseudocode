/*
 * XREFs of ?_VerifyCacheAndSetHeader@CCacheInstance@@AEAAJXZ @ 0x1800A69F8
 * Callers:
 *     ?LoadCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@@Z @ 0x1800A6ADC (-LoadCache@CCacheInstance@@QEAAJPEAUIMemoryMappedCacheMgr@@@Z.c)
 *     ?InitHeap@CCacheInstance@@QEAAJPEAUIMemoryMappedCache@@@Z @ 0x1800F9D88 (-InitHeap@CCacheInstance@@QEAAJPEAUIMemoryMappedCache@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?ValidateCache@CCacheInstance@@QEAAJ_N@Z @ 0x1800A661C (-ValidateCache@CCacheInstance@@QEAAJ_N@Z.c)
 *     ?HasLanguageChanged@AR_CACHE_HEADER@@QEBA_NPEBX@Z @ 0x1800A6CE4 (-HasLanguageChanged@AR_CACHE_HEADER@@QEBA_NPEBX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCacheInstance::_VerifyCacheAndSetHeader(CCacheInstance *this)
{
  __int64 v1; // rdi
  _QWORD *v2; // r14
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  AR_CACHE_HEADER *v7; // rcx
  const void *v8; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 1);
  v2 = (_QWORD *)((char *)this + 16);
  *((_QWORD *)this + 4) = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v1 + 32LL))(v1, (char *)this + 16);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5C9,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v4,
      v10);
  if ( v5 >= 0 )
  {
    *((_QWORD *)this + 4) = *v2;
    v6 = CCacheInstance::ValidateCache(this, 1);
    v5 = v6;
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5CE,
        (unsigned int)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v6,
        v10);
    if ( v5 >= 0 )
    {
      v7 = (AR_CACHE_HEADER *)*((_QWORD *)this + 4);
      v8 = (const void *)*v2;
      *((_DWORD *)this + 6) = *((_DWORD *)v7 + 3);
      *((_BYTE *)this + 28) = AR_CACHE_HEADER::HasLanguageChanged(v7, v8);
    }
    else
    {
      *((_QWORD *)this + 4) = 0LL;
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
    }
  }
  return (unsigned int)v5;
}
