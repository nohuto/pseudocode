/*
 * XREFs of ?_SecurityCheck@CFolderItems@@IEAAJXZ @ 0x18053142C
 * Callers:
 *     ?Filter@CFolderItems@@UEAAJJPEAG@Z @ 0x180530740 (-Filter@CFolderItems@@UEAAJJPEAG@Z.c)
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x180530940 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180531330 (-_NewEnum@CFolderItems@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x180531480 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 *     ?get_Verbs@CFolderItems@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x180531590 (-get_Verbs@CFolderItems@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItems::_SecurityCheck(CFolderItems *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 10);
  if ( v1 )
    return *(_DWORD *)(v1 + 24) != 0 ? 0x80070005 : 0;
  else
    return 2147549183LL;
}
