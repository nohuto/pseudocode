/*
 * XREFs of ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z @ 0x1803B8B04
 * Callers:
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1803B7FF4 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x180031CF8 (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18008A8BC (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1801379B0 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GatherFeaturedAppUpgradeProgIds@@YAXAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x1803B73C0 (-GatherFeaturedAppUpgradeProgIds@@YAXAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@0@Z @ 0x1803B7504 (-IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?IsProgIdInList@@YA_NPEBG0@Z @ 0x1803B75F4 (-IsProgIdInList@@YA_NPEBG0@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x1803B77D8 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 *     ?_IsGeneratedProgId@@YA_NPEBG@Z @ 0x1803B8564 (-_IsGeneratedProgId@@YA_NPEBG@Z.c)
 *     ?_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1803B85C8 (-_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationEle.c)
 *     UserAssocSetWindowsDefault @ 0x1803B8FF4 (UserAssocSetWindowsDefault.c)
 */

__int64 __fastcall _ReapplyUserAssociationsXml(struct IStream *a1, char a2)
{
  unsigned __int64 v3; // r14
  int v5; // ebx
  __int64 v6; // r12
  __int64 v7; // rax
  __int64 v8; // r15
  BOOL v9; // eax
  void *v10; // rdi
  BOOL v11; // esi
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rbx
  int DefaultAssociationsXml; // [rsp+30h] [rbp-39h]
  void *ppv; // [rsp+38h] [rbp-31h] BYREF
  __int64 v19; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 v20; // [rsp+48h] [rbp-21h]
  __int64 v21; // [rsp+50h] [rbp-19h]
  __int64 v22; // [rsp+58h] [rbp-11h]
  PCWSTR pszSrch; // [rsp+60h] [rbp-9h] BYREF
  __int64 v24; // [rsp+68h] [rbp-1h]
  __int64 v25; // [rsp+70h] [rbp+7h]
  _QWORD v26[4]; // [rsp+78h] [rbp+Fh] BYREF

  v3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  v5 = CApplicationAssociationRegistration::CreateInstance(&GUID_229d59e2_f94a_402e_9a9f_3b84a1aced77, &ppv);
  if ( v5 >= 0 )
  {
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    DefaultAssociationsXml = _LoadDefaultAssociationsXml((__int64)a1, (__int64)&v19);
    v5 = DefaultAssociationsXml;
    if ( DefaultAssociationsXml >= 0 )
    {
      memset(v26, 0, sizeof(v26));
      if ( a2 )
        GatherFeaturedAppUpgradeProgIds(v26);
      v6 = 0LL;
      if ( v20 )
      {
        v7 = v19;
        while ( 1 )
        {
          v8 = *(_QWORD *)(v7 + 8 * v6);
          if ( *(_BYTE *)(v8 + 1118) )
            break;
LABEL_18:
          if ( ++v6 >= v20 )
          {
            DefaultAssociationsXml = v5;
            goto LABEL_20;
          }
        }
        if ( _IsGeneratedProgId((const unsigned __int16 *)(v8 + 1040)) )
        {
LABEL_17:
          v7 = v19;
          goto LABEL_18;
        }
        pszSrch = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        v9 = IsFileExtension((const unsigned __int16 *)v8);
        v10 = ppv;
        v11 = !v9;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSrch);
        v24 = -1LL;
        v25 = -1LL;
        v12 = (*(__int64 (__fastcall **)(void *, __int64, BOOL, __int64, PCWSTR *))(*(_QWORD *)v10 + 72LL))(
                v10,
                v8,
                v11,
                2LL,
                &pszSrch);
        v5 = v12;
        if ( v12 == -2147023741 )
        {
          v14 = v8 + 1040;
        }
        else
        {
          if ( v12 < 0 )
            goto LABEL_16;
          v14 = v8 + 1040;
          if ( !IsProgIdInList(pszSrch, (PCWSTR)(v8 + 1120))
            && !IsProgIdFeaturedAppUpgrade((PCWSTR)(v8 + 1040), v26, (__int64)pszSrch) )
          {
            goto LABEL_16;
          }
        }
        UserAssocSetWindowsDefault(v13, v8, v14);
LABEL_16:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszSrch);
        goto LABEL_17;
      }
LABEL_20:
      CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll((__int64)v26);
    }
    if ( v20 )
    {
      v15 = v19;
      do
        CoTaskMemFree(*(LPVOID *)(v15 + 8 * v3++));
      while ( v3 < v20 );
      v5 = DefaultAssociationsXml;
    }
    CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v19);
    CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v19);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}
