/*
 * XREFs of ?GetSelection@CAssociationLaunchExecuteCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DFFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAssociationLaunchExecuteCommand::GetSelection(
        CAssociationLaunchExecuteCommand *this,
        const struct _GUID *a2,
        void **a3)
{
  *a3 = 0LL;
  if ( *((_QWORD *)this + 11) )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 11))(
             *((_QWORD *)this + 11),
             a2,
             a3);
  else
    return 2147549183LL;
}
