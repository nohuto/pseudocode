/*
 * XREFs of CanDoNewFolderInFolder @ 0x180061540
 * Callers:
 *     CanDoNewFolderInFolderFromSite @ 0x180061E28 (CanDoNewFolderInFolderFromSite.c)
 *     CanDoNewFolderInFolderIDList @ 0x1804FFA68 (CanDoNewFolderInFolderIDList.c)
 * Callees:
 *     DoesTopViewSupportNewFolders @ 0x180061A14 (DoesTopViewSupportNewFolders.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CanDoNewFolderInFolder(__int64 a1)
{
  unsigned int v2; // ebp
  BOOL v4; // esi
  int v5; // [rsp+60h] [rbp+8h] BYREF
  __int64 v6; // [rsp+68h] [rbp+10h] BYREF
  __int64 v7; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &BHID_SFViewObject,
         &GUID_24d16ee5_10f5_4de3_8766_d23779ba7a6d,
         &v6) < 0
    || (v4 = (*(__int64 (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v6 + 24LL))(v6, L"Folder") == 0,
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6),
        v4) )
  {
    if ( (unsigned int)DoesTopViewSupportNewFolders(a1)
      && (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
           a1,
           0LL,
           &BHID_Transfer,
           &GUID_48addd32_3ca5_4124_abe3_b5a72531b207,
           &v7) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 262152LL, &v5) >= 0 && v5 == 8 )
        v2 = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return v2;
}
