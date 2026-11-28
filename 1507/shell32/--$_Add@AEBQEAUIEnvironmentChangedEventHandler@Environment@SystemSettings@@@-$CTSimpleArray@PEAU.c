/*
 * XREFs of ??$_Add@AEBQEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@@?$CTSimpleArray@PEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@@@@@QEAAJAEBQEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@PEA_K@Z @ 0x180017D4C
 * Callers:
 *     ?AddEnvironmentChangedHandler@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAXPEAUIEnvironmentChangedEventHandler@23@@Z @ 0x180025C10 (-AddEnvironmentChangedHandler@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAXPEAUIEnvi.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18002E80C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 */

__int64 __fastcall CTSimpleArray<SystemSettings::Environment::IEnvironmentChangedEventHandler *,4294967294,CTPolicyCoTaskMem<SystemSettings::Environment::IEnvironmentChangedEventHandler *>,CSimpleArrayStandardCompareHelper<SystemSettings::Environment::IEnvironmentChangedEventHandler *>,CSimpleArrayStandardMergeHelper<SystemSettings::Environment::IEnvironmentChangedEventHandler *>>::_Add<SystemSettings::Environment::IEnvironmentChangedEventHandler * const &>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  _QWORD *v6; // r8

  result = 0LL;
  v4 = a1[1];
  if ( v4 != a1[3]
    || (result = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                   a1,
                   v4 + 1),
        (int)result >= 0) )
  {
    v6 = (_QWORD *)(*a1 + 8 * a1[1]++);
    if ( v6 )
      *v6 = *a2;
  }
  return result;
}
