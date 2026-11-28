/*
 * XREFs of ?_OnKeyboardRearrangeEvent@CTileRearrangeEngine@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1802FAEE4
 * Callers:
 *     ?NotifyInputEvent@CTileRearrangeEngine@@UEAAJPEAUInputEvent@DirectUI@@@Z @ 0x1802F7370 (-NotifyInputEvent@CTileRearrangeEngine@@UEAAJPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$HNew@UAsynchronousRearrangeEvent@@@DirectUI@@YAPEAUAsynchronousRearrangeEvent@@XZ @ 0x18027DE38 (--$HNew@UAsynchronousRearrangeEvent@@@DirectUI@@YAPEAUAsynchronousRearrangeEvent@@XZ.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@I@@@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@I@@AEBIPEA_K_K@Z @ 0x1802B7FD8 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@I@@@-$CTSimpleFixedArray@IV-$CSimpleArrayStandard.c)
 *     ?UpdateUnderTileForRowShift@CTileRearrangeEngine@@UEAAJPEAIW4TILE_MOVE_LOCATION@@@Z @ 0x1802F79E0 (-UpdateUnderTileForRowShift@CTileRearrangeEngine@@UEAAJPEAIW4TILE_MOVE_LOCATION@@@Z.c)
 *     ?_AreAllGroupTilesSelected@CTileRearrangeEngine@@AEAA_N_KIAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@_N@Z @ 0x1802F7D04 (-_AreAllGroupTilesSelected@CTileRearrangeEngine@@AEAA_N_KIAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CS.c)
 *     ?_GetTileIDFromElement@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1802F8EFC (-_GetTileIDFromElement@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_PopulateRearrangeTileData@CTileRearrangeEngine@@AEAAJXZ @ 0x1802FB514 (-_PopulateRearrangeTileData@CTileRearrangeEngine@@AEAAJXZ.c)
 *     ?_UpdateDropEffectHint@CTileRearrangeEngine@@AEAAXXZ @ 0x1802FC2CC (-_UpdateDropEffectHint@CTileRearrangeEngine@@AEAAXXZ.c)
 *     ?IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ @ 0x18056DC74 (-IsLauncherCustomizationDisabled@LauncherPolicy@@YA_NXZ.c)
 */

void __fastcall CTileRearrangeEngine::_OnKeyboardRearrangeEvent(
        CTileRearrangeEngine *this,
        struct DirectUI::KeyboardEvent *a2)
{
  __int64 v2; // rdi
  unsigned int *v3; // r15
  unsigned int v6; // r12d
  LauncherPolicy *v7; // rcx
  bool v8; // zf
  __int16 v9; // ax
  int v10; // eax
  __int64 v11; // rdi
  unsigned int *v12; // r13
  int TileIDFromElement; // esi
  __int64 v14; // rdi
  __int64 v15; // rdx
  void *v16; // r8
  unsigned __int64 v17; // rbx
  __int64 v18; // r13
  __int64 v19; // rdx
  _DWORD *v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdi
  DirectUI::Element *v24; // rdi
  _QWORD *v25; // rbx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v27; // rcx
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  bool v31; // al
  __int64 v32; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v33; // [rsp+38h] [rbp-C8h]
  __int64 v34; // [rsp+40h] [rbp-C0h]
  __int64 v35; // [rsp+48h] [rbp-B8h]
  unsigned int v36; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v37; // [rsp+58h] [rbp-A8h]
  __int64 v38; // [rsp+60h] [rbp-A0h]
  int v39; // [rsp+68h] [rbp-98h]
  int v40; // [rsp+6Ch] [rbp-94h]
  int v41; // [rsp+70h] [rbp-90h]
  int v42; // [rsp+74h] [rbp-8Ch]
  int v43; // [rsp+78h] [rbp-88h]
  int v44; // [rsp+7Ch] [rbp-84h]
  __int64 v45; // [rsp+80h] [rbp-80h]
  int v46; // [rsp+88h] [rbp-78h] BYREF
  __int64 v47; // [rsp+90h] [rbp-70h]
  __int64 v48; // [rsp+98h] [rbp-68h]
  int v49; // [rsp+A0h] [rbp-60h]
  int v50; // [rsp+A4h] [rbp-5Ch]
  int v51; // [rsp+A8h] [rbp-58h]
  int v52; // [rsp+ACh] [rbp-54h]
  int v53; // [rsp+B0h] [rbp-50h]
  int v54; // [rsp+B4h] [rbp-4Ch]
  __int64 v55; // [rsp+B8h] [rbp-48h]
  __int128 v56; // [rsp+C0h] [rbp-40h]
  __int128 v57; // [rsp+D0h] [rbp-30h]
  __int128 v58; // [rsp+E0h] [rbp-20h]
  __int128 v59; // [rsp+F0h] [rbp-10h]
  __int64 v60; // [rsp+100h] [rbp+0h]
  unsigned __int64 v61; // [rsp+160h] [rbp+60h] BYREF
  struct DirectUI::KeyboardEvent *v62; // [rsp+168h] [rbp+68h]
  struct DirectUI::Element *v63; // [rsp+170h] [rbp+70h]
  __int64 v64; // [rsp+178h] [rbp+78h] BYREF

  v62 = a2;
  v2 = *((_QWORD *)this + 30);
  v3 = (unsigned int *)((char *)this + 348);
  *((_DWORD *)this + 87) = -1;
  *((_DWORD *)this + 153) = 3;
  *((_DWORD *)this + 88) = 0;
  *((_WORD *)this + 178) = 256;
  *((_BYTE *)this + 446) = 0;
  v6 = 1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
  if ( LauncherPolicy::IsLauncherCustomizationDisabled(v7) )
    return;
  v8 = (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 80LL))(*((_QWORD *)this + 3)) == 0;
  v9 = *((_WORD *)a2 + 16);
  if ( !v8 )
  {
    if ( (unsigned __int16)(v9 - 38) <= 1u )
      goto LABEL_4;
LABEL_20:
    v6 = 0;
    v10 = 1;
    goto LABEL_5;
  }
  if ( (unsigned __int16)(v9 - 39) <= 1u )
    goto LABEL_20;
LABEL_4:
  v10 = 0;
LABEL_5:
  v11 = *((_QWORD *)this + 3);
  *((_DWORD *)this + 88) = v10;
  v12 = (unsigned int *)((char *)this + 256);
  v63 = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 48LL))(v11);
  v50 = 1;
  TileIDFromElement = CTileRearrangeEngine::_GetTileIDFromElement(this, v63, (unsigned int *)this + 64);
  v51 = -1;
  v52 = -1;
  v46 = 0;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0;
  v53 = 0;
  v54 = 1;
  v55 = 0LL;
  if ( TileIDFromElement >= 0 )
  {
    TileIDFromElement = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *, _QWORD, _QWORD))(**((_QWORD **)this + 28)
                                                                                                 + 32LL))(
                          *((_QWORD *)this + 28),
                          *v12,
                          0LL,
                          &v46,
                          0LL,
                          0LL);
    if ( TileIDFromElement >= 0 )
      CTileRearrangeEngine::_PopulateRearrangeTileData(this);
  }
  v14 = *((_QWORD *)this + 3);
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 240LL))(v14, &v32);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 496);
  if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
              &v32,
              v15,
              (_DWORD *)this + 64,
              &v64) >= 0 )
  {
    v17 = 0LL;
    if ( v33 )
    {
      do
      {
        v18 = v32;
        if ( *(_DWORD *)(v32 + 4 * v17) != *((_DWORD *)this + 64) )
        {
          v19 = *((_QWORD *)this + 63);
          if ( v19 != *((_QWORD *)this + 65)
            || (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                      (__int64)this + 496,
                      v19 + 1,
                      v16) >= 0 )
          {
            v20 = (_DWORD *)(*((_QWORD *)this + 62) + 4 * (*((_QWORD *)this + 63))++);
            if ( v20 )
              *v20 = *(_DWORD *)(v18 + 4 * v17);
          }
        }
        ++v17;
      }
      while ( v17 < v33 );
      v12 = (unsigned int *)((char *)this + 256);
    }
  }
  v36 = 0;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0;
  v40 = 1;
  v41 = -1;
  v42 = -1;
  v43 = 0;
  v44 = 1;
  v45 = 0LL;
  if ( TileIDFromElement >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 29) + 136LL))(
      *((_QWORD *)this + 29),
      *v12,
      v6,
      v3);
    while ( 1 )
    {
      if ( *v3 != -1 )
        TileIDFromElement = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *, _QWORD, _QWORD))(**((_QWORD **)this + 28) + 32LL))(
                              *((_QWORD *)this + 28),
                              *v3,
                              0LL,
                              &v36,
                              0LL,
                              0LL);
      if ( TileIDFromElement < 0
        || (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
                  &v32,
                  v21,
                  v3,
                  &v64) < 0 )
      {
        break;
      }
      v22 = v37;
      if ( v37 != v47 )
        goto LABEL_28;
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 29) + 136LL))(
        *((_QWORD *)this + 29),
        *v3,
        v6,
        v3);
    }
    v22 = v37;
LABEL_28:
    if ( !v49 && v39 == 3 && v47 == v22 )
    {
      TileIDFromElement = (*(__int64 (__fastcall **)(_QWORD, _QWORD, bool, unsigned int *))(**((_QWORD **)this + 28)
                                                                                          + 464LL))(
                            *((_QWORD *)this + 28),
                            *v3,
                            v6 == 0,
                            &v36);
      if ( TileIDFromElement >= 0 )
        *v3 = v36;
    }
  }
  v61 = 0LL;
  if ( TileIDFromElement < 0 )
    goto LABEL_39;
  TileIDFromElement = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64 *))(**((_QWORD **)this + 28) + 368LL))(
                        *((_QWORD *)this + 28),
                        v47,
                        &v61);
  if ( TileIDFromElement < 0 || (*((_BYTE *)this + 608) & 1) == 0 )
    goto LABEL_39;
  if ( *v3 != -1 )
    goto LABEL_51;
  if ( v61 <= 1 )
  {
    if ( *v3 == -1 )
      goto LABEL_39;
LABEL_51:
    if ( v47 != v37 )
    {
      v31 = v61 > 1
         && (!v33
          || !CTileRearrangeEngine::_AreAllGroupTilesSelected(
                (__int64)this,
                v47,
                *((_DWORD *)this + 64),
                (__int64)&v32,
                0));
      v8 = *((_DWORD *)this + 88) == 0;
      *((_BYTE *)this + 356) = v31;
      *((_DWORD *)this + 88) = v8;
    }
    goto LABEL_39;
  }
  v23 = *((_QWORD *)this + 28);
  *((_BYTE *)this + 356) = 1;
  TileIDFromElement = (*(__int64 (__fastcall **)(__int64, bool, unsigned int *))(*(_QWORD *)v23 + 40LL))(
                        v23,
                        v6 == 0,
                        v3);
LABEL_39:
  if ( *v3 == -1 )
  {
    *((_DWORD *)this + 64) = -1;
    TileIDFromElement = -2147467259;
  }
  if ( TileIDFromElement >= 0 )
  {
    if ( (unsigned int)(v49 - 1) <= 1 )
      TileIDFromElement = CTileRearrangeEngine::UpdateUnderTileForRowShift((__int64)this, v3, *((_DWORD *)this + 88));
    if ( TileIDFromElement >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 3) + 192LL))(*((_QWORD *)this + 3), 1LL);
      if ( (*(int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 29) + 224LL))(
             *((_QWORD *)this + 29),
             *((unsigned int *)this + 64)) >= 0 )
      {
        CTileRearrangeEngine::_UpdateDropEffectHint(this);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 120LL))(*((_QWORD *)this + 3));
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 30) + 104LL))(
          *((_QWORD *)this + 30),
          *((unsigned int *)this + 64),
          *((_QWORD *)this + 28));
        v24 = v63;
        *((_QWORD *)&v56 + 1) = RearrangeEvent::Rearrange;
        *((_QWORD *)&v59 + 1) = v63;
        LOWORD(v59) = 0;
        LODWORD(v60) = 5;
        v25 = DirectUI::HNew<AsynchronousRearrangeEvent>();
        if ( v25 )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(v24);
          AddLayeredRef(DisplayNode);
          v27 = AsynchronousRearrangeEvent::AsynchronousRearrange;
          v28 = v57;
          *((_OWORD *)v25 + 2) = v56;
          v25[1] = v27;
          v29 = v58;
          *((_OWORD *)v25 + 3) = v28;
          v30 = v59;
          *((_OWORD *)v25 + 4) = v29;
          *(_QWORD *)&v29 = v60;
          *((_OWORD *)v25 + 5) = v30;
          v25[12] = v29;
          *((_BYTE *)this + 445) = 1;
          *((_BYTE *)this + 441) = 1;
          DirectUI::Element::_PostEvent(v24, (struct DirectUI::Event *)v25, 33784);
          *((_BYTE *)v62 + 8) = 1;
        }
      }
    }
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v32);
}
