/*
 * XREFs of ?_UpdateRecycleBinIcon@@YAXXZ @ 0x18014AB40
 * Callers:
 *     ?_UpdateRecycleBinIconThread@@YAKPEAX@Z @ 0x18014AB10 (-_UpdateRecycleBinIconThread@@YAKPEAX@Z.c)
 *     ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804C13F0 (-BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800351F0 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     SHCoInitialize @ 0x1800C827C (SHCoInitialize.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x180130B90 (-IsEmpty@CRecycleBinManager@@UEAAJXZ.c)
 *     UpdateRecycleBinIcon @ 0x18014AC1C (UpdateRecycleBinIcon.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void _UpdateRecycleBinIcon(void)
{
  HRESULT v0; // esi
  __int64 (__fastcall *v1)(HDPA *); // rdi
  int IsEmpty; // eax
  __int64 (__fastcall *v3)(CRecycleBinManager *); // rdi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  v0 = SHCoInitialize();
  if ( v0 >= 0 )
  {
    if ( SHCoCreateInstance(
           0LL,
           &CLSID_RecycleBinManager,
           0LL,
           &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
           (void **)SecuritySet) >= 0 )
    {
      v1 = *(__int64 (__fastcall **)(HDPA *))(**(_QWORD **)SecuritySet + 56LL);
      if ( v1 == CRecycleBinManager::IsEmpty )
        IsEmpty = CRecycleBinManager::IsEmpty(*(HDPA **)SecuritySet);
      else
        IsEmpty = v1(*(HDPA **)SecuritySet);
      if ( IsEmpty >= 0 )
        UpdateRecycleBinIcon(IsEmpty == 1);
      v3 = *(__int64 (__fastcall **)(CRecycleBinManager *))(**(_QWORD **)SecuritySet + 16LL);
      if ( v3 == CRecycleBinManager::Release )
        CRecycleBinManager::Release(*(CRecycleBinManager **)SecuritySet);
      else
        v3(*(CRecycleBinManager **)SecuritySet);
    }
    if ( !v0 )
      CoUninitialize();
  }
}
