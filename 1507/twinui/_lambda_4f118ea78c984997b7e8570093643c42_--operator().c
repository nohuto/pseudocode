/*
 * XREFs of _lambda_4f118ea78c984997b7e8570093643c42_::operator() @ 0x1802FD1E8
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_612366daf2d52db62ad38888f6c368ef_@@@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@2@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_612366daf2d52db62ad38888f6c368ef_@@AEBQEAVElement@DirectUI@@AEAPEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@3@@Z @ 0x1802FCD80 (--$s_EnumAdaptor@V_lambda_612366daf2d52db62ad38888f6c368ef_@@@-$CSimpleHashTable@PEAVElement@Dir.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180131D24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ??$SafeDestroy@V?$DynamicArray@PEAUElementIndexPair@DirectUI@@$0A@@DirectUI@@@@YAXPEAPEAV?$DynamicArray@PEAUElementIndexPair@DirectUI@@$0A@@DirectUI@@@Z @ 0x1802FCB58 (--$SafeDestroy@V-$DynamicArray@PEAUElementIndexPair@DirectUI@@$0A@@DirectUI@@@@YAXPEAPEAV-$Dynam.c)
 *     ?Create@?$DynamicArray@PEAUElementIndexPair@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x1802FDF54 (-Create@-$DynamicArray@PEAUElementIndexPair@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAUElementIndexPair@2@@Z @ 0x1802FE098 (-InsertPtr@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUEleme.c)
 */

bool __fastcall lambda_4f118ea78c984997b7e8570093643c42_::operator()(
        __int64 a1,
        struct DirectUI::Element *a2,
        _DWORD **a3)
{
  __int64 v6; // rdx
  int inserted; // eax
  void *v8; // rdx
  DirectUI *v9; // r12
  unsigned int i; // ebx
  DirectUI *v11; // r15
  _DWORD *v12; // rcx
  _DWORD *v13; // rcx
  int v14; // eax
  void *v15; // rdx
  unsigned int v16; // ebx
  void *v17; // rdx
  _DWORD *v18; // rcx
  _DWORD *v19; // rcx
  __int64 v20; // rcx
  DirectUI::Element *v21; // r15
  struct HGADGET__ *DisplayNode; // rax
  _QWORD *v23; // rdi
  __int64 v25; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v26; // [rsp+28h] [rbp-18h] BYREF
  DirectUI *v27; // [rsp+70h] [rbp+30h] BYREF
  _QWORD *v28; // [rsp+80h] [rbp+40h] BYREF

  if ( (**a3 & 0xFFFFFFF) != 0 )
  {
    if ( *(_DWORD *)(*(_QWORD *)a1 + 24LL) || !DirectUI::Element::IsHosted(a2) )
    {
      v16 = 0;
      for ( **(_DWORD **)(a1 + 8) = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
                                      (__int64)&v25,
                                      **a3 & 0xFFFFFFF,
                                      0); **(int **)(a1 + 8) >= 0; ++v16 )
      {
        v18 = *a3;
        if ( v16 >= (**a3 & 0xFFFFFFFu) )
          break;
        if ( (*v18 & 0x10000000) != 0 )
          v19 = (_DWORD *)*((_QWORD *)v18 + 1);
        else
          v19 = v18 + 2;
        v20 = *(_QWORD *)&v19[2 * v16];
        v21 = *(DirectUI::Element **)(v20 + 8);
        if ( v21 && a2 != DirectUI::Element::GetParent(*(DirectUI::Element **)(v20 + 8)) )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(v21);
          SetRestoreCachedLayeredRefFlag(DisplayNode);
          DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
            (__int64)&v25,
            v25 & 0xFFFFFFF,
            (__int64)v21);
        }
      }
      if ( (v25 & 0xFFFFFFF) != 0 )
      {
        v23 = &v26;
        if ( (v25 & 0x10000000) != 0 )
          v23 = v26;
        **(_DWORD **)(a1 + 8) = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _QWORD *, __int64))(*(_QWORD *)a2 + 128LL))(
                                  a2,
                                  v23,
                                  v25 & 0xFFFFFFF);
      }
      DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
        (__int64)&v25,
        v17);
    }
    else
    {
      **(_DWORD **)(a1 + 8) = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                                *(_QWORD *)(a1 + 16),
                                **(_DWORD **)(a1 + 16) & 0xFFFFFFF,
                                (__int64)a2);
      if ( **(int **)(a1 + 8) >= 0 )
      {
        **(_DWORD **)(a1 + 8) = DirectUI::DynamicArray<DirectUI::ElementIndexPair *,0>::Create(
                                  **a3 & 0xFFFFFFF,
                                  v6,
                                  &v27);
        if ( **(int **)(a1 + 8) >= 0 )
        {
          inserted = DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::InsertPtr(
                       *(_QWORD *)(a1 + 24),
                       **(_DWORD **)(a1 + 24) & 0xFFFFFFF,
                       &v28);
          v9 = v27;
          if ( inserted >= 0 )
            *v28 = v27;
          **(_DWORD **)(a1 + 8) = inserted;
          if ( **(int **)(a1 + 8) < 0 )
          {
            SafeDestroy<DirectUI::DynamicArray<DirectUI::ElementIndexPair *,0>>(&v27, v8);
            v9 = v27;
          }
          for ( i = 0; **(int **)(a1 + 8) >= 0 && i < (**a3 & 0xFFFFFFFu); ++i )
          {
            v11 = (DirectUI *)DirectUI::AccHAllocAndZero((DirectUI *)0x10);
            **(_DWORD **)(a1 + 8) = v11 == 0LL ? 0x8007000E : 0;
            if ( **(int **)(a1 + 8) >= 0 )
            {
              v12 = *a3;
              if ( (**a3 & 0x10000000) != 0 )
                v13 = (_DWORD *)*((_QWORD *)v12 + 1);
              else
                v13 = v12 + 2;
              *(_QWORD *)v11 = *(_QWORD *)(*(_QWORD *)&v13[2 * i] + 8LL);
              *((_DWORD *)v11 + 2) = i;
              v14 = DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::InsertPtr(
                      v9,
                      *(_DWORD *)v9 & 0xFFFFFFF,
                      &v27);
              if ( v14 >= 0 )
                *(_QWORD *)v27 = v11;
              **(_DWORD **)(a1 + 8) = v14;
              if ( **(int **)(a1 + 8) < 0 )
                DirectUI::HFree(v11, v15);
            }
          }
        }
      }
    }
  }
  return **(_DWORD **)(a1 + 8) >= 0;
}
