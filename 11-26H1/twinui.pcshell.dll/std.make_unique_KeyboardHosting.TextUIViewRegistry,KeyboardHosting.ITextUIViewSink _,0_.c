/*
 * XREFs of ??$make_unique@VTextUIViewRegistry@KeyboardHosting@@PEAUITextUIViewSink@2@$0A@@std@@YA?AV?$unique_ptr@VTextUIViewRegistry@KeyboardHosting@@U?$default_delete@VTextUIViewRegistry@KeyboardHosting@@@std@@@0@$$QEAPEAUITextUIViewSink@KeyboardHosting@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@TouchKeyboardExperienceManager2@@QEAAJXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

RTL_SRWLOCK **__fastcall std::make_unique<KeyboardHosting::TextUIViewRegistry,KeyboardHosting::ITextUIViewSink *,0>(
        RTL_SRWLOCK **a1,
        void **a2)
{
  void *v4; // rbx
  RTL_SRWLOCK **result; // rax
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+8h]

  v6 = (RTL_SRWLOCK *)operator new(40LL);
  v4 = *a2;
  InitializeSRWLock(v6);
  v6[1].Ptr = 0LL;
  result = a1;
  v6[2].Ptr = 0LL;
  v6[3].Ptr = 0LL;
  v6[4].Ptr = v4;
  *a1 = v6;
  return result;
}
