/*
 * XREFs of ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ
 * Callers:
 *     ?EnumerationComplete@DevicesUI@@UEAAJKII@Z
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ
 *     ?TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAVElement@2@PEAV?$DynamicArray@I$0A@@2@HPEAK@Z
 */

void __fastcall CCollapsibleDeviceList::NotifyEnumerationComplete(CCollapsibleDeviceList *this)
{
  _DWORD *v1; // rsi
  unsigned int v3; // esi
  void *v4; // rdx
  unsigned int i; // ebx
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8[10]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int *v9; // [rsp+60h] [rbp+8h] BYREF
  void *v10; // [rsp+68h] [rbp+10h] BYREF

  v1 = (_DWORD *)*((_QWORD *)this + 1);
  *((_BYTE *)this + 608) = 1;
  if ( v1 )
  {
    v3 = *v1 & 0xFFFFFFF;
    if ( v3 )
    {
      if ( (int)DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Initialize(
                  v8,
                  v3,
                  0) >= 0 )
      {
        for ( i = 0; i < v3; ++i )
        {
          v9 = 0LL;
          if ( (int)DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
                      v8,
                      v8[0] & 0xFFFFFFF,
                      (int **)&v9) >= 0 )
          {
            *v9 = i;
          }
        }
        v6 = *(_QWORD *)this;
        v7 = *((_QWORD *)this + 1);
        v10 = 0LL;
        DirectUI::DuiPVLTrigger::TriggerSearchFilterAdd(&v10, v7, v6, (__int64)v8);
        **((_DWORD **)this + 1) &= 0xF0000000;
        DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v10);
      }
      DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v8, v4);
    }
  }
}
