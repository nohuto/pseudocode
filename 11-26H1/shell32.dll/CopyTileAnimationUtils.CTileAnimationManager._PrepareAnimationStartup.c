/*
 * XREFs of ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z
 * Callers:
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ?_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z
 *     ?SetElementAlpha@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z
 *     ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z
 *     ?SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimationManager::_PrepareAnimationStartup(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r12
  unsigned __int64 v6; // rcx
  struct DirectUI::Element *v7; // r8
  struct DirectUI::Element *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rdi
  struct tagRECT *v11; // rax
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rdx
  struct tagRECT *v15; // rax
  int v16; // eax
  int v17; // r14d
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  struct DirectUI::Element *v21; // r8
  int v22; // eax
  struct DirectUI::Element *v23; // r8
  const struct tagSIZE *v24; // r8
  const struct tagSIZE *v25; // r8
  const struct tagSIZE *v26; // r8
  const struct tagSIZE *v27; // r8
  struct DirectUI::Element *v28; // r8
  struct DirectUI::Element *v29; // r8
  __int64 v31; // [rsp+70h] [rbp+40h] BYREF
  int v32; // [rsp+78h] [rbp+48h]
  __int64 v33; // [rsp+88h] [rbp+58h] BYREF

  v32 = a2;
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
                                    *(struct DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL),
                                    v7);
                    if ( (v6 & 0x80000000) == 0LL )
                    {
                      LODWORD(v6) = CopyTileAnimationUtils::CTileAnimationManager::_ShowAnimationElementAndSetFocus(
                                      (CopyTileAnimationUtils::CTileAnimationManager *)a1,
                                      *(struct DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL),
                                      v8);
                    }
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
      v31 = 0LL;
      v33 = 0LL;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 8);
      v10 = 0LL;
      v31 = 0LL;
      v11 = *(struct tagRECT **)(v9 + 8);
      if ( v11 )
      {
        v12 = CopyTileAnimationUtils::InitializeAnimationElements(
                v11,
                *(struct DirectUI::Element **)(v9 + 24),
                *(struct DirectUI::Element **)(v9 + 32),
                (struct DirectUI::Element *)&v31);
        v10 = v31;
        LODWORD(v6) = v12;
      }
      v13 = 0LL;
      v33 = 0LL;
      if ( (v6 & 0x80000000) == 0LL )
      {
        v14 = *(_QWORD *)(a1 + 8);
        v15 = *(struct tagRECT **)(v14 + 16);
        if ( v15 )
        {
          v16 = CopyTileAnimationUtils::InitializeAnimationElements(
                  v15,
                  *(struct DirectUI::Element **)(v14 + 40),
                  *(struct DirectUI::Element **)(v14 + 48),
                  (struct DirectUI::Element *)&v33);
          v13 = v33;
          LODWORD(v6) = v16;
        }
      }
      v17 = v6;
      LODWORD(v6) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 40LL))(
                      *(_QWORD *)(a1 + 32),
                      a3);
      if ( (v6 & 0x80000000) == 0LL )
      {
        if ( v17 < 0 )
        {
          LODWORD(v6) = v17;
        }
        else
        {
          v18 = *(_QWORD *)(*(_QWORD *)v5 + 8LL);
          if ( !v18
            || (LODWORD(v6) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18), (v6 & 0x80000000) == 0LL) )
          {
            v19 = *(_QWORD *)(*(_QWORD *)v5 + 16LL);
            if ( !v19
              || (LODWORD(v6) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19),
                  (v6 & 0x80000000) == 0LL) )
            {
              LODWORD(v6) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v5 + 24LL) + 8LL))(*(_QWORD *)(*(_QWORD *)v5 + 24LL));
              if ( (v6 & 0x80000000) == 0LL )
              {
                *(_QWORD *)(*(_QWORD *)(a1 + 8) + 56LL) = v10;
                *(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL) = v13;
                LODWORD(v6) = CopyTileAnimationUtils::SetElementAlpha(
                                *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 24LL),
                                (struct DirectUI::Element *)0xFF);
                if ( (v6 & 0x80000000) == 0LL )
                {
                  v20 = CopyTileAnimationUtils::SetElementAlpha(
                          *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL),
                          0LL);
                  v6 = (unsigned int)v20;
                  if ( v20 >= 0 )
                  {
                    LOBYTE(v6) = 1;
                    v22 = CopyTileAnimationUtils::ShowAnimationElement(
                            (CopyTileAnimationUtils *)v6,
                            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL),
                            v21);
                    v6 = (unsigned int)v22;
                    if ( v22 >= 0 )
                    {
                      LOBYTE(v6) = 1;
                      LODWORD(v6) = CopyTileAnimationUtils::ShowAnimationElement(
                                      (CopyTileAnimationUtils *)v6,
                                      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 40LL),
                                      v23);
                      if ( (v6 & 0x80000000) == 0LL )
                      {
                        LODWORD(v6) = CopyTileAnimationUtils::SetElementSize(
                                        *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 24LL),
                                        (struct DirectUI::Element *)&v31,
                                        v24);
                        if ( (v6 & 0x80000000) == 0LL )
                        {
                          LODWORD(v6) = CopyTileAnimationUtils::SetElementSize(
                                          *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 32LL),
                                          (struct DirectUI::Element *)&v31,
                                          v25);
                          if ( (v6 & 0x80000000) == 0LL )
                          {
                            LODWORD(v6) = CopyTileAnimationUtils::SetElementSize(
                                            *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL),
                                            (struct DirectUI::Element *)&v31,
                                            v26);
                            if ( (v6 & 0x80000000) == 0LL )
                            {
                              LODWORD(v6) = CopyTileAnimationUtils::SetElementSize(
                                              *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 48LL),
                                              (struct DirectUI::Element *)&v33,
                                              v27);
                              if ( (v6 & 0x80000000) == 0LL )
                              {
                                LODWORD(v6) = CopyTileAnimationUtils::ShowAnimationElement(
                                                0LL,
                                                *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
                                                v28);
                                if ( (v6 & 0x80000000) == 0LL )
                                {
                                  LODWORD(v6) = CopyTileAnimationUtils::ShowAnimationElement(
                                                  0LL,
                                                  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL),
                                                  v29);
                                  if ( (v6 & 0x80000000) == 0LL )
                                  {
                                    **(_DWORD **)(a1 + 8) = v32;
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
  }
  return (unsigned int)v6;
}
