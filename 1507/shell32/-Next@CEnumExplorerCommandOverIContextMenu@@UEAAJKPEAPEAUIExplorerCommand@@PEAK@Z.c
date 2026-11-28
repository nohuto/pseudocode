/*
 * XREFs of ?Next@CEnumExplorerCommandOverIContextMenu@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1802DC0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureSubCommandCollection@CEnumExplorerCommandOverIContextMenu@@AEAAJXZ @ 0x1802DC764 (-_EnsureSubCommandCollection@CEnumExplorerCommandOverIContextMenu@@AEAAJXZ.c)
 */

__int64 __fastcall CEnumExplorerCommandOverIContextMenu::Next(
        CEnumExplorerCommandOverIContextMenu *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  __int64 result; // rax

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  result = CEnumExplorerCommandOverIContextMenu::_EnsureSubCommandCollection((CEnumExplorerCommandOverIContextMenu *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IExplorerCommand **, unsigned int *))(**((_QWORD **)this + 3) + 24LL))(
             *((_QWORD *)this + 3),
             a2,
             &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
             a3,
             a4);
  return result;
}
