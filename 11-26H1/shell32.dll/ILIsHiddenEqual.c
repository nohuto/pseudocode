/*
 * XREFs of ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z
 * Callers:
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z
 *     ?DPAPidlCompare@@YAHPEBX0_J@Z
 *     ?EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall ILIsHiddenEqual(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  BOOL v7; // r9d

  v3 = 0;
  v7 = 1;
  do
  {
    if ( !v7 )
    {
      break;
    }
    if ( (a3 & *((_DWORD *)&unk_1805DC360 + 6 * (int)v3 + 4)) != 0 )
    {
      v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))*(&funcs_180028F38 + 3 * (int)v3))(
             a1,
             a2,
             *((unsigned int *)&unk_1805DC360 + 6 * (int)v3)) == 0;
    }
    ++v3;
  }
  while ( v3 < 9 );
  return v7;
}
