/*
 * XREFs of ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1801E3FC8
 * Callers:
 *     ?_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z @ 0x180390F08 (-_OnInstallationComplete@CPackageInstallStateStore@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x18057886C (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x180578DBC (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall Common::WalkDirectoryTree(
        Common *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int (*a4)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *),
        void *a5,
        int (*a6)(void *, void *, struct _WIN32_FIND_DATAW *))
{
  int (*v7)(void *, void *, struct _WIN32_FIND_DATAW *); // rax
  unsigned int v8; // ebx
  __int128 v9; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+30h] [rbp-48h]
  __int64 v11; // [rsp+38h] [rbp-40h]
  int v12; // [rsp+40h] [rbp-38h]
  __int64 (__fastcall *v13)(); // [rsp+48h] [rbp-30h]
  int (*v14)(void *, const unsigned __int16 *, const struct _WIN32_FIND_DATAW *); // [rsp+50h] [rbp-28h]
  ULONG (__fastcall *v15)(__int64, const WCHAR *, _QWORD *, _OWORD *); // [rsp+58h] [rbp-20h]
  int (*v16)(void *, void *, struct _WIN32_FIND_DATAW *); // [rsp+60h] [rbp-18h]
  int (*v17)(void *, void *); // [rsp+68h] [rbp-10h]

  if ( ((unsigned __int8)a2 & 0x30) == 0x20 )
    return 87LL;
  v14 = a4;
  v10 = 0LL;
  v11 = 0LL;
  v13 = anonymous_namespace_::Remover::VisitorCallback;
  v9 = 0LL;
  v15 = anonymous_namespace_::Remover::FindFirstFileW;
  v7 = a6;
  v12 = 0;
  if ( !a6 )
    v7 = Common::DirectoryTreeWalker::DefaultFindNextCallback;
  v16 = v7;
  v17 = Common::DirectoryTreeWalker::DefaultFindCloseCallback;
  v8 = Common::DirectoryTreeWalker::Walk(
         (Common::DirectoryTreeWalker *)&v9,
         (const unsigned __int16 *)this,
         (unsigned __int8)a2);
  Common::DirectoryTreeWalker::~DirectoryTreeWalker((Common::DirectoryTreeWalker *)&v9);
  return v8;
}
