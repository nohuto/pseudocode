/*
 * XREFs of ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x18049EF54
 * Callers:
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z @ 0x18049ED60 (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAU.c)
 * Callees:
 *     ?SetElementAlpha@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x1801B44E0 (-SetElementAlpha@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1801E07F4 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 *     ?InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z @ 0x18049E958 (-InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z.c)
 *     ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x18049EC44 (-SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     ?SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z @ 0x18049ECF4 (-SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z.c)
 *     ?_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18049F300 (-_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimationManager::_PrepareAnimationStartup(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r12
  unsigned __int64 v6; // rcx
  CopyTileAnimationUtils **v7; // rdx
  __int64 v8; // rdi
  CopyTileAnimationUtils *v9; // rax
  int v10; // eax
  __int64 v11; // rbx
  CopyTileAnimationUtils **v12; // rdx
  CopyTileAnimationUtils *v13; // rax
  int v14; // eax
  int v15; // r14d
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  struct DirectUI::Element *v19; // r8
  int v20; // eax
  struct DirectUI::Element *v21; // r8
  const struct tagSIZE *v22; // r8
  const struct tagSIZE *v23; // r8
  const struct tagSIZE *v24; // r8
  const struct tagSIZE *v25; // r8
  struct DirectUI::Element *v26; // r8
  struct DirectUI::Element *v27; // r8
  __int64 v29; // [rsp+70h] [rbp+40h] BYREF
  int v30; // [rsp+78h] [rbp+48h]
  __int64 v31; // [rsp+88h] [rbp+58h] BYREF

  v30 = a2;
  v5 = a1 + 16;
  LODWORD(v6) = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 32) + 8LL))(
                  *(_QWORD *)(a1 + 32),
                  a2,
                  a3,
                  a1 + 16);
  if ( (v6 & 0x80000000) == 0LL )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 104LL) = *(_QWORD *)v5;
    LODWORD(v6) = CopyTileAnimationUtils::SetElementAlpha(*(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 24LL), 0LL);
    if ( (v6 & 0x80000000) == 0LL )
    {
      LODWORD(v6) = CopyTileAnimationUtils::SetElementAlpha(
                      *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 32LL),
                      0LL);
      if ( (v6 & 0x80000000) == 0LL )
      {
        LODWORD(v6) = CopyTileAnimationUtils::SetElementAlpha(
                        *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL),
                        0LL);
        if ( (v6 & 0x80000000) == 0LL )
        {
          LODWORD(v6) = CopyTileAnimationUtils::SetElementAlpha(
                          *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 48LL),
                          0LL);
          if ( (v6 & 0x80000000) == 0LL )
          {
            LODWORD(v6) = CopyTileAnimationUtils::SetElementHeight(
                            *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 24LL),
                            0LL);
            if ( (v6 & 0x80000000) == 0LL )
            {
              LODWORD(v6) = CopyTileAnimationUtils::SetElementHeight(
                              *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 32LL),
                              0LL);
              if ( (v6 & 0x80000000) == 0LL )
              {
                LODWORD(v6) = CopyTileAnimationUtils::SetElementHeight(
                                *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL),
                                0LL);
                if ( (v6 & 0x80000000) == 0LL )
                {
                  LODWORD(v6) = CopyTileAnimationUtils::SetElementHeight(
                                  *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 48LL),
                                  0LL);
                  if ( (v6 & 0x80000000) == 0LL )
                  {
                    LODWORD(v6) = CopyTileAnimationUtils::CTileAnimationManager::_ShowAnimationElementAndSetFocus(
                                    (CopyTileAnimationUtils::CTileAnimationManager *)a1,
                                    *(struct DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL));
                    if ( (v6 & 0x80000000) == 0LL )
                      LODWORD(v6) = CopyTileAnimationUtils::CTileAnimationManager::_ShowAnimationElementAndSetFocus(
                                      (CopyTileAnimationUtils::CTileAnimationManager *)a1,
                                      *(struct DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL));
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( (v6 & 0x80000000) != 0LL
      || (LODWORD(v6) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 32LL))(
                          *(_QWORD *)(a1 + 32),
                          a3),
          (v6 & 0x80000000) != 0LL) )
    {
      v29 = 0LL;
      v31 = 0LL;
    }
    else
    {
      v7 = *(CopyTileAnimationUtils ***)(a1 + 8);
      v8 = 0LL;
      v29 = 0LL;
      v9 = v7[1];
      if ( v9 )
      {
        v10 = CopyTileAnimationUtils::InitializeAnimationElements(v9, v7[3], v7[4], (struct DirectUI::Element *)&v29);
        v8 = v29;
        LODWORD(v6) = v10;
      }
      v11 = 0LL;
      v31 = 0LL;
      if ( (v6 & 0x80000000) == 0LL )
      {
        v12 = *(CopyTileAnimationUtils ***)(a1 + 8);
        v13 = v12[2];
        if ( v13 )
        {
          v14 = CopyTileAnimationUtils::InitializeAnimationElements(
                  v13,
                  v12[5],
                  v12[6],
                  (struct DirectUI::Element *)&v31);
          v11 = v31;
          LODWORD(v6) = v14;
        }
      }
      v15 = v6;
      LODWORD(v6) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 40LL))(
                      *(_QWORD *)(a1 + 32),
                      a3);
      if ( (v6 & 0x80000000) == 0LL )
      {
        if ( v15 < 0 )
        {
          LODWORD(v6) = v15;
        }
        else
        {
          v16 = *(_QWORD *)(*(_QWORD *)v5 + 8LL);
          if ( !v16
            || (LODWORD(v6) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16), (v6 & 0x80000000) == 0LL) )
          {
            v17 = *(_QWORD *)(*(_QWORD *)v5 + 16LL);
            if ( !v17
              || (LODWORD(v6) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17),
                  (v6 & 0x80000000) == 0LL) )
            {
              LODWORD(v6) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v5 + 24LL) + 8LL))(*(_QWORD *)(*(_QWORD *)v5 + 24LL));
              if ( (v6 & 0x80000000) == 0LL )
              {
                *(_QWORD *)(*(_QWORD *)(a1 + 8) + 56LL) = v8;
                *(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL) = v11;
                LODWORD(v6) = CopyTileAnimationUtils::SetElementAlpha(
                                *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 24LL),
                                (struct DirectUI::Element *)0xFF);
                if ( (v6 & 0x80000000) == 0LL )
                {
                  v18 = CopyTileAnimationUtils::SetElementAlpha(
                          *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL),
                          0LL);
                  v6 = (unsigned int)v18;
                  if ( v18 >= 0 )
                  {
                    LOBYTE(v6) = 1;
                    v20 = CopyTileAnimationUtils::ShowAnimationElement(
                            (CopyTileAnimationUtils *)v6,
                            *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL),
                            v19);
                    v6 = (unsigned int)v20;
                    if ( v20 >= 0 )
                    {
                      LOBYTE(v6) = 1;
                      LODWORD(v6) = CopyTileAnimationUtils::ShowAnimationElement(
                                      (CopyTileAnimationUtils *)v6,
                                      *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL),
                                      v21);
                      if ( (v6 & 0x80000000) == 0LL )
                      {
                        LODWORD(v6) = CopyTileAnimationUtils::SetElementSize(
                                        *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 24LL),
                                        (struct DirectUI::Element *)&v29,
                                        v22);
                        if ( (v6 & 0x80000000) == 0LL )
                        {
                          LODWORD(v6) = CopyTileAnimationUtils::SetElementSize(
                                          *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 32LL),
                                          (struct DirectUI::Element *)&v29,
                                          v23);
                          if ( (v6 & 0x80000000) == 0LL )
                          {
                            LODWORD(v6) = CopyTileAnimationUtils::SetElementSize(
                                            *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL),
                                            (struct DirectUI::Element *)&v29,
                                            v24);
                            if ( (v6 & 0x80000000) == 0LL )
                            {
                              LODWORD(v6) = CopyTileAnimationUtils::SetElementSize(
                                              *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 48LL),
                                              (struct DirectUI::Element *)&v31,
                                              v25);
                              if ( (v6 & 0x80000000) == 0LL )
                              {
                                LODWORD(v6) = CopyTileAnimationUtils::ShowAnimationElement(
                                                0LL,
                                                *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 8LL),
                                                v26);
                                if ( (v6 & 0x80000000) == 0LL )
                                {
                                  LODWORD(v6) = CopyTileAnimationUtils::ShowAnimationElement(
                                                  0LL,
                                                  *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 16LL),
                                                  v27);
                                  if ( (v6 & 0x80000000) == 0LL )
                                    **(_DWORD **)(a1 + 8) = v30;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
