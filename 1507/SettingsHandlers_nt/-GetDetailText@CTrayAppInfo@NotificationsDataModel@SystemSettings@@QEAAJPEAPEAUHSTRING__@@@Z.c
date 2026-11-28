/*
 * XREFs of ?GetDetailText@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1800DF5D0
 * Callers:
 *     ?GetNamedValue@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800DF6DC (-GetNamedValue@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUII.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001D568 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x1800DF920 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::GetDetailText(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this,
        HSTRING *a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  const unsigned __int16 *v6; // r8
  __int64 v7; // rdi
  unsigned __int64 v8; // r9
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  HRESULT String; // eax
  __int64 v14; // [rsp+20h] [rbp-30h]
  PCNZWCH sourceString; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h]
  __int64 v17; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  sourceString = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  v6 = (const unsigned __int16 *)*((_QWORD *)this + 5);
  v7 = -1LL;
  v16 = -1LL;
  v17 = -1LL;
  if ( v6 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v6[v8] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v6, v8, v14, (STRSAFE_LPWSTR *)&sourceString);
  }
  else
  {
    sourceString = 0LL;
    v9 = 0;
  }
  if ( v9 >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(
      &sourceString,
      13LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(
      &sourceString,
      10LL);
    do
      ++v7;
    while ( sourceString[v7] );
    String = WindowsCreateString(sourceString, v7, a2);
    v9 = String;
    if ( String >= 0 )
    {
      v9 = 0;
      goto LABEL_14;
    }
    v10 = (unsigned int)String;
    v11 = 265LL;
  }
  else
  {
    v10 = (unsigned int)v9;
    v11 = 262LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\trayappinfo.cpp",
    (const char *)v10);
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  return (unsigned int)v9;
}
