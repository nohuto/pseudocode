/*
 * XREFs of ILIsHiddenEqual @ 0x1800B0314
 * Callers:
 *     ILIsEqualIncludingHiddenEx @ 0x1800B02CC (ILIsEqualIncludingHiddenEx.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800D0A40 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x1800D1404 (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x1800D1AF0 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800D2054 (-_FindAlias@CChangeNotify@@AEAAPEAVCAnyAlias@@PEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x180289864 (IDListsDifferOnlyByFilterOrStack.c)
 * Callees:
 *     ILCompareHiddenString @ 0x1800D2F20 (ILCompareHiddenString.c)
 *     ILCompareHiddenLibraryEnum @ 0x1800D3170 (ILCompareHiddenLibraryEnum.c)
 *     ILCompareHiddenStackData @ 0x1800D33A0 (ILCompareHiddenStackData.c)
 *     ILCompareHidden @ 0x1800D35F0 (ILCompareHidden.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

_BOOL8 __fastcall ILIsHiddenEqual(__int64 a1, __int64 a2, int a3)
{
  const DWORD *v4; // rdi
  _BOOL8 result; // rax
  int v8; // r14d
  __int64 (__fastcall *v9)(__int64, __int64, _QWORD); // rbx
  int v10; // eax

  v4 = &dword_18063B4C0;
  result = 1LL;
  v8 = 0;
  do
  {
    if ( !result )
      break;
    if ( (a3 & v4[4]) != 0 )
    {
      v9 = (__int64 (__fastcall *)(__int64, __int64, _QWORD))*((_QWORD *)v4 + 1);
      if ( v9 == ILCompareHidden )
      {
        v10 = ILCompareHidden(a1, a2, *v4);
      }
      else if ( v9 == ILCompareHiddenString )
      {
        v10 = ILCompareHiddenString(a1, a2, *v4);
      }
      else if ( v9 == ILCompareHiddenStackData )
      {
        v10 = ILCompareHiddenStackData(a1, a2, *v4);
      }
      else if ( v9 == ILCompareHiddenLibraryEnum )
      {
        v10 = ILCompareHiddenLibraryEnum(a1, a2, *v4);
      }
      else
      {
        v10 = v9(a1, a2, *v4);
      }
      result = v10 == 0;
    }
    ++v8;
    v4 += 6;
  }
  while ( (unsigned __int64)v8 < 9 );
  return result;
}
