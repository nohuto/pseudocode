/*
 * XREFs of ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x1803BB198
 * Callers:
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1803B6954 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18006247C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800B26A4 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x180255960 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 *     ?TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAVElement@2@PEAV?$DynamicArray@I$0A@@2@HPEAK@Z @ 0x1803BB0D0 (-TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@$0.c)
 *     ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@_NPEAK@Z @ 0x1803BB148 (-TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x1803BB3FC (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 *     ?_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x1803BB6A4 (-_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@.c)
 */

__int64 __fastcall CProjectDeviceList::UpdateList(__int64 *a1, __int64 a2)
{
  unsigned int v2; // edi
  void *v5; // rdx
  int TilesForRemoval; // esi
  int *v7; // rbx
  void *v8; // rdx
  void *v9; // rdx
  DirectUI *v10; // rbx
  int *v11; // r14
  __int64 v12; // r8
  DirectUI *v13; // r9
  int v14; // ecx
  char *v15; // rax
  void *v16; // rdx
  void *v17; // rdx
  void *v18; // rdx
  DirectUI *v20; // [rsp+30h] [rbp-10h] BYREF
  DirectUI *v21; // [rsp+38h] [rbp-8h] BYREF
  DirectUI *v22; // [rsp+88h] [rbp+48h] BYREF

  v2 = 0;
  v22 = 0LL;
  TilesForRemoval = CProjectDeviceList::_GetTilesForRemoval(a1, a2, &v22);
  if ( TilesForRemoval >= 0 )
  {
    v7 = (int *)v22;
    if ( (*(_DWORD *)v22 & 0xFFFFFFF) != 0 )
    {
      v20 = 0LL;
      DirectUI::DuiPVLTrigger::TriggerSearchFilterDelete((void **)&v20, (__int64)v22);
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v20);
      v7 = (int *)v22;
    }
    DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v7, v5);
    DirectUI::HFree((DirectUI *)v7, v8);
    v20 = 0LL;
    v21 = 0LL;
    TilesForRemoval = CProjectDeviceList::_GetTilesForAddition(a1, a2, &v20, &v21);
    if ( TilesForRemoval >= 0 )
    {
      v10 = v20;
      v11 = (int *)v21;
      if ( (*(_DWORD *)v20 & 0xFFFFFFF) != 0 )
      {
        v12 = *a1;
        v13 = v21;
        v21 = 0LL;
        TilesForRemoval = DirectUI::DuiPVLTrigger::TriggerSearchFilterAdd(
                            (void **)&v21,
                            (__int64)v20,
                            v12,
                            (__int64)v13);
        if ( TilesForRemoval < 0 )
        {
          v14 = *(_DWORD *)v10;
          if ( (*(_DWORD *)v10 & 0xFFFFFFF) != 0 )
          {
            do
            {
              if ( (v14 & 0x10000000) != 0 )
                v15 = (char *)*((_QWORD *)v10 + 1);
              else
                v15 = (char *)v10 + 8;
              DirectUI::Element::Destroy(*(DirectUI::Element **)&v15[8 * v2], 0);
              v14 = *(_DWORD *)v10;
              ++v2;
            }
            while ( v2 < (*(_DWORD *)v10 & 0xFFFFFFFu) );
          }
        }
        DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v21);
      }
      DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
        (int *)v10,
        v9);
      DirectUI::HFree(v10, v16);
      DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v11, v17);
      DirectUI::HFree((DirectUI *)v11, v18);
    }
  }
  return (unsigned int)TilesForRemoval;
}
