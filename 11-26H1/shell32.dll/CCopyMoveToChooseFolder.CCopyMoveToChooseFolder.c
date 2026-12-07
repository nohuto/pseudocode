/*
 * XREFs of ??0CCopyMoveToChooseFolder@@QEAA@_N@Z
 * Callers:
 *     CCopyToChooseFolder_CreateInstance
 *     CMoveToChooseFolder_CreateInstance
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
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
