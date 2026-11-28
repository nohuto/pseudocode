/*
 * XREFs of RemoveDirectoryTree @ 0x1800145C4
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180027F00 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z @ 0x1803CACDC (-_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1800145FC (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 */

__int64 __fastcall RemoveDirectoryTree(Common *a1, __int64 a2, unsigned int a3)
{
  void *v4; // [rsp+20h] [rbp-48h]
  int (*v5)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // [rsp+28h] [rbp-40h]
  int (*v6)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+30h] [rbp-38h]
  int (*v7)(void *, void *); // [rsp+38h] [rbp-30h]
  _QWORD v8[5]; // [rsp+40h] [rbp-28h] BYREF

  v8[1] = 0LL;
  v8[2] = 0LL;
  v8[0] = DeleteFileW_0;
  return Common::WalkDirectoryTree(
           a1,
           (const unsigned __int16 *)0x140,
           a3,
           (int (*)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))v8,
           v4,
           v5,
           v6,
           v7);
}
