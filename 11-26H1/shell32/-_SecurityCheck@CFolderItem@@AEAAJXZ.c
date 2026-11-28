/*
 * XREFs of ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x180181654
 * Callers:
 *     ?get_Name@CFolderItem@@UEAAJPEAPEAG@Z @ 0x1801815A0 (-get_Name@CFolderItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_Path@CFolderItem@@UEAAJPEAPEAG@Z @ 0x180181600 (-get_Path@CFolderItem@@UEAAJPEAPEAG@Z.c)
 *     ?get_Type@CFolderItem@@UEAAJPEAPEAG@Z @ 0x1801E40D0 (-get_Type@CFolderItem@@UEAAJPEAPEAG@Z.c)
 *     ?ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z @ 0x18054F6B0 (-ExtendedProperty@CFolderItem@@UEAAJPEAGPEAUtagVARIANT@@@Z.c)
 *     ?Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z @ 0x180550150 (-Verbs@CFolderItem@@UEAAJPEAPEAUFolderItemVerbs@@@Z.c)
 *     ?_CheckAttribute@CFolderItem@@AEAAJKPEAF@Z @ 0x180550274 (-_CheckAttribute@CFolderItem@@AEAAJKPEAF@Z.c)
 *     ?get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180550520 (-get_GetFolder@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1805505A0 (-get_GetLink@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_ModifyDate@CFolderItem@@UEAAJPEAN@Z @ 0x1805506A0 (-get_ModifyDate@CFolderItem@@UEAAJPEAN@Z.c)
 *     ?get_Size@CFolderItem@@UEAAJPEAJ@Z @ 0x180550850 (-get_Size@CFolderItem@@UEAAJPEAJ@Z.c)
 *     ?put_ModifyDate@CFolderItem@@UEAAJN@Z @ 0x180550900 (-put_ModifyDate@CFolderItem@@UEAAJN@Z.c)
 *     ?put_Name@CFolderItem@@UEAAJPEAG@Z @ 0x180550A70 (-put_Name@CFolderItem@@UEAAJPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderItem::_SecurityCheck(CFolderItem *this)
{
  if ( *((_DWORD *)this + 6) )
    return *(_DWORD *)(*((_QWORD *)this + 11) + 24LL) != 0 ? 0x80070005 : 0;
  else
    return 0LL;
}
