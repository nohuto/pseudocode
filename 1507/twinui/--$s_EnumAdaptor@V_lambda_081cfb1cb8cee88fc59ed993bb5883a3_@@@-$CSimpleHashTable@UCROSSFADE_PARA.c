/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_081cfb1cb8cee88fc59ed993bb5883a3_@@@?$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_081cfb1cb8cee88fc59ed993bb5883a3_@@AEBUCROSSFADE_PARAMS@CElementAnimationGroup@@AEA_N@Z @ 0x1802FCBEC
 * Callers:
 *     ??$Enumerate@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV_lambda_94d424cf643e713ed88e33400671284d_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_94d424cf643e713ed88e33400671284d_@@@Z @ 0x1802FC97C (--$Enumerate@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV_lambda_94d424cf643e713ed88e3340067128.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetItem@?$CSimpleHashTable@_KVCTileLayoutData@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAVCTileLayoutData@@@Z @ 0x1802F7164 (-GetItem@-$CSimpleHashTable@_KVCTileLayoutData@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x1802FE000 (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V-$CDefaultHashPolicy@PEAVE.c)
 */

__int64 __fastcall CSimpleHashTable<CElementAnimationGroup::CROSSFADE_PARAMS,bool,CDefaultHashPolicy<CElementAnimationGroup::CROSSFADE_PARAMS>,CDefaultKeyCompare<CElementAnimationGroup::CROSSFADE_PARAMS>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_081cfb1cb8cee88fc59ed993bb5883a3_>(
        __int64 ***a1,
        __int64 a2)
{
  __int64 **v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v7[14]; // [rsp+28h] [rbp-50h] BYREF

  v2 = *a1;
  v7[0] = 0;
  v3 = **v2;
  v4 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
  v6 = v4;
  if ( (int)CSimpleHashTable<unsigned __int64,CTileLayoutData,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              v3 + 72,
              (__int64)&v6,
              (__int64)v7) >= 0
    && !v7[0] )
  {
    v6 = v4;
    CSimpleHashTable<DirectUI::Element *,ElementUpdate,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
      v3 + 72,
      &v6);
  }
  return 1LL;
}
