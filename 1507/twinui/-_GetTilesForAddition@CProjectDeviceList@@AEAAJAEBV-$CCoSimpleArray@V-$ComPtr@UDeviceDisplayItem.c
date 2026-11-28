/*
 * XREFs of ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x1805A87C8
 * Callers:
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x1805A84C4 (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DB50 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x1802E23EC (-Initialize@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x1802E243C (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEA.c)
 *     ?Release@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802E2668 (-Release@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUElement.c)
 *     ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x1805A8A3C (-_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CProjectDeviceList::_GetTilesForAddition(__int64 *a1, _QWORD *a2, DirectUI **a3, __int64 *a4)
{
  _QWORD *v4; // rbp
  __int64 *v5; // r14
  int inserted; // edi
  DirectUI *v9; // rsi
  DirectUI *v10; // rax
  void *v11; // rdx
  DirectUI *v12; // rbx
  __int64 v13; // rcx
  unsigned int v14; // ebx
  __int64 v15; // r12
  void *v16; // rdx
  __int64 Children; // rcx
  __int64 v18; // rdx
  void *v19; // rdx
  DirectUI *v20; // rbx
  void *v21; // rdx
  __int64 v22; // rbx
  DirectUI *v23; // rax
  char *v24; // rax
  DirectUI *v25; // rbx
  void *v26; // rdx
  int v28; // [rsp+20h] [rbp-78h]
  unsigned int v29; // [rsp+30h] [rbp-68h]
  DirectUI::Element *v30; // [rsp+38h] [rbp-60h] BYREF
  DirectUI::Value *v31; // [rsp+40h] [rbp-58h] BYREF
  _DWORD *v32; // [rsp+48h] [rbp-50h] BYREF
  __int64 v33; // [rsp+50h] [rbp-48h]

  v4 = a2;
  v5 = a1;
  inserted = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(0, 1, a3);
  if ( inserted < 0 )
    return (unsigned int)inserted;
  v9 = 0LL;
  v10 = (DirectUI *)DirectUI::AccHAllocAndZero((DirectUI *)0x18);
  v12 = v10;
  if ( !v10 )
  {
    inserted = -2147024882;
LABEL_4:
    *a4 = 0LL;
    goto LABEL_5;
  }
  inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Initialize(
               (__int64)v10,
               0,
               1);
  if ( inserted >= 0 )
  {
    v9 = v12;
    inserted = 0;
  }
  else
  {
    DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::Release(
      (__int64)v12,
      v11);
    DirectUI::HFree(v12, v19);
  }
  if ( inserted < 0 )
    goto LABEL_4;
  *a4 = (__int64)v9;
LABEL_5:
  if ( inserted >= 0 )
  {
    v13 = *v5;
    v31 = 0LL;
    v14 = 0;
    v15 = 0LL;
    Children = DirectUI::Element::GetChildren(v13, &v31);
    v33 = Children;
    v29 = 0;
    if ( v4[1] )
    {
      while ( inserted >= 0 )
      {
        if ( Children
          && v14 < (*(_DWORD *)Children & 0xFFFFFFFu)
          && ((*(_DWORD *)Children & 0x10000000) == 0 ? (v18 = Children + 8) : (v18 = *(_QWORD *)(Children + 8)),
              CCollapsibleDeviceList::_MatchId(
                (LPCWCH)(*(_QWORD *)(*v4 + 8 * v15) + 16LL),
                *(struct DirectUI::Element **)(v18 + 8LL * v14))) )
        {
          v29 = ++v14;
        }
        else
        {
          LOBYTE(v28) = 1;
          inserted = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, int, DirectUI::Element **))(*(_QWORD *)v5[4] + 32LL))(
                       v5[4],
                       *(_QWORD *)(*v4 + 8 * v15) + 16LL,
                       *(_QWORD *)(*(_QWORD *)(*v4 + 8 * v15) + 1056LL),
                       *(_QWORD *)(*v4 + 8 * v15) + 536LL,
                       v28,
                       &v30);
          if ( inserted >= 0 )
          {
            inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
                         (_DWORD *)*a4,
                         *(_DWORD *)*a4 & 0xFFFFFFF,
                         &v32);
            if ( inserted < 0
              || (*v32 = v15,
                  inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                               (__int64)*a3,
                               *(_DWORD *)*a3 & 0xFFFFFFF,
                               (__int64)v30),
                  inserted < 0) )
            {
              DirectUI::Element::Destroy(v30, 0);
            }
          }
          v14 = v29;
          v4 = a2;
          v5 = a1;
        }
        Children = v33;
        if ( (unsigned __int64)++v15 >= v4[1] )
          goto LABEL_26;
      }
    }
    else
    {
LABEL_26:
      if ( inserted >= 0 )
        goto LABEL_28;
    }
    v20 = (DirectUI *)*a4;
    DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::Release(
      *a4,
      v16);
    DirectUI::HFree(v20, v21);
    *a4 = 0LL;
LABEL_28:
    CValuePtr::Release(&v31);
    if ( inserted >= 0 )
      return (unsigned int)inserted;
  }
  v22 = 0LL;
  if ( (*(_DWORD *)*a3 & 0xFFFFFFF) != 0 )
  {
    do
    {
      v23 = *a3;
      if ( (*(_DWORD *)*a3 & 0x10000000) != 0 )
        v24 = (char *)*((_QWORD *)v23 + 1);
      else
        v24 = (char *)v23 + 8;
      DirectUI::Element::Destroy(*(DirectUI::Element **)&v24[8 * v22], 0);
      v22 = (unsigned int)(v22 + 1);
    }
    while ( (unsigned int)v22 < (*(_DWORD *)*a3 & 0xFFFFFFFu) );
  }
  v25 = *a3;
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
    (__int64)*a3,
    v11);
  DirectUI::HFree(v25, v26);
  *a3 = 0LL;
  return (unsigned int)inserted;
}
