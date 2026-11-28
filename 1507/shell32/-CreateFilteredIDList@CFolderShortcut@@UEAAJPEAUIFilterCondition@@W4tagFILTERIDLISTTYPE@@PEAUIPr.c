/*
 * XREFs of ?CreateFilteredIDList@CFolderShortcut@@UEAAJPEAUIFilterCondition@@W4tagFILTERIDLISTTYPE@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18034CD70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18034FFEC (-_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::CreateFilteredIDList(
        CFolderShortcut *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5)
{
  int TargetFolder; // esi
  void *v10; // [rsp+30h] [rbp-48h] BYREF

  *a5 = 0LL;
  TargetFolder = CFolderShortcut::_GetTargetFolder(a1, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v10);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v10 + 160LL))(
                     v10,
                     a2,
                     a3,
                     a4,
                     a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)TargetFolder;
}
