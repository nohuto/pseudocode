/*
 * XREFs of ?TryRegisterReaderForDataSource@DataProviderManager@@QEAAJ_K0PEAVCDataSourceReader@@PEA_N@Z
 * Callers:
 *     ?ProcessSetLookupId@CDataSourceReader@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_DATASOURCEREADER_SETLOOKUPID@@@Z
 * Callees:
 *     ?GetDataSourceProxy@DataProviderManager@@QEAAPEAVBamoDataSourceProxy@@_K0@Z
 *     ?RegisterReader@DataSourceProxy@@QEAAJPEAVCDataSourceReader@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DataProviderManager::TryRegisterReaderForDataSource(
        DataProviderManager *this,
        __int64 a2,
        __int64 a3,
        struct CDataSourceReader *a4,
        bool *a5)
{
  struct BamoDataSourceProxy *DataSourceProxy; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  DataSourceProxy = DataProviderManager::GetDataSourceProxy(this, a2, a3);
  *a5 = DataSourceProxy != 0LL;
  if ( !DataSourceProxy )
  {
    return 0LL;
  }
  v7 = DataSourceProxy::RegisterReader(DataSourceProxy, a4);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    397LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\dataprovidermanager.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
