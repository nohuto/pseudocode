/*
 * XREFs of ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@_NPEAK@Z
 * Callers:
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __fastcall DirectUI::DuiPVLTrigger::TriggerSearchFilterDelete(void **a1, __int64 a2)
{
  int result; // eax
  __int64 v5; // r8

  result = DirectUI::DuiPVLTrigger::EnsureObject(a1);
  if ( result >= 0 )
  {
    LOBYTE(v5) = 1;
    return (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)*a1 + 208LL))(*a1, a2, v5);
  }
  return result;
}
