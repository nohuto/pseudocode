/*
 * XREFs of ??$?0PEBG$0A@@path@filesystem@std@@QEAA@AEBQEBGW4format@012@@Z
 * Callers:
 *     ??$?_0PEBG$0A@@path@filesystem@std@@QEAAAEAV012@AEBQEBG@Z
 *     ?BackupAppCompatInfoOnStart@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?CheckForRemovedStartupApp@StartupFolderNotification@@UEAAXXZ
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ
 *     _anonymous_namespace_::CreateTemporaryFile
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 */

__int64 __fastcall std::filesystem::path::path(__int64 a1, __int64 *a2)
{
  unsigned __int64 v3; // rax
  __int64 v4; // r8
  const void *v5; // rcx

  v3 = std::_WChar_traits<wchar_t>::length(*a2);
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = v4;
  *(_QWORD *)(a1 + 24) = v4;
  std::wstring::_Construct<1,unsigned short const *>((char **)a1, v5, v3);
  return a1;
}
