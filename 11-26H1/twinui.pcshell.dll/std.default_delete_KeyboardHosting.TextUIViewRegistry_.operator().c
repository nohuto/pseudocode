/*
 * XREFs of ??R?$default_delete@VTextUIViewRegistry@KeyboardHosting@@@std@@QEBAXPEAVTextUIViewRegistry@KeyboardHosting@@@Z
 * Callers:
 *     ??1?$unique_ptr@VTextUIViewRegistry@KeyboardHosting@@U?$default_delete@VTextUIViewRegistry@KeyboardHosting@@@std@@@std@@QEAA@XZ
 *     ?RuntimeClassInitialize@TouchKeyboardExperienceManager2@@QEAAJXZ
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Tidy@?$vector@V?$shared_ptr@UGameMruItem@@@std@@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@2@@std@@AEAAXXZ
 */

void __fastcall std::default_delete<KeyboardHosting::TextUIViewRegistry>::operator()(__int64 a1, void *a2)
{
  if ( a2 )
  {
    std::vector<std::shared_ptr<GameMruItem>>::_Tidy((__int64)a2 + 8);
    operator delete(a2, (const struct std::nothrow_t *)0x28);
  }
}
