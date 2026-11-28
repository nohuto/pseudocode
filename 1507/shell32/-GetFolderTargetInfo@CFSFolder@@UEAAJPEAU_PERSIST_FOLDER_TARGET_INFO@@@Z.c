/*
 * XREFs of ?GetFolderTargetInfo@CFSFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x1803F5820
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_GetCSIDL@CFSFolder@@IEAAIXZ @ 0x1803FE854 (-_GetCSIDL@CFSFolder@@IEAAIXZ.c)
 *     ?_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804040E8 (-_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CFSFolder::GetFolderTargetInfo(CFSFolder *this, struct _PERSIST_FOLDER_TARGET_INFO *a2)
{
  unsigned int v4; // r15d
  char *v5; // r8
  __int64 v6; // rax

  v4 = -2147467259;
  memset_0(a2, 0, sizeof(struct _PERSIST_FOLDER_TARGET_INFO));
  if ( (*((_DWORD *)this + 116) & 0x100) != 0 )
  {
    v4 = 0;
    (*(void (__fastcall **)(char *, _QWORD, WCHAR *, __int64))(*((_QWORD *)this + 30) + 72LL))(
      (char *)this + 240,
      0LL,
      a2->szTargetParsingName,
      260LL);
    CFSFolder::_GetTargetIDList((CFSFolder *)((char *)this - 72), (struct _ITEMIDLIST_ABSOLUTE **)a2);
    v5 = (char *)*((_QWORD *)this + 48);
    if ( v5 )
      StringCchCopyW((char *)a2->szNetworkProvider, 260LL, v5);
    a2->dwAttributes = *((_DWORD *)this + 107);
    v6 = *((_QWORD *)this + 54) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v6 )
      v6 = *((_QWORD *)this + 55) - *(_QWORD *)GUID_NULL.Data4;
    if ( v6 )
    {
      SHKnownFolderToCSIDL((char *)this + 432, &a2->csidl);
      a2->csidl |= 0x4000u;
    }
    else
    {
      a2->csidl = CFSFolder::_GetCSIDL((CFSFolder *)((char *)this - 72));
    }
  }
  return v4;
}
