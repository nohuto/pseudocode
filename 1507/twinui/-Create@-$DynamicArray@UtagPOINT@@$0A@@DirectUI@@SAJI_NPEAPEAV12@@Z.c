/*
 * XREFs of ?Create@?$DynamicArray@UtagPOINT@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DBDC
 * Callers:
 *     ?_TriggerHeaderControlsEntranceAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z @ 0x18029576C (-_TriggerHeaderControlsEntranceAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z.c)
 *     ?_ScheduleEntranceAnimation@CPickerController@@AEAAXXZ @ 0x18041DCC8 (-_ScheduleEntranceAnimation@CPickerController@@AEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Initialize@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x18028E42C (-Initialize@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A.c)
 *     ?Release@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802E2668 (-Release@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUElement.c)
 */

__int64 __fastcall DirectUI::DynamicArray<tagPOINT,0>::Create(unsigned int a1, __int64 a2, DirectUI **a3)
{
  DirectUI *v4; // rbp
  DirectUI *v6; // rax
  DirectUI *v7; // rdi
  int v8; // ebx
  void *v10; // rdx

  v4 = 0LL;
  v6 = (DirectUI *)DirectUI::AccHAllocAndZero((DirectUI *)0x18);
  v7 = v6;
  if ( v6 )
  {
    v8 = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::Initialize(v6, a1);
    if ( v8 >= 0 )
    {
      v4 = v7;
      v8 = 0;
    }
    else
    {
      DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::Release(v7);
      DirectUI::HFree(v7, v10);
    }
    if ( v8 >= 0 )
    {
      *a3 = v4;
      return (unsigned int)v8;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  *a3 = 0LL;
  return (unsigned int)v8;
}
