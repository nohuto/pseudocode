/*
 * XREFs of ?IsPPIEditionInline@DataModel@SystemSettings@@YA_NXZ @ 0x180040FAC
 * Callers:
 *     ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800413A0 (-ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?ExecuteAdminFlow@DataModel@SystemSettings@@YAXPEAUHWND__@@PEBG@Z @ 0x180063E04 (-ExecuteAdminFlow@DataModel@SystemSettings@@YAXPEAUHWND__@@PEBG@Z.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180111FE8 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     ?ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1801A1B1C (-ShellExecuteExWaitHr@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::IsPPIEditionInline(SystemSettings::DataModel *this)
{
  DWORD pdwReturnedProductType; // [rsp+40h] [rbp+8h] BYREF

  pdwReturnedProductType = 0;
  GetProductInfo(0xAu, 0, 0, 0, &pdwReturnedProductType);
  return pdwReturnedProductType == 119;
}
