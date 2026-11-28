/*
 * XREFs of ?_GetDropLocation@CTileRearrangeEngine@@AEAAJPEAI00PEA_N@Z @ 0x1802F8AB4
 * Callers:
 *     ?_UpdateDropEffectHint@CTileRearrangeEngine@@AEAAXXZ @ 0x1802FC2CC (-_UpdateDropEffectHint@CTileRearrangeEngine@@AEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?FindRearrangeTarget@CTileRearrangeEngine@@UEAAJPEAURearrangeEvent@@HPEAIPEAW4TILE_MOVE_LOCATION@@PEA_N33@Z @ 0x1802F65E0 (-FindRearrangeTarget@CTileRearrangeEngine@@UEAAJPEAURearrangeEvent@@HPEAIPEAW4TILE_MOVE_LOCATION.c)
 *     ?GetTileLayoutSize@@YAJPEAUIGridLayout@@IPEAW4TILE_LAYOUT_SIZE@@@Z @ 0x1802F71F0 (-GetTileLayoutSize@@YAJPEAUIGridLayout@@IPEAW4TILE_LAYOUT_SIZE@@@Z.c)
 *     ?UpdateUnderTileForRowShift@CTileRearrangeEngine@@UEAAJPEAIW4TILE_MOVE_LOCATION@@@Z @ 0x1802F79E0 (-UpdateUnderTileForRowShift@CTileRearrangeEngine@@UEAAJPEAIW4TILE_MOVE_LOCATION@@@Z.c)
 *     ?_IsCreatingNewGroup@CTileRearrangeEngine@@AEBA_NXZ @ 0x1802FAAE8 (-_IsCreatingNewGroup@CTileRearrangeEngine@@AEBA_NXZ.c)
 */

__int64 __fastcall CTileRearrangeEngine::_GetDropLocation(
        CTileRearrangeEngine *this,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4,
        bool *a5)
{
  int v5; // ebx
  bool IsCreatingNewGroup; // al
  unsigned int *v11; // r9
  bool *v12; // rcx
  int v13; // edx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  int RearrangeTarget; // ecx
  _OWORD v19[3]; // [rsp+40h] [rbp-21h] BYREF
  __int128 v20; // [rsp+70h] [rbp+Fh]
  int v21; // [rsp+80h] [rbp+1Fh]
  int v22; // [rsp+84h] [rbp+23h]
  bool v23; // [rsp+C0h] [rbp+5Fh] BYREF
  int v24; // [rsp+C8h] [rbp+67h] BYREF

  v5 = *((_DWORD *)this + 88);
  v24 = v5;
  *a2 = -1;
  *a3 = -1;
  *a4 = *((_DWORD *)this + 87);
  IsCreatingNewGroup = CTileRearrangeEngine::_IsCreatingNewGroup(this);
  v12 = a5;
  *a5 = IsCreatingNewGroup;
  if ( *v11 != v13 )
    goto LABEL_7;
  v14 = *(_OWORD *)((char *)this + 280);
  v19[0] = *(_OWORD *)((char *)this + 264);
  v15 = *(_OWORD *)((char *)this + 296);
  v19[1] = v14;
  v16 = *(_OWORD *)((char *)this + 312);
  LOBYTE(a5) = 0;
  v19[2] = v15;
  v22 = HIDWORD(*((_QWORD *)this + 41));
  v20 = v16;
  v21 = 5;
  LOBYTE(v20) = 0;
  RearrangeTarget = CTileRearrangeEngine::FindRearrangeTarget(
                      this,
                      (const struct tagPOINT *)v19,
                      0,
                      v11,
                      (enum TILE_MOVE_LOCATION *)&v24,
                      v12,
                      &v23,
                      (bool *)&a5);
  if ( RearrangeTarget >= 0 )
  {
    RearrangeTarget = GetTileLayoutSize(
                        *((struct IGridLayout **)this + 28),
                        *((_DWORD *)this + 64),
                        (enum TILE_LAYOUT_SIZE *)&a5);
    if ( RearrangeTarget >= 0 )
    {
      v5 = v24;
      if ( (unsigned int)((_DWORD)a5 - 1) <= 1 )
        RearrangeTarget = CTileRearrangeEngine::UpdateUnderTileForRowShift((__int64)this, a4, v24);
      if ( RearrangeTarget >= 0 )
      {
LABEL_7:
        if ( v5 )
        {
          *a2 = *a4;
          RearrangeTarget = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 29)
                                                                                              + 136LL))(
                              *((_QWORD *)this + 29),
                              *a4,
                              0LL,
                              a3);
        }
        else
        {
          RearrangeTarget = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *))(**((_QWORD **)this + 29)
                                                                                               + 136LL))(
                              *((_QWORD *)this + 29),
                              *a4,
                              1LL,
                              a2);
          *a3 = *a4;
        }
        if ( RearrangeTarget >= 0 )
        {
          if ( *a2 == *((_DWORD *)this + 64) )
            RearrangeTarget = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *))(**((_QWORD **)this + 29)
                                                                                                 + 136LL))(
                                *((_QWORD *)this + 29),
                                *a2,
                                1LL,
                                a2);
          if ( *a3 == *((_DWORD *)this + 64) )
            return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 29) + 136LL))(
                                   *((_QWORD *)this + 29),
                                   *a3,
                                   0LL,
                                   a3);
        }
      }
    }
  }
  return (unsigned int)RearrangeTarget;
}
