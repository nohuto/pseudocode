/*
 * XREFs of ??$CreateStreamObject_PlaceholderCapableWithFindData@W4FileAccessMode@Storage@Windows@@V_lambda_cb56c1e9de8187e392619295b1143abb_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@W4FileAccessMode@Storage@2@W4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_cb56c1e9de8187e392619295b1143abb_@@@Z @ 0x1803F1534
 * Callers:
 *     ??$CreateRandomAccessStream_PlaceholderCapableWithFindData@V_lambda_cb56c1e9de8187e392619295b1143abb_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBU_WIN32_FIND_DATAW@@W4FileAccessMode@Storage@2@W4TransactionType@@W4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_cb56c1e9de8187e392619295b1143abb_@@@Z @ 0x1803F10DC (--$CreateRandomAccessStream_PlaceholderCapableWithFindData@V_lambda_cb56c1e9de8187e392619295b114.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C2140 (-FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$As@UIFilePlaceholder@@@?$ComPtr@UIInitializeWithFileAndFindData@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFilePlaceholder@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F1088 (--$As@UIFilePlaceholder@@@-$ComPtr@UIInitializeWithFileAndFindData@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithCurrentStates@W4FileAccessMode@Storage@Windows@@V_lambda_cb56c1e9de8187e392619295b1143abb_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4PLACEHOLDER_STATES@@W4FileAccessMode@Storage@2@W4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_cb56c1e9de8187e392619295b1143abb_@@@Z @ 0x1803F11D8 (--$CreateStreamObject_PlaceholderCapableWithCurrentStates@W4FileAccessMode@Storage@Windows@@V_la.c)
 *     sub_1803F29B4 @ 0x1803F29B4 (sub_1803F29B4.c)
 *     ?GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows@@YA?AW4PLACEHOLDER_STATES@@KK@Z @ 0x18043336C (-GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreateStreamObject_PlaceholderCapableWithFindData<enum Windows::Storage::FileAccessMode,_lambda_cb56c1e9de8187e392619295b1143abb_>(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int128 *a8,
        _QWORD *a9,
        __int64 a10)
{
  int v13; // ebx
  void **v14; // r8
  unsigned int v15; // r8d
  char PlaceholderStatesFromFileAttributesAndReparsePointTag; // al
  __int64 v17; // r8
  __int64 v19; // [rsp+20h] [rbp-60h]
  __int64 v20; // [rsp+28h] [rbp-58h]
  __int64 v21; // [rsp+30h] [rbp-50h]
  __int64 v22; // [rsp+38h] [rbp-48h]
  struct _GUID v23; // [rsp+68h] [rbp-18h] BYREF

  *a9 = 0LL;
  if ( (*a3 & 0x400) == 0 || a3[9] == -2147483627 )
  {
    *(_QWORD *)&v23.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v23);
    v13 = Windows::Internal::FilePlaceholderHelper::FilePlaceholder_CreateInstance(
            (Windows::Internal::FilePlaceholderHelper *)&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1,
            &v23,
            v14);
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *, _QWORD))(**(_QWORD **)&v23.Data1 + 24LL))(
              *(_QWORD *)&v23.Data1,
              a1,
              a3,
              0LL);
      if ( v13 >= 0 )
      {
        *(_QWORD *)v23.Data4 = 0LL;
        Microsoft::WRL::ComPtr<IInitializeWithFileAndFindData>::As<IFilePlaceholder>(&v23, (__int64 *)v23.Data4);
        PlaceholderStatesFromFileAttributesAndReparsePointTag = Windows::Internal::FilePlaceholderHelper::GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                                                                  (Windows::Internal::FilePlaceholderHelper *)*a3,
                                                                  a3[9],
                                                                  v15);
        LODWORD(v22) = a7;
        LODWORD(v21) = a6;
        LODWORD(v20) = a5;
        LODWORD(v19) = a4;
        v13 = Windows::Internal::FilePlaceholderHelper::CreateStreamObject_PlaceholderCapableWithCurrentStates<enum Windows::Storage::FileAccessMode,_lambda_cb56c1e9de8187e392619295b1143abb_>(
                a1,
                *(__int64 *)v23.Data4,
                v17,
                PlaceholderStatesFromFileAttributesAndReparsePointTag,
                v19,
                v20,
                v21,
                v22,
                a8,
                a9,
                a10);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v23.Data4);
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v23);
  }
  else
  {
    return (unsigned int)sub_1803F29B4(a10, a1, a4, a5, a7, (__int64)a8, (__int64)a9);
  }
  return (unsigned int)v13;
}
