/*
 * XREFs of ?Next@CEnumNewItemSubCommands@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x18049F9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureSubCommandCollection@CEnumNewItemSubCommands@@AEAAJXZ @ 0x1804A0F74 (-_EnsureSubCommandCollection@CEnumNewItemSubCommands@@AEAAJXZ.c)
 */

__int64 __fastcall CEnumNewItemSubCommands::Next(
        CEnumNewItemSubCommands *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  __int64 result; // rax

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  result = CEnumNewItemSubCommands::_EnsureSubCommandCollection((CEnumNewItemSubCommands *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IExplorerCommand **, unsigned int *))(**((_QWORD **)this + 2) + 24LL))(
             *((_QWORD *)this + 2),
             a2,
             &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
             a3,
             a4);
  return result;
}
