/*
 * XREFs of ??$_Destroy_range@V?$allocator@UBinding@CInteractionTrackerBindingManager@@@std@@@std@@YAXPEAUBinding@CInteractionTrackerBindingManager@@QEAU12@AEAV?$allocator@UBinding@CInteractionTrackerBindingManager@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAUBinding@CInteractionTrackerBindingManager@@V?$allocator@UBinding@CInteractionTrackerBindingManager@@@std@@@std@@YAPEAUBinding@CInteractionTrackerBindingManager@@QEAU12@0PEAU12@AEAV?$allocator@UBinding@CInteractionTrackerBindingManager@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UBinding@CInteractionTrackerBindingManager@@V?$allocator@UBinding@CInteractionTrackerBindingManager@@@std@@@std@@QEAA@XZ
 *     ??1CInteractionTrackerBindingManager@@UEAA@XZ
 *     ?_Change_array@?$vector@UBinding@CInteractionTrackerBindingManager@@V?$allocator@UBinding@CInteractionTrackerBindingManager@@@std@@@std@@AEAAXQEAUBinding@CInteractionTrackerBindingManager@@_K1@Z
 *     ?UpdateBindings@CInteractionTrackerBindingManager@@AEAAXXZ
 * Callees:
 *     ??1Binding@CInteractionTrackerBindingManager@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<CInteractionTrackerBindingManager::Binding>>(
        CInteractionTrackerBindingManager::Binding *this,
        CInteractionTrackerBindingManager::Binding *a2)
{
  CInteractionTrackerBindingManager::Binding *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      CInteractionTrackerBindingManager::Binding::~Binding(v3);
      v3 = (CInteractionTrackerBindingManager::Binding *)((char *)v3 + 24);
    }
    while ( v3 != a2 );
  }
}
