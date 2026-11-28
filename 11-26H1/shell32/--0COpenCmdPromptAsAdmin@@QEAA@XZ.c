/*
 * XREFs of ??0COpenCmdPromptAsAdmin@@QEAA@XZ @ 0x18047A988
 * Callers:
 *     CreateInstance_COpenCmdPromptAsAdmin_ @ 0x18047A814 (CreateInstance_COpenCmdPromptAsAdmin_.c)
 *     CreateInstance_COpenPowershellAsAdmin_ @ 0x18047A8C0 (CreateInstance_COpenPowershellAsAdmin_.c)
 * Callees:
 *     ??0CExplorerCommandBase@@QEAA@AEBU_GUID@@IIQEBGIKKI@Z @ 0x18007C1E0 (--0CExplorerCommandBase@@QEAA@AEBU_GUID@@IIQEBGIKKI@Z.c)
 */

COpenCmdPromptAsAdmin *__fastcall COpenCmdPromptAsAdmin::COpenCmdPromptAsAdmin(COpenCmdPromptAsAdmin *this)
{
  COpenCmdPromptAsAdmin *v1; // rcx
  COpenCmdPromptAsAdmin *result; // rax
  __int64 v3; // r11

  CExplorerCommandBase::CExplorerCommandBase(this, &GUID_NULL, 0LL, 0LL, 0LL, 0, 0, 0);
  *((_QWORD *)v1 + 2) = &COpenCmdPromptAsAdmin::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)v1 = &COpenPowershellAsAdmin::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)v1 + 10) = &COpenCmdPromptAsAdmin::`vftable';
  result = v1;
  *((_QWORD *)v1 + 11) = v3;
  *((_QWORD *)v1 + 12) = v3;
  *((_QWORD *)v1 + 13) = v3;
  return result;
}
