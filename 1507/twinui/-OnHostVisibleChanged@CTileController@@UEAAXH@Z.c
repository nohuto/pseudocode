/*
 * XREFs of ?OnHostVisibleChanged@CTileController@@UEAAXH@Z @ 0x180117160
 * Callers:
 *     ?OnHostHidden@CStartMenuHost@@UEAAXXZ @ 0x180121A90 (-OnHostHidden@CStartMenuHost@@UEAAXXZ.c)
 * Callees:
 *     ?OnStateChange@CTimedTileEventDispatcher@@UEAAXW4TILE_TIMER_STATES@@@Z @ 0x180114CF0 (-OnStateChange@CTimedTileEventDispatcher@@UEAAXW4TILE_TIMER_STATES@@@Z.c)
 *     ?UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z @ 0x180114D20 (-UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z.c)
 *     ?_UpdateTileLayering@CTileController@@AEAAJXZ @ 0x180115748 (-_UpdateTileLayering@CTileController@@AEAAJXZ.c)
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@UCSize@Geometry@@HV?$CDefaultHashPolicy@UCSize@Geometry@@@@V?$CDefaultKeyCompare@UCSize@Geometry@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18012AED0 (-RemoveAll@-$CSimpleHashTable@UCSize@Geometry@@HV-$CDefaultHashPolicy@UCSize@Geometry@@@@V-$CDef.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileController::OnHostVisibleChanged(CTileController *this, int a2)
{
  __int64 v4; // rbx
  int v5; // edi
  __int64 (__fastcall *v6)(__int64, char); // rbp
  __int64 (__fastcall *v7)(__int64, char, int); // rdi
  __int64 v8; // rdi
  char v9; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 && *((_BYTE *)this + 260) )
  {
    v8 = *((_QWORD *)this + 9);
    *((_BYTE *)this + 260) = 0;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v8 + 64LL))(v8, 1LL, 0LL, &v9);
    CTileController::_PerformRealization((__int64)this - 8, 0);
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 9) + 72LL))(*((_QWORD *)this + 9), &v9);
  }
  else
  {
    CSimpleHashTable<Geometry::CSize,int,CDefaultHashPolicy<Geometry::CSize>,CDefaultKeyCompare<Geometry::CSize>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 480);
  }
  if ( !a2 )
  {
    *((_BYTE *)this + 262) = 1;
    CTileController::_UpdateTileLayering((CTileController *)((char *)this - 8));
  }
  v4 = *((_QWORD *)this + 42);
  if ( v4 )
  {
    v5 = -(a2 != 0);
    v6 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v4 + 48LL);
    if ( v6 == CTimedTileEventDispatcher::OnStateChange )
      CTimedTileEventDispatcher::OnStateChange(*((_QWORD *)this + 42), v5 + 2);
    else
      v6(*((_QWORD *)this + 42), v5 + 2);
    v7 = *(__int64 (__fastcall **)(__int64, char, int))(**((_QWORD **)this + 42) + 56LL);
    if ( v7 == CTimedTileEventDispatcher::UpdateTimers )
      CTimedTileEventDispatcher::UpdateTimers(*((_QWORD *)this + 42), 7, 1);
    else
      v7(*((_QWORD *)this + 42), 7, 1);
  }
}
