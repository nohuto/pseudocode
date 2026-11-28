/*
 * XREFs of ?GetInfo@COemInfo@DataModel@SystemSettings@@QEAAPEBGW4Type@123@@Z @ 0x18018B318
 * Callers:
 *     ?GetValue@CPCSystemOemHeaderWithLogo@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018B390 (-GetValue@CPCSystemOemHeaderWithLogo@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspe.c)
 *     ?GetValueString@CPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18018B5C0 (-GetValueString@CPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CPCSystemOemHeaderWithLogo@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18018B740 (-GetValueString@CPCSystemOemHeaderWithLogo@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetValueString@CPCSystemOemStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18018B8C0 (-GetValueString@CPCSystemOemStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Invoke@CPCSystemSupportWebsite@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18018BFE0 (-Invoke@CPCSystemSupportWebsite@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_Description@CPCSystemOemHeaderWithLogo@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18018D110 (-get_Description@CPCSystemOemHeaderWithLogo@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18018D290 (-get_IsApplicable@CPCSystemOemHeaderNoLogo@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemOemHeaderWithLogo@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18018D430 (-get_IsApplicable@CPCSystemOemHeaderWithLogo@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CPCSystemOemStatus@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x18018D5C0 (-get_IsApplicable@CPCSystemOemStatus@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 * Callees:
 *     ?_PopulateOEMInfo@COemInfo@DataModel@SystemSettings@@AEAAXXZ @ 0x18018C884 (-_PopulateOEMInfo@COemInfo@DataModel@SystemSettings@@AEAAXXZ.c)
 */

LPCWSTR __fastcall SystemSettings::DataModel::COemInfo::GetInfo(SystemSettings::DataModel::COemInfo *a1, int a2)
{
  int v3; // ebx
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx

  SystemSettings::DataModel::COemInfo::_PopulateOEMInfo(a1);
  if ( !a2 )
    return (LPCWSTR)qword_180376648;
  v3 = a2 - 1;
  if ( !v3 )
    return (LPCWSTR)qword_1803766A8;
  v4 = v3 - 1;
  if ( !v4 )
    return (LPCWSTR)qword_180376660;
  v5 = v4 - 1;
  if ( !v5 )
    return (LPCWSTR)qword_180376678;
  v6 = v5 - 1;
  if ( !v6 )
    return (LPCWSTR)qword_180376690;
  if ( v6 == 1 )
    return lpSrc;
  return 0LL;
}
