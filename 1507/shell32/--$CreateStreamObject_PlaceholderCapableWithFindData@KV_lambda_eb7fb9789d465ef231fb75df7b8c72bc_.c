/*
 * XREFs of ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_@@@Z @ 0x1803F125C
 * Callers:
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA76C (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C2140 (-FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$As@UIFilePlaceholder@@@?$ComPtr@UIInitializeWithFileAndFindData@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFilePlaceholder@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F1088 (--$As@UIFilePlaceholder@@@-$ComPtr@UIInitializeWithFileAndFindData@@@WRL@Microsoft@@QEBAJV-$ComP.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithCurrentStates@KV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4PLACEHOLDER_STATES@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_@@@Z @ 0x1803F1154 (--$CreateStreamObject_PlaceholderCapableWithCurrentStates@KV_lambda_eb7fb9789d465ef231fb75df7b8c.c)
 *     ?GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows@@YA?AW4PLACEHOLDER_STATES@@KK@Z @ 0x18043336C (-GetPlaceholderStatesFromFileAttributesAndReparsePointTag@FilePlaceholderHelper@Internal@Windows.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreateStreamObject_PlaceholderCapableWithFindData<unsigned long,_lambda_eb7fb9789d465ef231fb75df7b8c72bc_>(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        _QWORD *a9,
        __int64 a10)
{
  int StreamObject_PlaceholderCapableWithCurrent; // ebx
  void **v14; // r8
  unsigned int v15; // r8d
  char PlaceholderStatesFromFileAttributesAndReparsePointTag; // al
  __int64 v17; // r8
  __int64 v19; // [rsp+20h] [rbp-98h]
  __int64 v20; // [rsp+28h] [rbp-90h]
  __int64 v21; // [rsp+30h] [rbp-88h]
  __int64 v22; // [rsp+38h] [rbp-80h]
  int v23; // [rsp+40h] [rbp-78h]
  struct _GUID v24; // [rsp+60h] [rbp-58h] BYREF

  *a9 = 0LL;
  if ( (*a3 & 0x400) == 0 || a3[9] == -2147483627 )
  {
    *(_QWORD *)&v24.Data1 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v24);
    StreamObject_PlaceholderCapableWithCurrent = Windows::Internal::FilePlaceholderHelper::FilePlaceholder_CreateInstance(
                                                   (Windows::Internal::FilePlaceholderHelper *)&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1,
                                                   &v24,
                                                   v14);
    if ( StreamObject_PlaceholderCapableWithCurrent >= 0 )
    {
      StreamObject_PlaceholderCapableWithCurrent = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *, _QWORD))(**(_QWORD **)&v24.Data1 + 24LL))(
                                                     *(_QWORD *)&v24.Data1,
                                                     a1,
                                                     a3,
                                                     0LL);
      if ( StreamObject_PlaceholderCapableWithCurrent >= 0 )
      {
        *(_QWORD *)v24.Data4 = 0LL;
        Microsoft::WRL::ComPtr<IInitializeWithFileAndFindData>::As<IFilePlaceholder>(&v24, (__int64 *)v24.Data4);
        PlaceholderStatesFromFileAttributesAndReparsePointTag = Windows::Internal::FilePlaceholderHelper::GetPlaceholderStatesFromFileAttributesAndReparsePointTag(
                                                                  (Windows::Internal::FilePlaceholderHelper *)*a3,
                                                                  a3[9],
                                                                  v15);
        LODWORD(v21) = a6;
        LODWORD(v20) = a5;
        LODWORD(v19) = a4;
        StreamObject_PlaceholderCapableWithCurrent = Windows::Internal::FilePlaceholderHelper::CreateStreamObject_PlaceholderCapableWithCurrentStates<unsigned long,_lambda_eb7fb9789d465ef231fb75df7b8c72bc_>(
                                                       a1,
                                                       *(__int64 *)v24.Data4,
                                                       v17,
                                                       PlaceholderStatesFromFileAttributesAndReparsePointTag,
                                                       v19,
                                                       v20,
                                                       v21,
                                                       v22,
                                                       v23,
                                                       a9,
                                                       a10);
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v24.Data4);
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v24);
  }
  else
  {
    return (unsigned int)SHManagedCreateStreamOnFile(a1, a4, 128LL, 0LL, 0LL, *(_DWORD *)(a10 + 8), *(_QWORD *)a10);
  }
  return (unsigned int)StreamObject_PlaceholderCapableWithCurrent;
}
