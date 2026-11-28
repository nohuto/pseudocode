/*
 * XREFs of GetRootItem @ 0x18050178C
 * Callers:
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803B5700 (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetItemVolumeRoot @ 0x180501648 (GetItemVolumeRoot.c)
 */

__int64 __fastcall GetRootItem(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, _QWORD *),
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = GetItemVolumeRoot((__int64)a1, a2, a4);
  if ( (_DWORD)result == -2147221019 )
    return (**a1)(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a4);
  return result;
}
