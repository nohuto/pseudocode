/*
 * XREFs of ??1?$com_ptr_t@VCNewItemSubCommand@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?s_CreateSeparatorInstance@CNewItemSubCommand@@SAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?Release@CNewItemSubCommand@@UEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<CNewItemSubCommand,wil::err_returncode_policy>::~com_ptr_t<CNewItemSubCommand,wil::err_returncode_policy>(
        CNewItemSubCommand **a1)
{
  CNewItemSubCommand *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CNewItemSubCommand::Release(v1);
  }
  return result;
}
