/*
 * XREFs of ?UpdateDestinationList@@YAJW4DestListItemType@@W4CopyEngineAction@@PEAUIShellItem@@2PEA_N@Z @ 0x18002D3A0
 * Callers:
 *     ?UpdateAutoDestItemFolders@@YAXW4CopyEngineAction@@PEAUIShellItem@@1@Z @ 0x18002D2BC (-UpdateAutoDestItemFolders@@YAXW4CopyEngineAction@@PEAUIShellItem@@1@Z.c)
 * Callees:
 *     ??$As@UIAutomaticDestinationList2@@@?$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAutomaticDestinationList2@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002D964 (--$As@UIAutomaticDestinationList2@@@-$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QEBAJV-.c)
 *     ??$As@UIAutomaticDestinationListPrivate@@@?$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAutomaticDestinationListPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002D9B8 (--$As@UIAutomaticDestinationListPrivate@@@-$ComPtr@UIAutomaticDestinationList@@@WRL@Microsoft@@Q.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x18002DA0C (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall UpdateDestinationList(unsigned int a1, int a2, __int64 a3, __int64 a4, _BYTE *a5)
{
  int InitializedDestinationList; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // [rsp+20h] [rbp-30h] BYREF
  __int64 v17; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v17 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v17);
  InitializedDestinationList = GetInitializedDestinationList(a1, &v17);
  v10 = InitializedDestinationList;
  if ( InitializedDestinationList < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x18,
      (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
      (const char *)(unsigned int)InitializedDestinationList,
      v16);
    goto LABEL_9;
  }
  v19 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IAutomaticDestinationList>::As<IAutomaticDestinationListPrivate>(&v17, &v19) >= 0 )
  {
    LOBYTE(v11) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 48LL))(v19, v11);
  }
  v18 = 0LL;
  v12 = Microsoft::WRL::ComPtr<IAutomaticDestinationList>::As<IAutomaticDestinationList2>(&v17, &v18);
  v10 = v12;
  if ( v12 < 0 )
  {
    v14 = 39LL;
    goto LABEL_17;
  }
  v16 = 0;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      v10 = -2147418113;
      v14 = 51LL;
      v15 = 2147549183LL;
LABEL_18:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\shell32\\homeoperationsink.cpp",
        (const char *)v15,
        v16);
      goto LABEL_8;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v18 + 152LL))(v18, a3, a4, &v16);
    v10 = v12;
    if ( v12 >= 0 )
      goto LABEL_7;
    v14 = 47LL;
LABEL_17:
    v15 = (unsigned int)v12;
    goto LABEL_18;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v18 + 144LL))(v18, a3, &v16);
  v10 = v12;
  if ( v12 < 0 )
  {
    v14 = 44LL;
    goto LABEL_17;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v19);
  *a5 |= v16 != 0;
  v10 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v19);
LABEL_9:
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v17);
  return v10;
}
