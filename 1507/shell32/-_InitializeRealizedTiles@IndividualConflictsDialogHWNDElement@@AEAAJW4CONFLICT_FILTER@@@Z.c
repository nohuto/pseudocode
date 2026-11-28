/*
 * XREFs of ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804548E8
 * Callers:
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18045630C (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B1914 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1802009C8 (WPP_SF_.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z @ 0x180453660 (-_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndivid.c)
 *     ?_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1804562C8 (-_SetConflictTileVisibility@IndividualConflictsDialogHWNDElement@@AEAAJPEAVElement@DirectUI@@_N@.c)
 *     ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x180456914 (-_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeRealizedTiles(__int64 a1, int a2)
{
  int v3; // ebx
  unsigned int v4; // ecx
  int v6; // eax
  IndividualConflictsDialogHWNDElement *v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // esi
  int v10; // eax
  IndividualConflictsDialogHWNDElement *v11; // rcx
  unsigned int v12; // eax
  const struct tagSIZE *Extent; // rax
  unsigned int v14; // r8d
  unsigned int cy; // ecx
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // eax
  int v20; // [rsp+30h] [rbp-38h] BYREF
  int v21; // [rsp+34h] [rbp-34h] BYREF
  struct DirectUI::Value *v22; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  v4 = *(_DWORD *)(a1 + 392);
  if ( v4 )
  {
    v6 = 20;
    if ( v4 < 0x14 )
      v6 = v4;
    *(_DWORD *)(a1 + 396) = v6;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x30u, (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids);
    v3 = IndividualConflictsDialogHWNDElement::_CreateAndAddTile(a1, 0xFFFFFFFF, a2, (__int64 *)(a1 + 336));
    if ( v3 < 0 )
      goto LABEL_29;
    v3 = IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(
           v7,
           *(struct DirectUI::Element **)(a1 + 336),
           0);
    if ( v3 < 0 )
      goto LABEL_29;
    v8 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      WPP_SF_dD(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x31u,
        (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
        *(_DWORD *)(a1 + 396));
      v8 = WPP_GLOBAL_Control;
    }
    v9 = 0;
    if ( *(_DWORD *)(a1 + 396) )
    {
      while ( v3 >= 0 )
      {
        v10 = IndividualConflictsDialogHWNDElement::_CreateAndAddTile(a1, v9++, a2, 0LL);
        v3 = v10;
        if ( v9 >= *(_DWORD *)(a1 + 396) )
        {
          v8 = WPP_GLOBAL_Control;
          goto LABEL_16;
        }
      }
    }
    else
    {
LABEL_16:
      if ( v3 >= 0 )
      {
        if ( (_UNKNOWN *)v8 != &WPP_GLOBAL_Control && (*(_BYTE *)(v8 + 28) & 8) != 0 )
          WPP_SF_(*(_QWORD *)(v8 + 16), 0x32u, (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids);
        v3 = IndividualConflictsDialogHWNDElement::_CreateAndAddTile(a1, 0xFFFFFFFF, a2, (__int64 *)(a1 + 352));
        if ( v3 >= 0 )
        {
          v3 = IndividualConflictsDialogHWNDElement::_SetConflictTileVisibility(
                 v11,
                 *(struct DirectUI::Element **)(a1 + 352),
                 0);
          if ( v3 >= 0 )
          {
            v12 = *(_DWORD *)(a1 + 396);
            *(_DWORD *)(a1 + 420) = 0;
            *(_DWORD *)(a1 + 412) = 0;
            *(_QWORD *)(a1 + 400) = v12;
            *(_BYTE *)(a1 + 416) = 1;
            v21 = 1;
            v20 = 103;
            SHLogicalToPhysicalDPI(0LL, 0LL, &v21);
            SHLogicalToPhysicalDPI(0LL, 0LL, &v20);
            v22 = 0LL;
            *(_DWORD *)(a1 + 424) = v20 + v21;
            Extent = DirectUI::Element::GetExtent(*(DirectUI::Element **)(a1 + 320), &v22);
            v14 = *(_DWORD *)(a1 + 424);
            cy = Extent->cy;
            v16 = *(_DWORD *)(a1 + 396) * v14;
            if ( cy < v16 )
              v16 = cy;
            *(_DWORD *)(a1 + 428) = v16;
            v17 = *(_DWORD *)(a1 + 400);
            v18 = v16 / v14 + 2;
            if ( v18 < v17 )
              v17 = v18;
            *(_DWORD *)(a1 + 408) = v17;
            IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights((IndividualConflictsDialogHWNDElement *)a1);
            CValuePtr::Release(&v22);
          }
        }
      }
    }
    DirectUI::BaseScrollViewer::SetYOffset(*(DirectUI::BaseScrollViewer **)(a1 + 320), 0);
    if ( v3 < 0 )
    {
LABEL_29:
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x33u,
          (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
          v3);
    }
  }
  return (unsigned int)v3;
}
