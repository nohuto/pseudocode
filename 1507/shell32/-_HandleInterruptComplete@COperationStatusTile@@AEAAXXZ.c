/*
 * XREFs of ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x18033BED8
 * Callers:
 *     ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x180334300 (-OnInterruptingComplete@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 *     ??$CallSinks@PEBV_lambda_a252e238442aa0985a5530fa1fb49cc9_@@@?$CEventSource@UIOperationStatusSink@@@@QEAAXP6AXPEAUIOperationStatusSink@@PEBV_lambda_a252e238442aa0985a5530fa1fb49cc9_@@@Z1@Z @ 0x18032E3E4 (--$CallSinks@PEBV_lambda_a252e238442aa0985a5530fa1fb49cc9_@@@-$CEventSource@UIOperationStatusSin.c)
 *     ??$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z @ 0x18032EF7C (--$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?ReleaseConflictInterfaces@ConflictItemTile@@QEAAXXZ @ 0x180336830 (-ReleaseConflictInterfaces@ConflictItemTile@@QEAAXXZ.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18033894C (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@Co.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1803429EC (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 */

void __fastcall COperationStatusTile::_HandleInterruptComplete(COperationStatusTile *this, __int64 a2)
{
  int v2; // esi
  unsigned __int16 v4; // ax
  __int64 v5; // rdx
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v7; // ax
  __int64 v8; // rcx
  unsigned __int16 v9; // ax
  __int64 v10; // rcx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  ConflictItemTile *v13; // rax
  __int64 v14; // rdx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 52);
  v4 = StrToID(L"eltInterruptPane", a2);
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 19), v4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v7 = StrToID(L"eltConfirmationInterrupt", v5);
    if ( DirectUI::Element::FindDescendent(Descendent, v7) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
        goto LABEL_9;
      Template_q(v8, &OperationManager_ConfirmationFinished_Info, *((_DWORD *)this + 24));
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v9 = StrToID(L"eltConflictInterrupt", v5);
      if ( DirectUI::Element::FindDescendent(Descendent, v9) )
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          Template_q(v10, &OperationManager_ConflictFinished_Info, *((_DWORD *)this + 24));
      }
    }
  }
LABEL_9:
  v11 = StrToID(L"IdTileDecideForEach", v5);
  v12 = DirectUI::Element::FindDescendent(Descendent, v11);
  v13 = (ConflictItemTile *)element_cast<ConflictItemTile>((__int64)v12);
  if ( v13 )
    ConflictItemTile::ReleaseConflictInterfaces(v13);
  *(_QWORD *)SecuritySet = this;
  CEventSource<IOperationStatusSink>::CallSinks<_lambda_a252e238442aa0985a5530fa1fb49cc9_ const *>(
    (__int64 *)this + 13,
    v14,
    (__int64)SecuritySet);
  if ( (unsigned int)(v2 - 8) > 2 && (int)COperationStatusTile::_StartAnimation(this, 3LL) < 0 )
    COperationStatusTile::_CompleteSwitchFromInterrupt((DirectUI::Element **)this, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 47));
  *((_QWORD *)this + 47) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 40LL))(*((_QWORD *)this + 44));
}
