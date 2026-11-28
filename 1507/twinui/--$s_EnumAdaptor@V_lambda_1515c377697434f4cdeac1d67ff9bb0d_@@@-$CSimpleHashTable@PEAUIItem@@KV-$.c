/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_1515c377697434f4cdeac1d67ff9bb0d_@@@?$CSimpleHashTable@PEAUIItem@@KV?$CDefaultHashPolicy@PEAUIItem@@@@V?$CDefaultKeyCompare@PEAUIItem@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_1515c377697434f4cdeac1d67ff9bb0d_@@AEBQEAUIItem@@AEAK@Z @ 0x1802B8510
 * Callers:
 *     ?_UnAdviseAll@CItemEventHandler@@AEAAXXZ @ 0x18012708C (-_UnAdviseAll@CItemEventHandler@@AEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSimpleHashTable<IItem *,unsigned long,CDefaultHashPolicy<IItem *>,CDefaultKeyCompare<IItem *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_1515c377697434f4cdeac1d67ff9bb0d_>(
        __int64 a1,
        _QWORD *a2,
        unsigned int *a3)
{
  __int64 v3; // rsi

  v3 = *a2;
  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a2 + 104LL))(*a2, *a3);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return 1LL;
}
