/*
 * XREFs of RemoveDirectoryTree @ 0x1800B56D8
 * Callers:
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800B1820 (-ResetState@StateSpace@@QEAAJXZ.c)
 * Callees:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1800B6450 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 */

__int64 __fastcall RemoveDirectoryTree(Common *a1)
{
  int (*v2)(void *, unsigned __int16 *, void **, struct _WIN32_FIND_DATAW *); // [rsp+28h] [rbp-40h]
  int (*v3)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+30h] [rbp-38h]
  int (*v4)(void *, void *); // [rsp+38h] [rbp-30h]
  _QWORD v5[5]; // [rsp+40h] [rbp-28h] BYREF

  v5[2] = 0LL;
  v5[0] = DeleteFileW;
  v5[1] = LogResetError;
  return Common::WalkDirectoryTree(
           a1,
           (const unsigned __int16 *)0x141,
           (unsigned int)`anonymous namespace'::Remover::VisitorCallback,
           (int (*)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *))v5,
           `anonymous namespace'::Remover::FindFirstFileW,
           v2,
           v3,
           v4);
}
