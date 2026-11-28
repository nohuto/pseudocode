/*
 * XREFs of ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x180032644
 * Callers:
 *     ?DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800BC320 (-DisplaySettingsChange@CLayoutManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_C.c)
 *     ?PerformDelayedInitialization@CLayoutManager@@UEAAJXZ @ 0x1800C1710 (-PerformDelayedInitialization@CLayoutManager@@UEAAJXZ.c)
 *     ?InvalidateWorkArea@CLayoutManager@@UEAAJK@Z @ 0x18025C500 (-InvalidateWorkArea@CLayoutManager@@UEAAJK@Z.c)
 *     ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x18025C600 (-RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 *     ?UnregisterLayoutClient@CLayoutManager@@UEAAJK@Z @ 0x18025C7D0 (-UnregisterLayoutClient@CLayoutManager@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x180032A44 (-_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     ??$?0VCLayoutManager@@@?$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManager@@@Z @ 0x180084BAC (--$-0VCLayoutManager@@@-$ComPtr@UIInternalImmersiveLayout@@@WRL@Microsoft@@QEAA@PEAVCLayoutManag.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___ @ 0x1800AA650 (Windows--Internal--ComTaskPool--QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___ @ 0x18025C2A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutManager::_UpdateWorkArea(unsigned __int64 a1, unsigned int a2)
{
  char v2; // si
  int BandWorkArea; // r14d
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rbx
  unsigned __int64 v9; // r12
  unsigned __int64 i; // rsi
  int (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rcx
  int (__fastcall **v12)(_QWORD, GUID *, __int64 *); // rax
  int v13; // r13d
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // [rsp+20h] [rbp-10h] BYREF
  __int64 v23; // [rsp+28h] [rbp-8h] BYREF
  __int64 v24; // [rsp+70h] [rbp+40h] BYREF
  int v25; // [rsp+80h] [rbp+50h] BYREF
  __int64 v26; // [rsp+88h] [rbp+58h] BYREF

  v2 = *(_BYTE *)(a1 + 192);
  BandWorkArea = -2147019873;
  LOBYTE(v24) = v2;
  if ( *(_DWORD *)(a1 + 164) )
  {
    if ( a2 )
    {
      v24 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
      BandWorkArea = CLayoutManager::_GetBandWorkArea(a1, a2, &v24);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
      if ( BandWorkArea < 0 )
        return (unsigned int)BandWorkArea;
    }
    else
    {
      BandWorkArea = 0;
      if ( v2 )
      {
        *(_BYTE *)(a1 + 193) = 1;
      }
      else
      {
        *(_BYTE *)(a1 + 192) = 1;
        v6 = *(_QWORD *)(a1 + 168);
        v26 = 0LL;
        v25 = 0;
        if ( !v6 || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 56LL))(v6, &v25) < 0 || (v7 = 6, !v25) )
          v7 = 10;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
        CLayoutManager::_GetBandWorkArea(a1, v7, &v26);
        v8 = v26;
        if ( v26 )
          (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v26 + 24LL))(v26, a1 + 176);
        v9 = *(_QWORD *)(a1 + 136);
        for ( i = 0LL; i < v9; ++i )
        {
          v11 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*(_QWORD *)(a1 + 128) + 8 * i);
          if ( v11 && v8 )
          {
            if ( v11 == (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v8 )
              continue;
            v12 = *v11;
            v22 = 0LL;
            v26 = 0LL;
            if ( (*v12)(v11, &GUID_00000000_0000_0000_c000_000000000046, &v22) >= 0 )
            {
              v13 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v8)(
                      v8,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      &v26);
              if ( v13 >= 0 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
              if ( v13 >= 0 && v22 == v26 )
                continue;
            }
          }
          v14 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * i);
          (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v14 + 24LL))(v14, a1 + 176);
        }
        *(_BYTE *)(a1 + 192) = 0;
        if ( v8 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        v2 = v24;
      }
    }
    v15 = (a1 + 80) & ((unsigned __int128)-(__int128)a1 >> 64);
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    LODWORD(v22) = a2;
    v23 = (a1 + 80) & ((unsigned __int128)-(__int128)a1 >> 64);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v23);
    Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___(
      v17,
      v16,
      *(unsigned int *)(a1 + 164),
      &v22);
    if ( v23 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( *(_BYTE *)(a1 + 193) && !v2 )
    {
      *(_BYTE *)(a1 + 193) = 0;
      Microsoft::WRL::ComPtr<IInternalImmersiveLayout>::ComPtr<IInternalImmersiveLayout>(&v24, a1);
      v18 = v24;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v24);
      Windows::Internal::ComTaskPool::QueueTask__lambda_72cbfffe551f458d2a2ec6a4afec9841___(
        v20,
        v19,
        *(unsigned int *)(a1 + 164),
        &v24);
      if ( v24 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      if ( v18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  return (unsigned int)BandWorkArea;
}
