/*
 * XREFs of ??1WindowMessageObserver@Environment@SystemSettings@@QEAA@XZ @ 0x1801E84A4
 * Callers:
 *     sub_1801774AA @ 0x1801774AA (sub_1801774AA.c)
 *     sub_1801776F6 @ 0x1801776F6 (sub_1801776F6.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Environment::WindowMessageObserver::~WindowMessageObserver(void **this)
{
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(this + 1);
}
