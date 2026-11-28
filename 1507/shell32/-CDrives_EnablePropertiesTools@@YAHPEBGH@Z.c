/*
 * XREFs of ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z @ 0x180294708
 * Callers:
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z @ 0x180294664 (-CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?GetState@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180295DC0 (-GetState@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800695E0 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180069C44 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDrives_EnablePropertiesTools(const unsigned __int16 *a1, int a2)
{
  unsigned int v3; // esi
  CMountPoint *v4; // rdi
  CMountPoint *v6; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( (int)CMountPoint::GetMountPoint((__int64)a1, 1u, &v6) >= 0 )
  {
    v4 = v6;
    if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v6 + 432LL))(v6)
      && (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v4 + 472LL))(v4)
      && ((*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)v4 + 184LL))(v4) & 0x80000) == 0
      || a2 != 5
      || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v4 + 424LL))(v4) )
    {
      v3 = 1;
    }
    CMountPoint::Release(v4);
  }
  return v3;
}
