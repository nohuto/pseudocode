/*
 * XREFs of ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18017C150
 * Callers:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x1800FD7F4 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x18017C100 (-DPAPidlCompare@@YAHPEBX0_J@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180327630 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180337F40 (-EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x180457E00 (-DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 *     ?_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@@Z @ 0x180458E24 (-_FindEntryByPidl@CTravelLog@@IEAAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCTravelEntry@@.c)
 * Callees:
 *     ?ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1801AB8D0 (-ILCompareHiddenString@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
      break;
    if ( (a3 & *((_DWORD *)&unk_1805DC360 + 6 * (int)v3 + 4)) != 0 )
      v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))*(&funcs_180028F38 + 3 * (int)v3))(
             a1,
             a2,
             *((unsigned int *)&unk_1805DC360 + 6 * (int)v3)) == 0;
    ++v3;
  }
  while ( v3 < 9 );
  return v7;
}
