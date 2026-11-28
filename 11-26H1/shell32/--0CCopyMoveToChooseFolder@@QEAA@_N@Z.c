/*
 * XREFs of ??0CCopyMoveToChooseFolder@@QEAA@_N@Z @ 0x1804E21C8
 * Callers:
 *     CCopyToChooseFolder_CreateInstance @ 0x1804E4EB0 (CCopyToChooseFolder_CreateInstance.c)
 *     CMoveToChooseFolder_CreateInstance @ 0x1804E50F0 (CMoveToChooseFolder_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CCopyMoveToChooseFolder *__fastcall CCopyMoveToChooseFolder::CCopyMoveToChooseFolder(CCopyMoveToChooseFolder *this)
{
  __int64 v1; // rcx
  CCopyMoveToChooseFolder *result; // rax
  char v3; // dl

  CObjectWithSite::CObjectWithSite(this);
  *(_DWORD *)(v1 + 24) = 1;
  *(_QWORD *)(v1 + 16) = &CCopyMoveToChooseFolder::`vftable'{for `IExplorerCommand'};
  result = (CCopyMoveToChooseFolder *)v1;
  *(_QWORD *)v1 = &CCopyMoveToChooseFolder::`vftable'{for `CObjectWithSite'};
  *(_BYTE *)(v1 + 28) = v3;
  return result;
}
