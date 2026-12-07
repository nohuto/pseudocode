/*
 * XREFs of ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4format@012@@Z
 * Callers:
 *     ?BackupAppCompatInfoOnStart@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?CheckForRemovedStartupApp@StartupFolderNotification@@UEAAXXZ
 *     _lambda_e0fc230b5df638d294ba5ef8eb0e0e25_::operator()
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 */

__int64 __fastcall std::filesystem::path::path(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v2; // r8

  v2 = a2[2];
  if ( a2[3] > 7uLL )
  {
    a2 = (_QWORD *)*a2;
  }
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  std::wstring::_Construct<1,unsigned short const *>((char **)a1, a2, v2);
  return a1;
}
