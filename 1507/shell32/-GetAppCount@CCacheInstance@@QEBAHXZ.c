/*
 * XREFs of ?GetAppCount@CCacheInstance@@QEBAHXZ @ 0x1800A601C
 * Callers:
 *     ?_ValidateSignatureOfCacheItems@CCacheInstance@@AEAAJXZ @ 0x1800A6770 (-_ValidateSignatureOfCacheItems@CCacheInstance@@AEAAJXZ.c)
 *     ?GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800D7680 (-GetShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?FindAppForAppID@CCacheInstance@@QEBAPEBVCCacheAppInfo@@PEBG@Z @ 0x1800F9CE0 (-FindAppForAppID@CCacheInstance@@QEBAPEBVCCacheAppInfo@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCacheInstance::GetAppCount(CCacheInstance *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 4);
  result = 0LL;
  if ( v1 )
    return *(unsigned int *)(v1 + 40);
  return result;
}
