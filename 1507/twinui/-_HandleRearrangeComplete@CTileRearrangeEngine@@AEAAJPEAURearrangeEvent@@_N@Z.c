/*
 * XREFs of ?_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z @ 0x1802F9538
 * Callers:
 *     ?NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z @ 0x18011D2D0 (-NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z.c)
 *     ?_TryHandleLastComplete@CTileRearrangeEngine@@AEAAXXZ @ 0x1802FC158 (-_TryHandleLastComplete@CTileRearrangeEngine@@AEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AreKeyboardCuesAlwaysOn@@YA_NXZ @ 0x180280B5C (-AreKeyboardCuesAlwaysOn@@YA_NXZ.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80 (--$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0 (--$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVEleme.c)
 *     ?GetItem@?$CSimpleHashTable@_KVCTileLayoutData@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAVCTileLayoutData@@@Z @ 0x1802F7164 (-GetItem@-$CSimpleHashTable@_KVCTileLayoutData@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@.c)
 *     ?_CalculateUnderTile@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@PEAIPEAW4TILE_MOVE_LOCATION@@PEA_N33@Z @ 0x1802F7EFC (-_CalculateUnderTile@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@PEAIPEAW4TILE_MOVE_LOCATION@.c)
 *     ?_ClearDropEffectHint@CTileRearrangeEngine@@AEAAXI@Z @ 0x1802F87A8 (-_ClearDropEffectHint@CTileRearrangeEngine@@AEAAXI@Z.c)
 *     ?_GetSecondaryRearrangingTileCount@CTileRearrangeEngine@@AEBAHXZ @ 0x1802F8DDC (-_GetSecondaryRearrangingTileCount@CTileRearrangeEngine@@AEBAHXZ.c)
 *     ?_GetTileIDFromElement@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1802F8EFC (-_GetTileIDFromElement@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z @ 0x1802F919C (-_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z.c)
 *     ?_IsCreatingNewGroup@CTileRearrangeEngine@@AEBA_NXZ @ 0x1802FAAE8 (-_IsCreatingNewGroup@CTileRearrangeEngine@@AEBA_NXZ.c)
 *     ?_IsPlacingTinyTileAtEndOfGroup@CTileRearrangeEngine@@AEBA_NVCTileLayoutData@@I@Z @ 0x1802FAB08 (-_IsPlacingTinyTileAtEndOfGroup@CTileRearrangeEngine@@AEBA_NVCTileLayoutData@@I@Z.c)
 *     ?_IsPointInsideTileBounds@CTileRearrangeEngine@@AEAAJUCPoint@Geometry@@IPEA_N@Z @ 0x1802FABB0 (-_IsPointInsideTileBounds@CTileRearrangeEngine@@AEAAJUCPoint@Geometry@@IPEA_N@Z.c)
 *     ?_NotifyHostOfRearrangeComplete@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802FAD9C (-_NotifyHostOfRearrangeComplete@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_RemoveMultiTileAdornment@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802FB734 (-_RemoveMultiTileAdornment@CTileRearrangeEngine@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_SetHasUIARearrangingName@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802FB7B0 (-_SetHasUIARearrangingName@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 */

__int64 __fastcall CTileRearrangeEngine::_HandleRearrangeComplete(
        CTileRearrangeEngine *this,
        struct RearrangeEvent *a2,
        char a3)
{
  int TileIDFromElement; // esi
  struct RearrangeEvent *v4; // r13
  unsigned int v6; // eax
  _DWORD *v7; // r12
  __int64 v8; // rax
  unsigned __int64 v9; // r13
  unsigned int v10; // esi
  __int64 v11; // rdi
  __int64 v12; // rdi
  unsigned int v13; // edx
  __int64 v14; // rdi
  __int64 v15; // rcx
  int v16; // esi
  __int64 v17; // rdx
  bool IsCreatingNewGroup; // al
  __int64 v19; // rsi
  unsigned __int64 v20; // rbx
  void (__fastcall *v21)(__int64, _QWORD, char *, _QWORD, _DWORD, int, unsigned __int64, __int64); // rdi
  bool v22; // al
  __int64 v23; // rax
  __int64 v24; // rdx
  int SecondaryRearrangingTileCount; // eax
  __int64 v26; // rdi
  __int64 v27; // r8
  __int64 *v28; // rdi
  __int64 v29; // rdx
  __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rbx
  __int64 v34; // [rsp+38h] [rbp-C8h]
  int v35; // [rsp+40h] [rbp-C0h]
  int v36; // [rsp+44h] [rbp-BCh]
  int v37; // [rsp+48h] [rbp-B8h]
  __int64 v38; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v39; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v40; // [rsp+70h] [rbp-90h]
  __int128 v41; // [rsp+80h] [rbp-80h]
  __int64 v42; // [rsp+90h] [rbp-70h]
  int v43; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v44; // [rsp+A8h] [rbp-58h]
  __int64 v45; // [rsp+B0h] [rbp-50h]
  int v46; // [rsp+B8h] [rbp-48h]
  int v47; // [rsp+BCh] [rbp-44h]
  int v48; // [rsp+C0h] [rbp-40h]
  int v49; // [rsp+C4h] [rbp-3Ch]
  int v50; // [rsp+C8h] [rbp-38h]
  int v51; // [rsp+CCh] [rbp-34h]
  __int64 v52; // [rsp+D0h] [rbp-30h]
  __int128 v53; // [rsp+D8h] [rbp-28h] BYREF
  __int128 v54; // [rsp+E8h] [rbp-18h]
  __int128 v55; // [rsp+F8h] [rbp-8h]
  __int64 v56; // [rsp+108h] [rbp+8h]
  __int64 v57; // [rsp+150h] [rbp+50h] BYREF
  struct RearrangeEvent *v58; // [rsp+158h] [rbp+58h]
  unsigned int v59; // [rsp+168h] [rbp+68h] BYREF

  v58 = a2;
  TileIDFromElement = 0;
  v4 = a2;
  v35 = 0;
  if ( !*((_BYTE *)this + 440) || a3 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_TileRearrange_RearrangeMove_Start);
    *((_BYTE *)this + 443) = 0;
    *((_DWORD *)this + 153) = 4;
    *((_DWORD *)v4 + 8) += *((_DWORD *)this + 85);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 648LL))(*((_QWORD *)this + 28), 0LL);
    v6 = *((_DWORD *)this + 64);
    v59 = v6;
    if ( v6 == -1
      || (v7 = (_DWORD *)((char *)this + 348), *((_DWORD *)this + 87) == -1)
      || *v7 == v6 && !*((_BYTE *)this + 357)
      || !*((_BYTE *)this + 441)
      && (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 176LL))(*((_QWORD *)this + 3))
      || *((_BYTE *)this + 442)
      || *((_BYTE *)v4 + 48) )
    {
      if ( *((_BYTE *)v4 + 48) )
      {
        v8 = element_interface_cast<IGridElement>(*((_QWORD *)v4 + 7));
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 168LL))(v8);
      }
      TileIDFromElement = CTileRearrangeEngine::_GetTileIDFromElement(
                            this,
                            *((struct DirectUI::Element **)v4 + 7),
                            &v59);
      if ( TileIDFromElement < 0 )
        goto LABEL_68;
      *((_DWORD *)this + 64) = v59;
      v7 = (_DWORD *)((char *)this + 348);
      LOBYTE(v57) = 0;
      v35 = CTileRearrangeEngine::_CalculateUnderTile(
              this,
              (struct DirectUI::Element **)v4,
              (unsigned int *)this + 87,
              (CTileRearrangeEngine *)((char *)this + 352),
              (bool *)this + 356,
              (bool *)&v57,
              (bool *)this + 358);
      TileIDFromElement = v35;
      if ( v35 < 0 )
        goto LABEL_68;
    }
    if ( *((_QWORD *)this + 78) )
    {
      v9 = 0LL;
      do
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 28) + 664LL))(
          *((_QWORD *)this + 28),
          *(unsigned int *)(*((_QWORD *)this + 77) + 4 * v9++),
          1LL,
          0LL);
      while ( v9 < *((_QWORD *)this + 78) );
      v4 = v58;
    }
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 616);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 29) + 232LL))(*((_QWORD *)this + 29), v59);
    CTileRearrangeEngine::_ClearDropEffectHint(this, v59);
    CTileRearrangeEngine::_SetHasUIARearrangingName(this, *((struct DirectUI::Element **)v4 + 7), 0);
    v10 = v59;
    *((_DWORD *)this + 64) = -1;
    if ( *v7 == v10 && *((_BYTE *)this + 357) && !*((_BYTE *)this + 441) )
    {
      v11 = *((_QWORD *)this + 28);
      *(_QWORD *)&v41 = -1LL;
      LODWORD(v39) = 0;
      *((_QWORD *)&v39 + 1) = 0LL;
      *(_QWORD *)&v40 = 0LL;
      *((_QWORD *)&v40 + 1) = 0x100000000LL;
      *((_QWORD *)&v41 + 1) = 0x100000000LL;
      v42 = 0LL;
      v35 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v11 + 32LL))(
              v11,
              v10,
              0LL,
              &v39,
              0LL,
              0LL);
      TileIDFromElement = v35;
      v47 = 1;
      v48 = -1;
      v43 = 0;
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0;
      v49 = -1;
      v50 = 0;
      v51 = 1;
      v52 = 0LL;
      if ( v35 >= 0 )
      {
        TileIDFromElement = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64, int *))(**((_QWORD **)this + 28)
                                                                                          + 64LL))(
                              *((_QWORD *)this + 28),
                              &v39,
                              1LL,
                              &v43);
        v35 = TileIDFromElement;
        if ( TileIDFromElement >= 0 )
          *v7 = v43;
      }
    }
    else
    {
      TileIDFromElement = v35;
    }
    v12 = *((_QWORD *)this + 28);
    *(_QWORD *)&v55 = -1LL;
    LODWORD(v53) = 0;
    *((_QWORD *)&v53 + 1) = 0LL;
    *(_QWORD *)&v54 = 0LL;
    *((_QWORD *)&v54 + 1) = 0x100000000LL;
    *((_QWORD *)&v55 + 1) = 0x100000000LL;
    v56 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v12 + 32LL))(
           v12,
           (unsigned int)*v7,
           0LL,
           &v53,
           0LL,
           0LL) >= 0 )
    {
      TileIDFromElement = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 28) + 576LL))(
                            *((_QWORD *)this + 28),
                            *((_QWORD *)&v53 + 1),
                            0LL);
      v35 = TileIDFromElement;
    }
    if ( *v7 == v59 && (!*((_BYTE *)this + 441) || !*((_BYTE *)this + 356)) )
    {
LABEL_68:
      CTileRearrangeEngine::_HandleRearrangeCancel((__int64)this, 0);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 104LL))(
        *((_QWORD *)this + 3),
        *((_QWORD *)v4 + 7));
      v47 = 1;
      v43 = 0;
      v48 = -1;
      v49 = -1;
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0;
      v50 = 0;
      v51 = 1;
      v52 = 0LL;
      if ( CTileRearrangeEngine::_IsCreatingNewGroup(this) )
      {
        v14 = *((_QWORD *)this + 28);
        LODWORD(v41) = v13;
        *(_QWORD *)((char *)&v41 + 4) = v13;
        LODWORD(v39) = 0;
        *((_QWORD *)&v39 + 1) = 0LL;
        *(_QWORD *)&v40 = 0LL;
        *((_QWORD *)&v40 + 1) = 0x100000000LL;
        HIDWORD(v41) = 1;
        v42 = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *, _QWORD, _QWORD))(*(_QWORD *)v14 + 32LL))(
               v14,
               (unsigned int)*v7,
               0LL,
               &v39,
               0LL,
               0LL) >= 0
          && (*(int (__fastcall **)(_QWORD, __int64 *, __int64 *))(**((_QWORD **)this + 29) + 240LL))(
               *((_QWORD *)this + 29),
               &v38,
               &v57) >= 0 )
        {
          v15 = v57;
          if ( *((_DWORD *)this + 88) != 1 )
            v15 = v38;
          CSimpleHashTable<unsigned __int64,CTileLayoutData,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
            v15,
            (__int64)&v39 + 8,
            (__int64)&v43);
        }
      }
      v16 = 4;
      if ( CTileRearrangeEngine::_IsCreatingNewGroup(this) )
        v16 = 5;
      v36 = v16;
      v37 = 2;
      if ( *((_BYTE *)this + 345) || *((_BYTE *)this + 358) )
      {
        v39 = v53;
        v40 = v54;
        v41 = v55;
        v42 = v56;
        if ( !(unsigned __int8)CTileRearrangeEngine::_IsPlacingTinyTileAtEndOfGroup(this, &v39, v59) )
        {
          v16 |= 2u;
          v36 = v16;
        }
      }
      v38 = *((_QWORD *)v4 + 5);
      if ( (int)CTileRearrangeEngine::_IsPointInsideTileBounds(this, v38, v59, &v57) >= 0 )
      {
        LOBYTE(v17) = v57;
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 3) + 272LL))(*((_QWORD *)this + 3), v17);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 456LL))(*((_QWORD *)this + 28), 0LL);
      if ( *((_BYTE *)this + 446)
        && (v16 & 1) != 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 52) )
      {
        IsCreatingNewGroup = CTileRearrangeEngine::_IsCreatingNewGroup(this);
        v19 = *((_QWORD *)this + 29);
        v20 = (unsigned __int64)&v43 & -(__int64)IsCreatingNewGroup;
        v21 = *(void (__fastcall **)(__int64, _QWORD, char *, _QWORD, _DWORD, int, unsigned __int64, __int64))(*(_QWORD *)v19 + 144LL);
        v34 = *((_QWORD *)this + 52);
      }
      else
      {
        v22 = CTileRearrangeEngine::_IsCreatingNewGroup(this);
        v19 = *((_QWORD *)this + 29);
        v20 = (unsigned __int64)&v43 & -(__int64)v22;
        v21 = *(void (__fastcall **)(__int64, _QWORD, char *, _QWORD, _DWORD, int, unsigned __int64, __int64))(*(_QWORD *)v19 + 144LL);
        v34 = 0LL;
      }
      v21(v19, v59, (char *)this + 496, (unsigned int)*v7, *((_DWORD *)this + 88), v36, v20, v34);
      if ( !*((_BYTE *)this + 357) )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 640LL))(*((_QWORD *)this + 28), v59);
      v23 = element_interface_cast<IRearrangableGridElement>(*((_QWORD *)v4 + 7));
      if ( v23 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 72LL))(v23);
      CTileRearrangeEngine::_RemoveMultiTileAdornment(this, *((struct DirectUI::Element **)v4 + 7));
      SecondaryRearrangingTileCount = CTileRearrangeEngine::_GetSecondaryRearrangingTileCount(this, v24);
      v26 = *((_QWORD *)this + 29);
      LODWORD(v57) = SecondaryRearrangingTileCount;
      LOBYTE(v27) = 1;
      (*(void (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v26 + 288LL))(v26, (char *)this + 496, v27);
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 496);
      v28 = (__int64 *)*((_QWORD *)this + 28);
      v29 = *v28;
      LOBYTE(v29) = 1;
      (*(void (__fastcall **)(__int64 *, __int64))(*v28 + 456))(v28, v29);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 3) + 152LL))(
        *((_QWORD *)this + 3),
        0LL,
        0LL,
        0LL);
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)v4 + 7) + 272LL))(*((_QWORD *)v4 + 7)) )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 88LL))(
          *((_QWORD *)this + 3),
          *((_QWORD *)v4 + 7));
      v30 = element_interface_cast<IBaseTileElement>(*((_QWORD *)v4 + 7));
      if ( v30 && AreKeyboardCuesAlwaysOn() )
      {
        LOBYTE(v31) = 1;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 64LL))(v30, v31);
      }
      if ( !*((_BYTE *)this + 441) )
        v37 = *((_BYTE *)v4 + 49) != 0 ? 4 : 1;
      v32 = element_interface_cast<IGridElement>(*((_QWORD *)v4 + 7));
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD, int))(**((_QWORD **)this + 30) + 112LL))(
        *((_QWORD *)this + 30),
        v59,
        (unsigned int)v57,
        v32,
        *((_QWORD *)this + 28),
        v37);
      if ( !*((_BYTE *)v4 + 48) )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 29) + 96LL))(*((_QWORD *)this + 29), v59);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 416);
      CTileRearrangeEngine::_NotifyHostOfRearrangeComplete(this, *((struct DirectUI::Element **)v4 + 7));
      TileIDFromElement = v35;
    }
    *((_DWORD *)this + 153) = 0;
    *((_BYTE *)this + 441) = 0;
    *((_BYTE *)this + 447) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_TileRearrange_RearrangeMove_Stop);
  }
  else
  {
    *((_BYTE *)this + 443) = 1;
  }
  return (unsigned int)TileIDFromElement;
}
