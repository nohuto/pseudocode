/*
 * XREFs of ?ExportDefaultAssociationsXml@@YAJPEBG@Z @ 0x1803B7208
 * Callers:
 *     ?ExportUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z @ 0x18025F5D0 (-ExportUserAssociations@CApplicationAssociationRegistration@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1801379B0 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18031B494 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1803B80F0 (-_ExportDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimp.c)
 *     ?_SaveDefaultAssociations@@YAJPEBGAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1803B8D20 (-_SaveDefaultAssociations@@YAJPEBGAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSi.c)
 */

__int64 __fastcall ExportDefaultAssociationsXml(LPCWSTR pszFile)
{
  unsigned __int64 v2; // rsi
  HRESULT Instance; // eax
  unsigned int LastErrorPreRelease; // ebx
  __int64 v5; // rdx
  const char *v6; // r9
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-40h] BYREF
  DWORD dwFlags; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-28h]
  __int64 v15; // [rsp+50h] [rbp-20h]
  __int64 v16; // [rsp+58h] [rbp-18h]
  _BYTE v17[8]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = 0LL;
  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\Shell\\Associations",
         L"FileAssociationsUpdateVersion",
         v17) < 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    Instance = CoCreateInstance(
                 &GUID_0a556d98_cfee_4d84_82a7_00377f939198,
                 0LL,
                 3u,
                 &GUID_e10f6c3a_f1ae_4adc_aa9d_2fe65525666e,
                 (LPVOID *)SecuritySet);
    LastErrorPreRelease = Instance;
    if ( Instance < 0 )
    {
      v5 = 835LL;
LABEL_8:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v5,
        (__int64)"shell\\shell32\\defaultassociations.cpp",
        (const char *)(unsigned int)Instance);
      goto LABEL_9;
    }
    if ( !GetProfileType(&dwFlags) )
    {
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0x346,
                              (__int64)"shell\\shell32\\defaultassociations.cpp",
                              v6);
LABEL_9:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
      return LastErrorPreRelease;
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *, _QWORD))(**(_QWORD **)SecuritySet + 24LL))(
                 *(_QWORD *)SecuritySet,
                 &pvParam,
                 &pvParam,
                 dwFlags);
    LastErrorPreRelease = Instance;
    if ( Instance < 0 )
    {
      v5 = 841LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  }
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v7 = _ExportDefaultAssociations(&v13);
  LastErrorPreRelease = v7;
  if ( v7 < 0 )
  {
    v8 = 845LL;
LABEL_15:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\defaultassociations.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_16;
  }
  v7 = _SaveDefaultAssociations(pszFile);
  LastErrorPreRelease = v7;
  if ( v7 < 0 )
  {
    v8 = 846LL;
    goto LABEL_15;
  }
LABEL_16:
  if ( v14 )
  {
    v9 = v13;
    do
      CoTaskMemFree(*(LPVOID *)(v9 + 8 * v2++));
    while ( v2 < v14 );
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v13);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v13);
  return LastErrorPreRelease;
}
