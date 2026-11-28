/*
 * XREFs of ??1?$CCoSimpleArray@PEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUIEnvironmentChangedEventHandler@Environment@SystemSettings@@@@@@QEAA@XZ @ 0x1801E8580
 * Callers:
 *     sub_18017754E @ 0x18017754E (sub_18017754E.c)
 *     sub_180177768 @ 0x180177768 (sub_180177768.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoSimpleArray<SystemSettings::Environment::IEnvironmentChangedEventHandler *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Environment::IEnvironmentChangedEventHandler *>>::~CCoSimpleArray<SystemSettings::Environment::IEnvironmentChangedEventHandler *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Environment::IEnvironmentChangedEventHandler *>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
