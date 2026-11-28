/*
 * XREFs of ?PreLoadAll@CTileCacheLogo@@UEAAJXZ @ 0x18031C7E0
 * Callers:
 *     ?PreLoadAll@CTileCacheLogoRWBase@@UEAAJXZ @ 0x180322FC0 (-PreLoadAll@CTileCacheLogoRWBase@@UEAAJXZ.c)
 * Callees:
 *     ?_PreLoadDataIntoBuffer@CTileCache@@QEAAJPEBEIPEAEPEAPEAE@Z @ 0x18031FA94 (-_PreLoadDataIntoBuffer@CTileCache@@QEAAJPEBEIPEAEPEAPEAE@Z.c)
 */

__int64 __fastcall CTileCacheLogo::PreLoadAll(CTileCacheLogo *this)
{
  CTileCache *v1; // rsi
  int v2; // r10d
  void *v3; // rdi
  unsigned int v4; // ebx
  unsigned int v5; // ebx
  unsigned __int8 *v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = (CTileCacheLogo *)((char *)this - 176);
  v2 = *(_DWORD *)(*((_QWORD *)this - 8) + 28LL);
  if ( (v2 & 0xFFF) != 0 )
    v3 = (void *)(*(unsigned int *)(*((_QWORD *)v1 + 14) + 28LL)
                - (unsigned __int64)(v2 & 0xFFF)
                + *((_QWORD *)v1 + 14)
                + 4096LL);
  else
    v3 = (void *)(*((_QWORD *)v1 + 14) + *(unsigned int *)(*((_QWORD *)v1 + 14) + 28LL));
  v4 = *((_DWORD *)this - 20) - v2 - (v2 & 0xFFF);
  VirtualUnlock(v3, v4);
  v7 = 0LL;
  v5 = CTileCache::_PreLoadDataIntoBuffer(v1, (const unsigned __int8 *)v3, v4, 0LL, &v7);
  if ( v7 )
    operator delete[](v7);
  return v5;
}
