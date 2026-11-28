/*
 * XREFs of ?FindAppForAppID@CCacheInstance@@QEBAPEBVCCacheAppInfo@@PEBG@Z @ 0x1800F9CE0
 * Callers:
 *     sub_1800FA070 @ 0x1800FA070 (sub_1800FA070.c)
 * Callees:
 *     ?GetAppCount@CCacheInstance@@QEBAHXZ @ 0x1800A601C (-GetAppCount@CCacheInstance@@QEBAHXZ.c)
 *     IsSameAppID @ 0x1800B843C (IsSameAppID.c)
 */

const struct CCacheAppInfo *__fastcall CCacheInstance::FindAppForAppID(
        CCacheInstance *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  int v4; // esi
  __int64 v5; // r14
  unsigned int v7; // ecx
  __int64 v8; // rax
  __int64 v9; // rdi
  const WCHAR *v10; // rdx

  v2 = 0LL;
  v4 = 0;
  v5 = 0LL;
  while ( v4 < (int)CCacheInstance::GetAppCount(this) )
  {
    v7 = *(_DWORD *)(*((_QWORD *)this + 4) + 36LL);
    if ( v7 == -1 )
      v8 = 0LL;
    else
      v8 = *((_QWORD *)this + 2) + v7;
    if ( *(_DWORD *)(v5 + v8) == -1 )
      v9 = 0LL;
    else
      v9 = *((_QWORD *)this + 2) + *(unsigned int *)(v5 + v8);
    if ( *(_DWORD *)(v9 + 24) == -1 )
      v10 = 0LL;
    else
      v10 = (const WCHAR *)(*((_QWORD *)this + 2) + *(unsigned int *)(v9 + 24));
    if ( IsSameAppID(a2, v10) )
      return (const struct CCacheAppInfo *)v9;
    ++v4;
    v5 += 4LL;
  }
  return (const struct CCacheAppInfo *)v2;
}
