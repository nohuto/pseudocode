/*
 * XREFs of ?GetDefaultTopViewID@CFolderTypeDescription@@UEAAJPEAU_GUID@@@Z @ 0x180204BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetDefaultTopView@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180204B30 (-GetDefaultTopView@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderTypeDescription::GetDefaultTopViewID(RTL_SRWLOCK *this, struct _GUID *a2)
{
  int DefaultTopView; // esi
  void *v5; // [rsp+20h] [rbp-28h] BYREF

  *a2 = GUID_NULL;
  DefaultTopView = CFolderTypeDescription::GetDefaultTopView(this, &GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, &v5);
  if ( DefaultTopView >= 0 )
  {
    DefaultTopView = (*(__int64 (__fastcall **)(void *, struct _GUID *))(*(_QWORD *)v5 + 88LL))(v5, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)DefaultTopView;
}
