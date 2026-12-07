/*
 * XREFs of ?NotifyMidManipulationUpdate@CVisual@@AEAAXW4MidManipulationUpdateType@@PEAV1@@Z
 * Callers:
 *     ?SetInteraction@CVisual@@IEAAJPEAVCInteraction@@@Z
 * Callees:
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetManipulationManager@CComposition@@QEAAJPEAPEAVCManipulationManager@@@Z
 *     ?GetTotalNumContacts@CInteraction@@AEBAIXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueueMidManipulationUpdate@CManipulationManager@@IEAAJW4MidManipulationUpdateType@@PEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall CVisual::NotifyMidManipulationUpdate(__int64 a1, unsigned int a2, CVisual *a3)
{
  CComposition *v6; // rbx
  int ManipulationManager; // eax
  struct CManipulationManager *v8; // rbx
  CInteraction *InteractionInternal; // rax
  struct CManipulationManager *v10; // [rsp+40h] [rbp+18h] BYREF

  if ( (*((_BYTE *)a3 + 101) & 0x10) == 0 )
  {
    if ( a2 != 1 )
    {
      return;
    }
    InteractionInternal = CVisual::GetInteractionInternal(a3);
    if ( !InteractionInternal || !(unsigned int)CInteraction::GetTotalNumContacts(InteractionInternal) )
    {
      return;
    }
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v6 = *(CComposition **)(a1 + 24);
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v10);
  ManipulationManager = CComposition::GetManipulationManager(v6, &v10);
  v8 = v10;
  if ( ManipulationManager >= 0 )
  {
    CManipulationManager::QueueMidManipulationUpdate((__int64)v10, a2, (__int64)a3);
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(struct CManipulationManager *))(*(_QWORD *)v8 + 16LL))(v8);
  }
}
