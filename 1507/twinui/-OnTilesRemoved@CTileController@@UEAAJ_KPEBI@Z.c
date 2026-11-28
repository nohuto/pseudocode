/*
 * XREFs of ?OnTilesRemoved@CTileController@@UEAAJ_KPEBI@Z @ 0x18058F200
 * Callers:
 *     <none>
 * Callees:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z @ 0x180116FA4 (-_UpdateTileTimers@CTileController@@AEAAJW4TILE_TIMERS@@_N@Z.c)
 *     ?FocusTile@CTileController@@UEAAJW4GridFocusTile@@@Z @ 0x1801170F0 (-FocusTile@CTileController@@UEAAJW4GridFocusTile@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Remove@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B5CD4 (-Remove@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@I@@@?$CTSimpleFixedArray@IV?$CSimpleArrayStandardCompareHelper@I@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@I@@AEBIPEA_K_K@Z @ 0x1802B7FD8 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@I@@@-$CTSimpleFixedArray@IV-$CSimpleArrayStandard.c)
 *     ?_EnsureSet@?$CSimpleHashTable@K_NV?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1802FEF0C (-_EnsureSet@-$CSimpleHashTable@K_NV-$CDefaultHashPolicy@K@@V-$CDefaultKeyCompare@K@@VCDefaultRes.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A0F4 (-s_LookupEntry@-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultR.c)
 *     ?RemoveTile@CTileExpirationStatusMap@@QEAAJI@Z @ 0x18059A29C (-RemoveTile@CTileExpirationStatusMap@@QEAAJI@Z.c)
 */

__int64 __fastcall CTileController::OnTilesRemoved(CTileController *this, unsigned __int64 a2, const unsigned int *a3)
{
  const unsigned int *v4; // r14
  unsigned __int64 v6; // r12
  unsigned int v7; // r15d
  CTileExpirationStatusMap *v8; // rcx
  CTileExpirationStatusMap *v9; // rbx
  unsigned int v10; // r14d
  _DWORD *v11; // rax
  bool v12; // sf
  __int64 v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rdx
  int v16; // ebp
  _QWORD v18[11]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v19; // [rsp+90h] [rbp+8h] BYREF
  unsigned __int64 v20; // [rsp+98h] [rbp+10h]
  const unsigned int *v21; // [rsp+A0h] [rbp+18h]
  char v22; // [rsp+A8h] [rbp+20h] BYREF

  v21 = a3;
  v20 = a2;
  v4 = a3;
  (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**((_QWORD **)this + 8) + 64LL))(
    *((_QWORD *)this + 8),
    1LL,
    4LL,
    &v22);
  v6 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 360LL))(*((_QWORD *)this + 8));
  if ( a2 )
  {
    v8 = (CTileController *)((char *)this + 336);
    v9 = (CTileController *)((char *)this + 368);
    do
    {
      v10 = v4[v6];
      v19 = v10;
      CTileExpirationStatusMap::RemoveTile(v8, v10);
      CTileExpirationStatusMap::RemoveTile(v9, v10);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 656LL))(*((_QWORD *)this + 8), v10);
      if ( (int)CSimpleHashTable<unsigned long,bool,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((__int64)this + 96) >= 0 )
      {
        v11 = (_DWORD *)CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                          *((_QWORD *)this + 14),
                          *((_DWORD *)this + 25),
                          (unsigned __int8 *)&v19);
        if ( *v11 == 1 )
        {
          *v11 = 2;
          ++*((_DWORD *)this + 26);
          --*((_DWORD *)this + 24);
        }
      }
      if ( v7 == v10 )
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 328LL))(*((_QWORD *)this + 16), v10);
      if ( *((_DWORD *)this + 64) == v10 )
        *((_DWORD *)this + 64) = -1;
      v12 = (int)CSet<unsigned int>::Remove((_QWORD *)this + 22, (__int64)&v19) < 0;
      v13 = **((_QWORD **)this + 8);
      if ( v12 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(v13 + 688))(*((_QWORD *)this + 8)) )
        {
          v14 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 872LL))(*((_QWORD *)this + 8));
          if ( v14 )
          {
            if ( (int)CTSimpleFixedArray<unsigned int,CSimpleArrayStandardCompareHelper<unsigned int>>::FindEx<CSimpleArrayStandardCompareHelper<unsigned int>>(
                        v14,
                        v15,
                        &v19,
                        v18) >= 0 )
              (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 736LL))(*((_QWORD *)this + 8));
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(v13 + 224))(*((_QWORD *)this + 8), v10, 1LL);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 536LL))(*((_QWORD *)this + 16), v10);
      CSet<unsigned int>::Remove((_QWORD *)this + 24, (__int64)&v19);
      CSet<unsigned int>::Remove((_QWORD *)this + 23, (__int64)&v19);
      v4 = v21;
      v8 = (CTileController *)((char *)this + 336);
      ++v6;
      v9 = (CTileController *)((char *)this + 368);
    }
    while ( v6 < v20 );
  }
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 192LL))(
          *((_QWORD *)this + 16),
          *((_QWORD *)this + 39)) )
    *((_QWORD *)this + 39) = -1LL;
  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 8) + 280LL))(
          *((_QWORD *)this + 8),
          v7,
          0LL);
  if ( v16 >= 0 )
    v16 = CTileController::_PerformRealization((__int64)this - 16, 0);
  if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 304LL))(*((_QWORD *)this + 16)) < 0 )
  {
    if ( *((_BYTE *)this + 320) || (*((_BYTE *)this + 120) & 0x20) != 0 )
    {
      *((_BYTE *)this + 320) = 0;
      CTileController::FocusTile((__int64)this - 8, 1);
    }
  }
  else
  {
    *((_BYTE *)this + 424) = 0;
    if ( v16 >= 0 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 392LL))(*((_QWORD *)this + 8));
  }
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 8) + 72LL))(*((_QWORD *)this + 8), &v22);
  CTileController::_UpdateTileTimers((__int64)this - 16, 7, 0);
  return (unsigned int)v16;
}
