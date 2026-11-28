/*
 * XREFs of ??0CCopyMoveToMenuCommand@@QEAA@_N@Z @ 0x1804E2268
 * Callers:
 *     CCopyToCommand_CreateInstance @ 0x1804E4F40 (CCopyToCommand_CreateInstance.c)
 *     CExtractToCommand_CreateInstance @ 0x1804E5050 (CExtractToCommand_CreateInstance.c)
 *     CMoveToCommand_CreateInstance @ 0x1804E5180 (CMoveToCommand_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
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
