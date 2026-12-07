/*
 * XREFs of ?_CanContinue@CShellUrl@@AEAAJXZ
 * Callers:
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_ParseCurrentDir@CShellUrl@@AEAAJPEBGPEAHK@Z
 *     ?_ParseCurrentDriveRoot@CShellUrl@@AEAAJPEBGK@Z
 *     ?_ParseDesktop@CShellUrl@@AEAAJPEBGK@Z
 *     ?_ParseDosAppPath@CShellUrl@@AEAAJPEBGK@Z
 *     ?_ParseDrive@CShellUrl@@AEAAJPEBG@Z
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z
 *     ?_ParseShellPath@CShellUrl@@AEAAJPEBGPEAHK@Z
 *     ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z
 *     ?_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z
 *     ?_QualifyFromDOSPath@CShellUrl@@AEAAJPEBGK@Z
 *     ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShellUrl::_CanContinue(CShellUrl *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 14);
  result = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
  }
  return result;
}
