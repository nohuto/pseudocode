/*
 * XREFs of ??0CChildId@@QEAA@XZ @ 0x1800CE99C
 * Callers:
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z @ 0x1800CE524 (-_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z @ 0x18045462C (-_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

CChildId *__fastcall CChildId::CChildId(CChildId *this)
{
  CChildId *result; // rax

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CChildId::`vftable';
  result = this;
  *((_QWORD *)this + 2) = 0LL;
  return result;
}
