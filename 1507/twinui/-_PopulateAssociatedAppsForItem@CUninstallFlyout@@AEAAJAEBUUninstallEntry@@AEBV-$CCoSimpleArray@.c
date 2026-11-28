/*
 * XREFs of ?_PopulateAssociatedAppsForItem@CUninstallFlyout@@AEAAJAEBUUninstallEntry@@AEBV?$CCoSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@@@PEAW4UNINSTALLTYPE@1@@Z @ 0x1802C6678
 * Callers:
 *     ?_PopulateApps@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@@Z @ 0x1802C63F8 (-_PopulateApps@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801FAF14 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801FAF14.c)
 *     ??$_InternalSetAtIndex@AEBUUninstallEntry@@@?$CTSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UUninstallEntry@@@@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@V?$CSimpleArrayStandardMergeHelper@UUninstallEntry@@@@@@QEAAX_KAEBUUninstallEntry@@@Z @ 0x1802C53FC (--$_InternalSetAtIndex@AEBUUninstallEntry@@@-$CTSimpleArray@UUninstallEntry@@$0PPPPPPPO@V-$CTPol.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UUninstallEntry@@@@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@V?$CSimpleArrayStandardMergeHelper@UUninstallEntry@@@@@@QEAAJ_K0@Z @ 0x1802C609C (-_EnsureCapacity@-$CTSimpleArray@UUninstallEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UUninstallEntr.c)
 */

__int64 __fastcall CUninstallFlyout::_PopulateAssociatedAppsForItem(_QWORD *a1, __int64 a2, __int64 *a3, int *a4)
{
  int v4; // esi
  int *v5; // rax
  const WCHAR **v8; // rdx
  char v9; // bp
  unsigned __int64 v10; // r12
  int v11; // ebx
  __int64 v12; // rdi
  void *v13; // r8
  __int64 v14; // rax
  __int64 *v15; // rax
  __int64 v16; // rdx
  __int64 *v18; // [rsp+20h] [rbp-58h]
  _QWORD v19[10]; // [rsp+28h] [rbp-50h] BYREF
  char v21; // [rsp+88h] [rbp+10h]

  v4 = 0;
  v5 = a4;
  if ( *(_QWORD *)(a2 + 56) )
    return (unsigned int)v4;
  v8 = (const WCHAR **)(a2 + 32);
  v21 = 0;
  v9 = 0;
  if ( !*v8 )
    goto LABEL_25;
  v10 = 0LL;
  v11 = 2;
  v12 = 0LL;
  while ( v10 < a3[1] )
  {
    if ( !*(_QWORD *)(v12 + *a3 + 8) )
      goto LABEL_8;
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (const WCHAR **)(v12 + *a3 + 8),
           (const WCHAR **)(a2 + 8)) != 2 )
    {
      v8 = (const WCHAR **)(a2 + 32);
LABEL_8:
      if ( !*(_QWORD *)(a2 + 8)
        || !*v8
        || !*(_QWORD *)(v12 + *a3 + 32)
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)(v12 + *a3 + 32),
             v8) != 2 )
      {
        goto LABEL_21;
      }
      v14 = *a3;
      memset(v19, 0, 24);
      if ( *(_QWORD *)(v12 + v14 + 56)
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)(a2 + 8),
             (const WCHAR **)(v12 + v14 + 56)) == 2 )
      {
        v9 = 1;
      }
      else
      {
        v21 = 1;
      }
      v4 = 0;
      v15 = (__int64 *)(v12 + *a3);
      v18 = v15;
      v16 = a1[14];
      if ( v16 == a1[16] )
      {
        v4 = CTSimpleArray<UninstallEntry,4294967294,CTPolicyCoTaskMem<UninstallEntry>,CSimpleArrayStandardCompareHelper<UninstallEntry>,CSimpleArrayStandardMergeHelper<UninstallEntry>>::_EnsureCapacity(
               (__int64)(a1 + 13),
               v16 + 1,
               v13);
        if ( v4 >= 0 )
        {
          v15 = v18;
          goto LABEL_19;
        }
      }
      else
      {
LABEL_19:
        CTSimpleArray<UninstallEntry,4294967294,CTPolicyCoTaskMem<UninstallEntry>,CSimpleArrayStandardCompareHelper<UninstallEntry>,CSimpleArrayStandardMergeHelper<UninstallEntry>>::_InternalSetAtIndex<UninstallEntry const &>(
          a1 + 13,
          a1[14]++,
          v15);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    }
LABEL_21:
    ++v10;
    v8 = (const WCHAR **)(a2 + 32);
    v12 += 80LL;
    if ( v4 < 0 )
      break;
  }
  if ( v4 >= 0 )
  {
    v5 = a4;
    if ( v21 )
    {
      v11 = (v9 != 0) + 3;
    }
    else if ( !v9 )
    {
LABEL_25:
      v11 = 1;
    }
    *v5 = v11;
  }
  return (unsigned int)v4;
}
