/*
 * XREFs of ?_CreateUninstallEntriesFromShellItems@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@AEAV?$CCoSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@@@@Z @ 0x1802C5ED8
 * Callers:
 *     ?_PopulateApps@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@@Z @ 0x1802C63F8 (-_PopulateApps@CUninstallFlyout@@AEAAJIPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??$_InternalSetAtIndex@AEBUUninstallEntry@@@?$CTSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UUninstallEntry@@@@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@V?$CSimpleArrayStandardMergeHelper@UUninstallEntry@@@@@@QEAAX_KAEBUUninstallEntry@@@Z @ 0x1802C53FC (--$_InternalSetAtIndex@AEBUUninstallEntry@@@-$CTSimpleArray@UUninstallEntry@@$0PPPPPPPO@V-$CTPol.c)
 *     ??1UninstallEntry@@QEAA@XZ @ 0x1802C56D4 (--1UninstallEntry@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UUninstallEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UUninstallEntry@@@@V?$CSimpleArrayStandardCompareHelper@UUninstallEntry@@@@V?$CSimpleArrayStandardMergeHelper@UUninstallEntry@@@@@@QEAAJ_K0@Z @ 0x1802C609C (-_EnsureCapacity@-$CTSimpleArray@UUninstallEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UUninstallEntr.c)
 *     ?s_GetItemAttributes@CUninstallFlyout@@CAJPEAUIShellItem@@PEAPEAG11@Z @ 0x1802C7060 (-s_GetItemAttributes@CUninstallFlyout@@CAJPEAUIShellItem@@PEAPEAG11@Z.c)
 */

__int64 __fastcall CUninstallFlyout::_CreateUninstallEntriesFromShellItems(
        __int64 a1,
        unsigned int a2,
        __int64 *a3,
        _QWORD *a4)
{
  int ItemAttributes; // edi
  __int64 v7; // r14
  struct IShellItem *v8; // rcx
  __int64 v9; // rdx
  unsigned __int16 *v11[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+30h] [rbp-40h]
  __int64 v13; // [rsp+38h] [rbp-38h]
  unsigned __int16 *v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h]
  __int64 v16; // [rsp+50h] [rbp-20h]
  unsigned __int16 *v17; // [rsp+58h] [rbp-18h] BYREF
  __int64 v18; // [rsp+60h] [rbp-10h]
  __int64 v19; // [rsp+68h] [rbp-8h]

  ItemAttributes = 0;
  if ( a2 )
  {
    v7 = a2;
    do
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      *(_OWORD *)v11 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11[1]);
      v8 = (struct IShellItem *)*a3;
      v12 = -1LL;
      v13 = -1LL;
      ItemAttributes = CUninstallFlyout::s_GetItemAttributes(v8, &v11[1], &v14, &v17);
      if ( ItemAttributes >= 0 )
      {
        Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v11, *a3);
        v9 = a4[1];
        ItemAttributes = 0;
        if ( v9 != a4[3]
          || (ItemAttributes = CTSimpleArray<UninstallEntry,4294967294,CTPolicyCoTaskMem<UninstallEntry>,CSimpleArrayStandardCompareHelper<UninstallEntry>,CSimpleArrayStandardMergeHelper<UninstallEntry>>::_EnsureCapacity(
                                 a4,
                                 v9 + 1),
              ItemAttributes >= 0) )
        {
          CTSimpleArray<UninstallEntry,4294967294,CTPolicyCoTaskMem<UninstallEntry>,CSimpleArrayStandardCompareHelper<UninstallEntry>,CSimpleArrayStandardMergeHelper<UninstallEntry>>::_InternalSetAtIndex<UninstallEntry const &>(
            a4,
            a4[1]++,
            (__int64 *)v11);
        }
      }
      UninstallEntry::~UninstallEntry((UninstallEntry *)v11);
      ++a3;
      --v7;
    }
    while ( v7 );
  }
  return (unsigned int)ItemAttributes;
}
