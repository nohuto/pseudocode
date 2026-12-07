/*
 * XREFs of ??0CChildId@@QEAA@XZ
 * Callers:
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z
 *     ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z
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
