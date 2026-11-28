/*
 * XREFs of ??$MakeAndInitialize@VCApplicationDataCollection@DataPersistence@@UIObjectArray@@PEAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@$$QEAPEAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Z @ 0x1801BB130
 * Callers:
 *     ?GetAllPerSessionApplicationData@CDataPersistence@DataPersistence@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1801BBB10 (-GetAllPerSessionApplicationData@CDataPersistence@DataPersistence@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIObjectArray@@@WRL@Microsoft@@QEAA@XZ @ 0x18002DD94 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIObjectArray@@@WRL@Micros.c)
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_566a5675442251a4593ca1b5ae59a662___ @ 0x1801BB300 (CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStri_ea_1801BB300.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CApplicationDataCollection,IObjectArray,CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare> *>(
        _QWORD *a1,
        __int64 *a2)
{
  void *v4; // rax
  struct CSearchSuggestionsProvider *v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rsi
  int v8; // edx
  __int64 v9; // rdi
  __int64 v10; // rax
  void *v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v4;
  v5 = (struct CSearchSuggestionsProvider *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>((__int64)v4);
    v12 = 0LL;
    *(_QWORD *)v5 = &DataPersistence::CApplicationDataCollection::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v5 + 4) = &DataPersistence::CApplicationDataCollection::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 8) = 0LL;
    *((_QWORD *)v5 + 9) = 0LL;
    v7 = *a2;
    _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
      (_lambda_aec159daf75c9a566e43618f77172940_ *)&v13,
      v5);
    v8 = 1;
    if ( *(_QWORD *)(v7 + 16) )
    {
      v9 = 0LL;
      do
      {
        if ( (unsigned int)v9 >= *(_DWORD *)(v7 + 4) )
          break;
        v10 = *(_QWORD *)(v7 + 16);
        if ( *(_DWORD *)(v10 + 24 * v9) == 1 )
          v8 = CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_566a5675442251a4593ca1b5ae59a662___(
                 &v13,
                 v10 + 8 + 24 * v9,
                 v10 + 16 + 24 * v9);
        v9 = (unsigned int)(v9 + 1);
      }
      while ( v8 );
    }
    v6 = (**(__int64 (__fastcall ***)(struct CSearchSuggestionsProvider *, GUID *, _QWORD *))v5)(
           v5,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           a1);
    (*(void (__fastcall **)(struct CSearchSuggestionsProvider *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v12);
  return v6;
}
