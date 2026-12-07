/*
 * XREFs of ??$_Add@$$QEAUAppAndEnterpriseIds@CProperTreeHost@@@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QEAAJ$$QEAUAppAndEnterpriseIds@CProperTreeHost@@PEA_K@Z
 * Callers:
 *     ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z
 *     wil::details::ScopeExitFn__lambda_39166526128869f97b9180d8856db5c0___::_ScopeExitFn__lambda_39166526128869f97b9180d8856db5c0___
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QEAAJ_K0@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ
 */

__int64 __fastcall CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_Add<CProperTreeHost::AppAndEnterpriseIds &&>(
        __int64 *a1,
        _QWORD *a2,
        unsigned __int64 a3)
{
  int v4; // r12d
  __int64 v5; // rdx
  __int64 v7; // r15
  __int64 v8; // rbp
  _QWORD *v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rdi

  v4 = 0;
  v5 = a1[1];
  if ( v5 != a1[3]
    || (v4 = CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_EnsureCapacity(
               a1,
               v5 + 1,
               a3),
        v4 >= 0) )
  {
    ++a1[1];
    v7 = *a1;
    v8 = 5 * a1[1];
    v9 = (_QWORD *)(*a1 - 40 + 40 * a1[1]);
    if ( v9 )
    {
      *v9 = 0LL;
      if ( v9 != a2 )
      {
        *v9 = *a2;
        *a2 = 0LL;
      }
      *(_QWORD *)(v7 + 8 * v8 - 24) = 0LL;
      v10 = v7 + 8 * v8;
      *(_QWORD *)(v10 - 32) = 0LL;
      *(_QWORD *)(v10 - 16) = 0LL;
      *(_QWORD *)(v10 - 8) = 0LL;
      v11 = a2[1];
      v12 = a2[2];
      a2[1] = 0LL;
      a2[2] = 0LL;
      a2[4] = 0LL;
      CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll(v10 - 32);
      *(_QWORD *)(v10 - 32) = v11;
      *(_QWORD *)(v10 - 24) = v12;
      *(_QWORD *)(v10 - 8) = v12;
    }
  }
  return (unsigned int)v4;
}
