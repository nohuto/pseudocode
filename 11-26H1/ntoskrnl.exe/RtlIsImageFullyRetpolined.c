/*
 * XREFs of RtlIsImageFullyRetpolined
 * Callers:
 *     MiApplyRetpolineToBootDriver
 *     MiInitializeRetpoline
 *     MiIsBootImageTargetFullyRetpolined
 *     MiIsImageFullyRetpolined
 *     MiLogRetpolineImageLoadEvents
 * Callees:
 *     LdrImageDirectoryEntryToLoadConfig
 */

_BOOL8 __fastcall RtlIsImageFullyRetpolined(char *a1)
{
  _DWORD *Config; // rax

  Config = LdrImageDirectoryEntryToLoadConfig(a1);
  return Config && *Config >= 0x94u && (Config[36] & 0x100000) != 0;
}
