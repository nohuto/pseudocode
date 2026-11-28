/*
 * XREFs of ?_IsFilteredSet@SQM@@YAHPEAUIShellItem@@@Z @ 0x1805052E4
 * Callers:
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x1805051A0 (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x18008C7E4 (GetParentAndChildIDListFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall SQM::_IsFilteredSet(SQM *this, struct IShellItem *a2)
{
  unsigned int v2; // esi
  int v4; // [rsp+48h] [rbp+10h] BYREF
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  v2 = 0;
  if ( (int)GetParentAndChildIDListFromItem(
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
              (__int64)&GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
              &v5,
              &pv) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, LPVOID, int *))(*(_QWORD *)v5 + 168LL))(v5, pv, &v4) >= 0 )
      LOBYTE(v2) = v4 == 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    CoTaskMemFree(pv);
  }
  return v2;
}
