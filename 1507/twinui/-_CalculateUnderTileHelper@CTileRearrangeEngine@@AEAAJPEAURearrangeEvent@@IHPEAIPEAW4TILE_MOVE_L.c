/*
 * XREFs of ?_CalculateUnderTileHelper@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@IHPEAIPEAW4TILE_MOVE_LOCATION@@PEA_N33@Z @ 0x1802F80B8
 * Callers:
 *     ?TEST_CalculateUnderTileHelper@CTileRearrangeEngine@@UEAAJPEAURearrangeEvent@@IHPEAIPEAW4TILE_MOVE_LOCATION@@PEA_N3@Z @ 0x1802F76B0 (-TEST_CalculateUnderTileHelper@CTileRearrangeEngine@@UEAAJPEAURearrangeEvent@@IHPEAIPEAW4TILE_MO.c)
 *     ?_CalculateUnderTile@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@PEAIPEAW4TILE_MOVE_LOCATION@@PEA_N33@Z @ 0x1802F7EFC (-_CalculateUnderTile@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@PEAIPEAW4TILE_MOVE_LOCATION@.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?FindRearrangeTarget@CTileRearrangeEngine@@UEAAJPEAURearrangeEvent@@HPEAIPEAW4TILE_MOVE_LOCATION@@PEA_N33@Z @ 0x1802F65E0 (-FindRearrangeTarget@CTileRearrangeEngine@@UEAAJPEAURearrangeEvent@@HPEAIPEAW4TILE_MOVE_LOCATION.c)
 *     ?GetTileLayoutSize@@YAJPEAUIGridLayout@@IPEAW4TILE_LAYOUT_SIZE@@@Z @ 0x1802F71F0 (-GetTileLayoutSize@@YAJPEAUIGridLayout@@IPEAW4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?UpdateUnderTileForFullFence@CTileRearrangeEngine@@UEAAJPEAIW4TILE_MOVE_LOCATION@@@Z @ 0x1802F7810 (-UpdateUnderTileForFullFence@CTileRearrangeEngine@@UEAAJPEAIW4TILE_MOVE_LOCATION@@@Z.c)
 *     ?UpdateUnderTileForRowShift@CTileRearrangeEngine@@UEAAJPEAIW4TILE_MOVE_LOCATION@@@Z @ 0x1802F79E0 (-UpdateUnderTileForRowShift@CTileRearrangeEngine@@UEAAJPEAIW4TILE_MOVE_LOCATION@@@Z.c)
 */

__int64 __fastcall CTileRearrangeEngine::_CalculateUnderTileHelper(
        CTileRearrangeEngine *this,
        struct RearrangeEvent *a2,
        unsigned int a3,
        __int64 a4,
        unsigned int *a5,
        enum TILE_MOVE_LOCATION *a6,
        bool *a7,
        bool *a8,
        bool *a9)
{
  unsigned int *v9; // r12
  unsigned int v10; // ebx
  enum TILE_MOVE_LOCATION *v11; // rdi
  unsigned __int64 v13; // rax
  unsigned __int64 i; // r12
  int RearrangeTarget; // esi
  struct IGridLayout *v16; // rcx
  int TileLayoutSize; // eax
  int v18; // ebx
  __int64 v19; // rdi
  void *v20; // r8
  __int64 v21; // rdx
  unsigned int *v22; // rdx
  int v23; // eax
  void *v24; // r8
  __int64 v25; // rdx
  unsigned int *v26; // rdx
  unsigned int v27; // r14d
  __int64 v28; // rdi
  bool *v29; // r14
  __int64 v30; // rdi
  __int64 v31; // rdi
  int v32; // eax
  int v33; // r12d
  char v34; // al
  __int64 v35; // rdi
  __int64 v36; // r8
  char v38; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v39[3]; // [rsp+41h] [rbp-BFh] BYREF
  int v40; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v41; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v42; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+58h] [rbp-A8h]
  __int64 v44; // [rsp+60h] [rbp-A0h]
  int v45; // [rsp+68h] [rbp-98h]
  int v46; // [rsp+6Ch] [rbp-94h]
  int v47; // [rsp+70h] [rbp-90h]
  int v48; // [rsp+74h] [rbp-8Ch]
  int v49; // [rsp+78h] [rbp-88h]
  int v50; // [rsp+7Ch] [rbp-84h]
  __int64 v51; // [rsp+80h] [rbp-80h]
  enum TILE_MOVE_LOCATION *v52; // [rsp+88h] [rbp-78h]
  bool *v53; // [rsp+90h] [rbp-70h]
  unsigned int v54; // [rsp+98h] [rbp-68h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-60h]
  __int64 v56; // [rsp+A8h] [rbp-58h]
  int v57; // [rsp+B0h] [rbp-50h]
  int v58; // [rsp+B4h] [rbp-4Ch]
  int v59; // [rsp+B8h] [rbp-48h]
  int v60; // [rsp+BCh] [rbp-44h]
  int v61; // [rsp+C0h] [rbp-40h]
  int v62; // [rsp+C4h] [rbp-3Ch]
  __int64 v63; // [rsp+C8h] [rbp-38h]
  bool *v64; // [rsp+D0h] [rbp-30h]
  bool *v65; // [rsp+D8h] [rbp-28h]
  unsigned int *v66; // [rsp+E0h] [rbp-20h]
  struct RearrangeEvent *v67[2]; // [rsp+E8h] [rbp-18h] BYREF

  v9 = a5;
  v10 = a3;
  v11 = a6;
  v53 = a7;
  v64 = a8;
  v65 = a9;
  v13 = *((_QWORD *)this + 78);
  v40 = a4;
  v41 = a3;
  v67[0] = a2;
  v66 = a5;
  v52 = a6;
  if ( v13 )
  {
    for ( i = 0LL; i < v13; ++i )
    {
      LOBYTE(a4) = i == v13 - 1;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**((_QWORD **)this + 28) + 664LL))(
        *((_QWORD *)this + 28),
        *(unsigned int *)(*((_QWORD *)this + 77) + 4 * i),
        1LL,
        a4);
      v13 = *((_QWORD *)this + 78);
    }
    v9 = v66;
    v10 = v41;
    v11 = v52;
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 616);
  RearrangeTarget = CTileRearrangeEngine::FindRearrangeTarget(
                      this,
                      (const struct tagPOINT *)v67[0],
                      v40,
                      v9,
                      v11,
                      v53,
                      v64,
                      v65);
  if ( RearrangeTarget < 0 || *v9 == -1 )
    return (unsigned int)RearrangeTarget;
  v16 = (struct IGridLayout *)*((_QWORD *)this + 28);
  v40 = 0;
  TileLayoutSize = GetTileLayoutSize(v16, v10, (enum TILE_LAYOUT_SIZE *)&v40);
  v18 = v40;
  if ( TileLayoutSize >= 0 && (unsigned int)(v40 - 1) <= 1 )
    CTileRearrangeEngine::UpdateUnderTileForRowShift((__int64)this, v9, *(_DWORD *)v11);
  RearrangeTarget = GetTileLayoutSize(*((struct IGridLayout **)this + 28), *v9, (enum TILE_LAYOUT_SIZE *)&v41);
  if ( RearrangeTarget >= 0 && v41 == 3 && v18 != 3 )
    RearrangeTarget = CTileRearrangeEngine::UpdateUnderTileForFullFence((__int64)this, v9, *(_DWORD *)v11);
  if ( !*v53 && v41 == 3 && v18 == 3 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 432LL))(
           *((_QWORD *)this + 28),
           *v9) )
    {
      v19 = *((_QWORD *)this + 28);
      v59 = -1;
      v60 = -1;
      v54 = 0;
      v55 = 0LL;
      v56 = 0LL;
      v57 = 0;
      v58 = 1;
      v61 = 0;
      v62 = 1;
      v63 = 0LL;
      RearrangeTarget = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)v19 + 464LL))(
                          v19,
                          *v9,
                          1LL,
                          &v54);
      if ( v54 != *v9 || !*(_DWORD *)v52 )
      {
        if ( RearrangeTarget >= 0 )
        {
          v21 = *((_QWORD *)this + 78);
          RearrangeTarget = 0;
          if ( v21 != *((_QWORD *)this + 80)
            || (RearrangeTarget = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                                    (__int64)this + 616,
                                    v21 + 1,
                                    v20),
                RearrangeTarget >= 0) )
          {
            v22 = (unsigned int *)(*((_QWORD *)this + 77) + 4 * (*((_QWORD *)this + 78))++);
            if ( v22 )
              *v22 = v54;
          }
          if ( RearrangeTarget >= 0 )
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 28) + 664LL))(
              *((_QWORD *)this + 28),
              v54,
              2LL);
        }
        v42 = 0;
        v43 = 0LL;
        v44 = 0LL;
        v45 = 0;
        v46 = 1;
        v47 = -1;
        v48 = -1;
        v49 = 0;
        v50 = 1;
        v51 = 0LL;
        if ( RearrangeTarget < 0 )
          return (unsigned int)RearrangeTarget;
        v23 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, _QWORD, unsigned int *))(**((_QWORD **)this + 28) + 64LL))(
                *((_QWORD *)this + 28),
                &v54,
                0LL,
                &v42);
        RearrangeTarget = v23;
        if ( v23 )
        {
          if ( v23 == 1 )
            RearrangeTarget = 0;
        }
        else
        {
          if ( v45 != 3
            || (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 432LL))(
                 *((_QWORD *)this + 28),
                 v42) )
          {
            goto LABEL_40;
          }
          v25 = *((_QWORD *)this + 78);
          RearrangeTarget = 0;
          if ( v25 != *((_QWORD *)this + 80)
            || (RearrangeTarget = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                                    (__int64)this + 616,
                                    v25 + 1,
                                    v24),
                RearrangeTarget >= 0) )
          {
            v26 = (unsigned int *)(*((_QWORD *)this + 77) + 4 * (*((_QWORD *)this + 78))++);
            if ( v26 )
              *v26 = v42;
          }
          if ( RearrangeTarget < 0 )
            return (unsigned int)RearrangeTarget;
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 28) + 664LL))(
            *((_QWORD *)this + 28),
            v42,
            1LL);
        }
      }
    }
  }
  if ( RearrangeTarget < 0 )
    return (unsigned int)RearrangeTarget;
LABEL_40:
  v27 = *((_DWORD *)this + 87);
  if ( v27 != -1 )
  {
    v28 = *((_QWORD *)this + 28);
    v47 = -1;
    v48 = -1;
    v42 = 0;
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0;
    v46 = 1;
    v49 = 0;
    v50 = 1;
    v51 = 0LL;
    RearrangeTarget = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *, _QWORD, _QWORD))(*(_QWORD *)v28 + 32LL))(
                        v28,
                        v27,
                        2LL,
                        &v42,
                        0LL,
                        0LL);
    if ( RearrangeTarget < 0 )
      return (unsigned int)RearrangeTarget;
    RearrangeTarget = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 28) + 576LL))(
                        *((_QWORD *)this + 28),
                        v43,
                        0LL);
  }
  if ( RearrangeTarget >= 0 )
  {
    v29 = v64;
    if ( *v64 && *v53 && *(_DWORD *)v52 == 1 )
    {
      v30 = *((_QWORD *)this + 28);
      v58 = 1;
      v62 = 1;
      v46 = 1;
      v50 = 1;
      v59 = -1;
      v60 = -1;
      v47 = -1;
      v48 = -1;
      v38 = 1;
      v54 = 0;
      v55 = 0LL;
      v56 = 0LL;
      v57 = 0;
      v61 = 0;
      v63 = 0LL;
      v42 = 0;
      v43 = 0LL;
      v44 = 0LL;
      v45 = 0;
      v49 = 0;
      v51 = 0LL;
      v67[0] = 0LL;
      v67[1] = 0LL;
      RearrangeTarget = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned int *, _QWORD, _QWORD))(*(_QWORD *)v30 + 32LL))(
                          v30,
                          *((unsigned int *)this + 64),
                          2LL,
                          &v54,
                          0LL,
                          0LL);
      if ( RearrangeTarget >= 0 )
      {
        RearrangeTarget = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *, struct RearrangeEvent **, _QWORD))(**((_QWORD **)this + 28) + 32LL))(
                            *((_QWORD *)this + 28),
                            *v9,
                            2LL,
                            &v42,
                            v67,
                            0LL);
        if ( RearrangeTarget >= 0 )
        {
          RearrangeTarget = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, bool *))(**((_QWORD **)this + 28) + 360LL))(
                              *((_QWORD *)this + 28),
                              v43,
                              v54,
                              v29);
          if ( RearrangeTarget >= 0 )
          {
            if ( !*v29 )
            {
LABEL_53:
              if ( *v9 == *((_DWORD *)this + 64) )
              {
                v31 = *((_QWORD *)this + 28);
                v39[0] = 0;
                v32 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v31 + 584LL))(v31, v43, v39);
                v33 = v40;
                if ( v32 < 0 )
                {
                  *v29 = 1;
                }
                else
                {
                  if ( !v39[0] || (v34 = 0, v40 == 3) )
                    v34 = 1;
                  *v29 = v34;
                }
                goto LABEL_61;
              }
LABEL_60:
              v33 = v40;
LABEL_61:
              if ( RearrangeTarget >= 0 )
              {
                if ( v38 )
                {
                  v35 = *((_QWORD *)this + 28);
                  v38 = 0;
                  RearrangeTarget = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v35 + 568LL))(
                                      v35,
                                      v43,
                                      &v38);
                  if ( RearrangeTarget >= 0 && !v38 )
                  {
                    LOBYTE(v36) = 1;
                    RearrangeTarget = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 28)
                                                                                          + 576LL))(
                                        *((_QWORD *)this + 28),
                                        v43,
                                        v36);
                    *v29 = v33 == 3;
                  }
                }
              }
              return (unsigned int)RearrangeTarget;
            }
            v38 = 0;
          }
        }
      }
      if ( *v29 )
        goto LABEL_60;
      goto LABEL_53;
    }
  }
  return (unsigned int)RearrangeTarget;
}
