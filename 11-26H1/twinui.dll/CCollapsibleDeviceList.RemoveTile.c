/*
 * XREFs of ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z
 *     ?HFree@DirectUI@@YAXPEAX@Z
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ
 *     ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@_NPEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCollapsibleDeviceList::RemoveTile(CCollapsibleDeviceList *this, const unsigned __int16 *a2)
{
  int Tile; // ebx
  int *v4; // rax
  int *v5; // rsi
  void *v6; // rdx
  struct DirectUI::Element *v7; // rbp
  __int64 i; // r14
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  char v12; // al
  __int64 v13; // rax
  void *v14; // rdx
  struct DirectUI::Element *v16; // [rsp+60h] [rbp+18h] BYREF
  void *v17; // [rsp+68h] [rbp+20h] BYREF

  v16 = 0LL;
  Tile = CCollapsibleDeviceList::FindTile(this, a2, &v16);
  if ( Tile >= 0 )
  {
    v4 = (int *)wil::details::heap_allocator::allocate(0x18uLL);
    v5 = v4;
    if ( v4 )
    {
      Tile = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
               v4,
               0,
               1u);
      if ( Tile >= 0 )
      {
        if ( (unsigned __int8)DirectUI::Element::GetKeyWithin((__int64)v16)
          || (unsigned __int8)DirectUI::Element::GetSelected((__int64)v16) )
        {
          v7 = v16;
          for ( i = *(_QWORD *)this; i; i = DirectUI::Element::GetParent(i) )
          {
            v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)i + 280LL))(i);
            v10 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 80LL);
            ClassInfoPtr = DirectUI::Selector::GetClassInfoPtr();
            v12 = v10(v9, ClassInfoPtr);
            v13 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element *, _QWORD, _QWORD, int))(*(_QWORD *)i + 152LL))(
                    i,
                    v7,
                    v12 != 0 ? 14 : 11,
                    0LL,
                    1);
            if ( v13 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 168LL))(v13);
              break;
            }
            v7 = (struct DirectUI::Element *)i;
          }
        }
        Tile = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                 v5,
                 *v5 & 0xFFFFFFF,
                 (__int64)v16);
        if ( Tile >= 0 )
        {
          v17 = 0LL;
          DirectUI::DuiPVLTrigger::TriggerSearchFilterDelete(&v17, (__int64)v5);
          DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v17);
        }
      }
      DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v5, v6);
      DirectUI::HFree((DirectUI *)v5, v14);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)Tile;
}
