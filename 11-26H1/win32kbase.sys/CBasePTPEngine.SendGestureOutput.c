/*
 * XREFs of ?SendGestureOutput@CBasePTPEngine@@IEAAXW4Action@Gesture@Payload@PTPEngineOutput@@HIPEAUPTPEnginePointerNode@@@Z
 * Callers:
 *     ?ProcessGestureFrame@CPTPEngine@@AEAAXPEAUPTPInput@@HPEAH@Z
 *     ?SendInitialGestureFrame@CPTPEngine@@AEAAHPEAUPTPInput@@PEAUCContactState@@H@Z
 * Callees:
 *     _guard_dispatch_icall
 *     memmove
 *     memset
 */

void *__fastcall CBasePTPEngine::SendGestureOutput(__int64 a1, int a2, int a3, unsigned int a4, void *Src)
{
  void *v5; // rdi

  *(_DWORD *)(a1 + 188) = a2;
  v5 = (void *)(a1 + 184);
  *(_DWORD *)(a1 + 200) = a4;
  *(_DWORD *)(a1 + 184) = 2;
  *(_DWORD *)(a1 + 192) = a3 != 0;
  memmove((void *)(a1 + 204), Src, 144LL * a4);
  (***(void (__fastcall ****)(_QWORD, void *))(a1 + 8))(*(_QWORD *)(a1 + 8), v5);
  return memset(v5, 0, 0x374uLL);
}
