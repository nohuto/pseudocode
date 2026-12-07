/*
 * XREFs of ??0CCopyMoveToMenuCommand@@QEAA@_N@Z
 * Callers:
 *     CCopyToCommand_CreateInstance
 *     CExtractToCommand_CreateInstance
 *     CMoveToCommand_CreateInstance
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 */

CCopyMoveToMenuCommand *__fastcall CCopyMoveToMenuCommand::CCopyMoveToMenuCommand(CCopyMoveToMenuCommand *this)
{
  __int64 v1; // rcx
  CCopyMoveToMenuCommand *result; // rax
  char v3; // dl

  CObjectWithSite::CObjectWithSite(this);
  *(_DWORD *)(v1 + 24) = 1;
  *(_QWORD *)(v1 + 16) = &CCopyMoveToMenuCommand::`vftable'{for `IExplorerCommand'};
  result = (CCopyMoveToMenuCommand *)v1;
  *(_QWORD *)v1 = &CCopyMoveToMenuCommand::`vftable'{for `CObjectWithSite'};
  *(_BYTE *)(v1 + 28) = v3;
  return result;
}
