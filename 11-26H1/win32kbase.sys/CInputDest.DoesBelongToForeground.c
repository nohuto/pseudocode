/*
 * XREFs of ?DoesBelongToForeground@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 * Callers:
 *     ?DeliverMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@PEAU_mouseCursorEvent@@@Z
 *     ?OnBackgroundMouseInput@Telemetry@CMouseProcessor@@SAXAEBVCInputDest@@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 *     ?ProcessPrimaryDown@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@_N@Z
 *     ?UpdateForegroundForInput@CMouseProcessor@@AEAA_NPEAVCInputDest@@AEBVCButtonEvent@1@_J@Z
 * Callees:
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?IsIndependentInputWindow@CInputDest@@QEBA_NXZ
 *     ApiSetEditionGetCompositionInputWindowUIOwner
 */

bool __fastcall CInputDest::DoesBelongToForeground(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebp
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  char v9; // si
  __int64 v10; // rax
  __int64 v11; // rax
  struct tagWND *UserWindow; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 CompositionInputWindowUIOwner; // rdi
  __int64 v17; // r8

  v3 = a2;
  v8 = 0LL;
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20056) )
  {
    return 0;
  }
  v9 = 1;
  if ( v3 == 1 && CInputDest::IsIndependentInputWindow((CInputDest *)a1) )
  {
    UserWindow = CInputDest::GetUserWindow((CInputDest *)a1);
    CompositionInputWindowUIOwner = ApiSetEditionGetCompositionInputWindowUIOwner((__int64)UserWindow);
    if ( !CompositionInputWindowUIOwner
      || *(_QWORD *)(W32GetUserSessionState(v15, v14, v17) + 20056) != *(_QWORD *)(*(_QWORD *)(CompositionInputWindowUIOwner
                                                                                             + 16)
                                                                                 + 464LL) )
    {
      return 0;
    }
    return v9;
  }
  else
  {
    if ( *(_DWORD *)a1 && *(_DWORD *)(a1 + 92) )
    {
      v10 = *(_QWORD *)(a1 + 80);
      if ( v10 )
      {
        v11 = *(_QWORD *)(v10 + 16);
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        v8 = *(_QWORD *)(v11 + 464);
      }
    }
    return v8 == *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 20056);
  }
}
