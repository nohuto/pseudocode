/*
 * XREFs of ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x1803BB3FC
 * Callers:
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x1803BB198 (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18006247C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AA9FC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800FF6C0 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1802553BC (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x180255400 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x180255960 (-Release@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ.c)
 *     ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1803BA858 (-Initialize@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x1803BAB78 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEA.c)
 *     ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x1803BB790 (-_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProjectDeviceList::_GetTilesForAddition(__int64 *a1, __int64 *a2, int **a3, int **a4)
{
  int *v8; // rsi
  int *v9; // rax
  int *v10; // rbx
  int inserted; // edi
  void *v12; // rdx
  void *v13; // rdx
  int *v14; // rsi
  int *v15; // rax
  void *v16; // rdx
  int *v17; // rbx
  void *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rbx
  void *v22; // rdx
  _DWORD *Children; // rbp
  _QWORD *v24; // r8
  __int64 v25; // rax
  __int64 v26; // rcx
  int *v27; // rcx
  int *v28; // rcx
  DirectUI *v29; // rbx
  void *v30; // rdx
  int *v31; // rbx
  unsigned int v32; // esi
  int v33; // ecx
  _QWORD *v34; // rbx
  void *v35; // rdx
  int v37; // [rsp+20h] [rbp-68h]
  DirectUI::Element *v38; // [rsp+40h] [rbp-48h] BYREF
  int *v39; // [rsp+48h] [rbp-40h] BYREF
  DirectUI::Value *v40[2]; // [rsp+50h] [rbp-38h] BYREF

  v8 = 0LL;
  v9 = (int *)wil::details::heap_allocator::allocate(0x18uLL);
  v10 = v9;
  if ( v9 )
  {
    inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
                 (__int64)v9,
                 0,
                 1u);
    if ( inserted >= 0 )
    {
      v8 = v10;
      inserted = 0;
    }
    else
    {
      DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v10, v12);
      DirectUI::HFree((DirectUI *)v10, v13);
    }
  }
  else
  {
    inserted = -2147024882;
  }
  if ( inserted < 0 )
    v8 = 0LL;
  *a3 = v8;
  if ( inserted >= 0 )
  {
    v14 = 0LL;
    v15 = (int *)wil::details::heap_allocator::allocate(0x18uLL);
    v17 = v15;
    if ( v15 )
    {
      inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Initialize(
                   (__int64)v15,
                   0,
                   1u);
      if ( inserted >= 0 )
      {
        v14 = v17;
        inserted = 0;
      }
      else
      {
        DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v17, v16);
        DirectUI::HFree((DirectUI *)v17, v18);
      }
    }
    else
    {
      inserted = -2147024882;
    }
    if ( inserted < 0 )
      v14 = 0LL;
    *a4 = v14;
    if ( inserted < 0 )
      goto LABEL_33;
    v19 = *a1;
    v40[0] = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(v19, v40);
    if ( a2[1] )
    {
      while ( inserted >= 0 )
      {
        if ( !Children || (unsigned int)v20 >= (*Children & 0xFFFFFFFu) )
          goto LABEL_25;
        v24 = Children + 2;
        if ( (*Children & 0x10000000) != 0 )
          v24 = (_QWORD *)*v24;
        if ( CCollapsibleDeviceList::_MatchId(
               (LPCWCH)(*(_QWORD *)(*a2 + 8 * v21) + 16LL),
               (struct DirectUI::Element *)v24[v20]) )
        {
          v20 = (unsigned int)(v20 + 1);
        }
        else
        {
LABEL_25:
          v25 = *a2;
          v26 = a1[4];
          v38 = 0LL;
          LOBYTE(v37) = 1;
          inserted = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, int, DirectUI::Element **))(*(_QWORD *)v26 + 32LL))(
                       v26,
                       *(_QWORD *)(v25 + 8 * v21) + 16LL,
                       *(_QWORD *)(*(_QWORD *)(v25 + 8 * v21) + 1056LL),
                       *(_QWORD *)(v25 + 8 * v21) + 536LL,
                       v37,
                       &v38);
          if ( inserted >= 0 )
          {
            v27 = *a4;
            v39 = 0LL;
            inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
                         v27,
                         *v27 & 0xFFFFFFF,
                         &v39);
            if ( inserted < 0
              || (v28 = *a3,
                  *v39 = v21,
                  inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                               (__int64)v28,
                               *v28 & 0xFFFFFFF,
                               (__int64)v38),
                  inserted < 0) )
            {
              DirectUI::Element::Destroy(v38, 0);
            }
          }
        }
        if ( ++v21 >= (unsigned __int64)a2[1] )
        {
          if ( inserted >= 0 )
            goto LABEL_32;
          break;
        }
      }
      v29 = (DirectUI *)*a4;
      DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(*a4, v22);
      DirectUI::HFree(v29, v30);
      *a4 = 0LL;
    }
LABEL_32:
    CValuePtr::Release(v40);
    if ( inserted < 0 )
    {
LABEL_33:
      v31 = *a3;
      v32 = 0;
      v33 = **a3;
      if ( (v33 & 0xFFFFFFF) != 0 )
      {
        do
        {
          v34 = v31 + 2;
          if ( (v33 & 0x10000000) != 0 )
            v34 = (_QWORD *)*v34;
          DirectUI::Element::Destroy((DirectUI::Element *)v34[v32], 0);
          v31 = *a3;
          ++v32;
          v33 = **a3;
        }
        while ( v32 < (v33 & 0xFFFFFFFu) );
      }
      DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(v31, v16);
      DirectUI::HFree((DirectUI *)v31, v35);
      *a3 = 0LL;
    }
  }
  return (unsigned int)inserted;
}
