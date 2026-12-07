/*
 * XREFs of ?HideAllInputViews@TextUIController@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?HideAllInputViews@TouchKeyboardExperienceManager2@@EEAAXXZ
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@UGameMruItem@@@std@@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@2@@std@@AEAAXXZ
 *     ?HideInputView@TextUIController@KeyboardHosting@@AEAAJI_N@Z
 *     ?SnapshotViewInfos@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall KeyboardHosting::TextUIController::HideAllInputViews(KeyboardHosting::TextUIController *this)
{
  unsigned int **Ptr; // rbx
  unsigned int **v3; // rdi
  RTL_SRWLOCK v4[5]; // [rsp+20h] [rbp-28h] BYREF

  KeyboardHosting::TextUIViewRegistry::SnapshotViewInfos(*((_QWORD *)this + 12), v4);
  Ptr = (unsigned int **)v4[0].Ptr;
  v3 = (unsigned int **)v4[1].Ptr;
  while ( Ptr != v3 )
  {
    if ( !*((_BYTE *)*Ptr + 92) )
    {
      KeyboardHosting::TextUIController::HideInputView(this, **Ptr, 1);
    }
    Ptr += 2;
  }
  std::vector<std::shared_ptr<GameMruItem>>::_Tidy((__int64)v4);
}
