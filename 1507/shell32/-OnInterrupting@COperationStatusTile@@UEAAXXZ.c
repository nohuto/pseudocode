/*
 * XREFs of ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1803341A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_qq @ 0x1801386BC (Template_qq.c)
 *     ?EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x18033182C (-EnterInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x180331BC8 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x180338B48 (-_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 *     ?_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ @ 0x18033AE58 (-_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803429EC (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x180342C34 (-_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1804305A4 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::OnInterrupting(COperationStatusTile *this)
{
  COperationStatusTile *v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  int v7; // eax
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  unsigned __int8 v10; // si
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  unsigned __int8 v13; // al
  CopyTileAnimationUtils *v14; // rcx
  struct DirectUI::Element *v15; // r8
  struct DirectUI::Element *v16; // r8
  COperationStatusTile *v17; // [rsp+30h] [rbp+8h] BYREF

  v1 = (COperationStatusTile *)((char *)this - 56);
  v17 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v17) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_qq(v4, &OperationManager_Interrupted_Info, *((_DWORD *)this + 39), *((_DWORD *)this + 38));
    v5 = StrToID(L"eltInterruptPane", v3);
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 12), v5);
    v7 = DirectUI::Element::Add(Descendent, *((struct DirectUI::Element **)this + 38));
    *((_QWORD *)this + 38) = 0LL;
    if ( v7 >= 0 )
    {
      if ( *((_BYTE *)this + 472) )
      {
        v9 = StrToID(L"eltRegularTile", v8);
        v10 = (unsigned __int8)DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 12), v9);
        v12 = StrToID(L"eltInterruptPane", v11);
        v13 = (unsigned __int8)DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 12), v12);
        LOBYTE(v14) = 1;
        if ( (int)CopyTileAnimationUtils::ShowAnimationElement(v14, v13, v15) >= 0 )
          CopyTileAnimationUtils::ShowAnimationElement(0LL, v10, v16);
        COperationStatusTile::_ExecuteOnDisplay(v1);
      }
      if ( (int)COperationStatusTile::_StartAnimation(v1, 2LL) < 0 )
        COperationStatusTile::_CompleteSwitchToInterrupt(v1, 0LL);
      COperationStatusTileProgressTimer::_SuspendCore(*((_QWORD *)this + 15), 0LL);
      COperationStatusTileRateChart::EnterInterruptedMode(*((COperationStatusTileRateChart **)this + 14));
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 37) + 40LL))(*((_QWORD *)this + 37));
    }
  }
  COperationStatusTile::Release(v17);
}
