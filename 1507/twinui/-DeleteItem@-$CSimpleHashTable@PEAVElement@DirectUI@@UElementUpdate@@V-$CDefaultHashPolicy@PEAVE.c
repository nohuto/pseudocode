/*
 * XREFs of ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x1802FE000
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_081cfb1cb8cee88fc59ed993bb5883a3_@@@?$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_081cfb1cb8cee88fc59ed993bb5883a3_@@AEBUCROSSFADE_PARAMS@CElementAnimationGroup@@AEA_N@Z @ 0x1802FCBEC (--$s_EnumAdaptor@V_lambda_081cfb1cb8cee88fc59ed993bb5883a3_@@@-$CSimpleHashTable@UCROSSFADE_PARA.c)
 *     ?NotifyElementDeleted@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802FE270 (-NotifyElementDeleted@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_ScheduleDeletes@CElementAnimationGroup@@AEAAJXZ @ 0x1802FFABC (-_ScheduleDeletes@CElementAnimationGroup@@AEAAJXZ.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@_KVCTileLayoutData@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEB_K@Z @ 0x1802FC54C (-s_LookupEntry@-$CSimpleHashTable@_KVCTileLayoutData@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCo.c)
 *     ?_EnsureSet@?$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1802FEF54 (-_EnsureSet@-$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V-$CDefaultHashPolicy@PEAVE.c)
 */

__int64 __fastcall CSimpleHashTable<DirectUI::Element *,ElementUpdate,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
        __int64 a1,
        unsigned __int8 *a2)
{
  __int64 result; // rax
  _DWORD *v5; // rax

  result = CSimpleHashTable<DirectUI::Element *,ElementUpdate,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet();
  if ( (int)result >= 0 )
  {
    v5 = (_DWORD *)CSimpleHashTable<unsigned __int64,CTileLayoutData,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                     *(_QWORD *)(a1 + 16),
                     *(_DWORD *)(a1 + 4),
                     a2);
    if ( *v5 == 1 )
    {
      *v5 = 2;
      ++*(_DWORD *)(a1 + 8);
      --*(_DWORD *)a1;
      return 0LL;
    }
    else
    {
      return 2147647531LL;
    }
  }
  return result;
}
